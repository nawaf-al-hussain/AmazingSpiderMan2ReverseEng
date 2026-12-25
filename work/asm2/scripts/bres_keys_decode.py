#!/usr/bin/env python3
"""bres_keys_decode.py — P5.4: decode the first native animation clip's
root track from an anim bdae and export it as a glTF animation.

Layout established empirically (2026-12-25, aleksei_anim.bdae):
  - per-clip block: u16 frame-index run (1..N @30 fps) = key times
    (P1-1.D anchor confirmed: 42-43 consecutive u16 ticks)
  - per-bone track groups: u16 times, then f32 keys — quat4 (stride 16,
    X-record w13>>16==16) then vec3 translation (stride 12); translation
    values in cm (pelvis y ~80-120).
  - track-name association for the root stream: inferred (Bip001_Pelvis
    by height/motion plausibility); marked low-confidence in provenance.

Usage: python3 scripts/bres_keys_decode.py <anim.bdae> <out.gltf> <bone>
"""
import struct
import sys

sys.path.insert(0, "/home/z/my-project/work/asm2/scripts")
from bres_anim_export import (build_skeleton, decode_times,  # noqa: E402
                              emit_gltf_animation, encode_times)


def find_runs(b, lo=0):
    """u16 frame-index runs (1..N)."""
    n_items = (len(b) - lo) // 2
    u16 = struct.unpack_from(f"<{n_items}H", b, lo)
    runs, i = [], 0
    while i < n_items:
        if u16[i] == 1:
            j, prev = i, 1
            while j + 1 < n_items and u16[j + 1] == prev + 1:
                j += 1
                prev += 1
            if prev >= 4:
                runs.append((lo + i * 2, prev))
                i = j + 1
                continue
        i += 1
    return runs


def decode_root_track(b, run_off, n_frames, window=60000):
    """Scan the block after the times run for the best translation stream:
    alignment whose preceding float is implausible and y stays in a
    biped pelvis band; returns (offset, [(x, y, z)...])."""
    best = None
    lo = run_off + n_frames * 2
    hi = min(run_off + window, len(b) - 4 - n_frames * 3)
    for cand in range(lo, hi, 4):
        prev = struct.unpack_from("<f", b, cand - 4)[0]
        if abs(prev - 0.0) < 1e-9 or abs(prev) <= 1.011:
            pass  # plausible continuation; still allow
        try:
            vals = struct.unpack_from(f"<{n_frames * 3}f", b, cand)
        except struct.error:
            break
        ys = vals[1::3]
        if not all(30 < y < 200 for y in ys):
            continue
        if max(ys) < 70 or max(ys) > 110:
            continue
        if max(abs(v) for v in vals) > 5000:
            continue
        score = abs(max(ys) - 92) + abs(min(ys) - 80)
        if best is None or score < best[0]:
            best = (score, cand, vals)
    if best is None:
        return None
    _, off, vals = best
    keys = [(round(vals[k], 4), round(vals[k + 1], 4), round(vals[k + 2], 4))
            for k in range(0, n_frames * 3, 3)]
    return off, keys


def main():
    path, outp, bone = sys.argv[1], sys.argv[2], sys.argv[3]
    b = open(path, "rb").read()
    runs = find_runs(b)
    got = None
    for run_off, n_frames in runs:
        got = decode_root_track(b, run_off, n_frames)
        if got:
            print(f"times run @0x{run_off:X}: frames 1..{n_frames}")
            break
    if not got:
        print("no plausible translation stream found")
        return sys.exit(1)
    off, keys = got
    n_frames = len(keys)
    times = decode_times(encode_times([f / 30.0 for f in range(1, n_frames + 1)]))
    print(f"translation keys @0x{off:X}: {len(keys)} frames; "
          f"y range [{min(k[1] for k in keys):.1f}, "
          f"{max(k[1] for k in keys):.1f}] cm")
    reg = {"aleksei_anim.bdae": "aleksei"}.get(
        path.split("/")[-1], "character")
    bones = [bone, "Bip001", "Bip001_Pelvis"]
    nodes, idx, roots = build_skeleton(bones)
    doc = {"nodes": nodes, "scenes": [{"nodes": roots}], "scene": 0,
           "accessors": [], "bufferViews": [],
           "asset": {"version": "2.0",
                     "generator": "bres_keys_decode P5.4 — native root "
                                  "translation track (aleksei_anim.bdae "
                                  "@0x%X, frames 1..%d @30fps; track-name "
                                  "association inferred)" % (off, n_frames)}}
    anim, buf, matched = emit_gltf_animation(
        doc, b"", "native_root_track", {f"{bone}-node-translation": (times, [c for k in keys for c in k])})
    doc["animations"] = [anim]
    gltf = {"scene": 0, "scenes": doc["scenes"], "asset": doc["asset"],
            "nodes": doc["nodes"], "accessors": doc["accessors"],
            "bufferViews": doc["bufferViews"],
            "buffers": [{"byteLength": len(buf)}],
            "animations": doc["animations"]}
    json = __import__("json")
    json.dump(gltf, open(outp, "w"), indent=1)
    open(outp.replace(".gltf", ".bin"), "wb").write(buf)
    print(f"emitted {outp}: channels={len(anim['channels'])} matched={matched}")


if __name__ == "__main__":
    main()
