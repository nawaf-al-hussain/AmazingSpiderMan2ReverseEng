#!/usr/bin/env python3
"""bres_blocks_decode.py — P6.3: decode ALL native animation blocks from
an anim bdae. Each block is anchored by a u16 time-run (1..N @30fps) and
contains per-bone f32 streams: vec3 translations (stride 12) and quat4
rotations (stride 16). Track-name association remains open (see
FILE_FORMATS §7.2/§7.3); streams are exported with byte-offset
provenance.

Outputs <outdir>/<char>_blocks_catalog.json with per-block stream lists.

Usage: python3 scripts/bres_blocks_decode.py <anim.bdae> <outdir>
"""
import json
import math
import os
import struct
import sys


def find_runs(b, lo=0, min_len=6):
    out = []
    n = (len(b) - lo) // 2
    u16 = struct.unpack_from(f"<{n}H", b, lo)
    i = 0
    while i < n:
        if u16[i] == 1:
            j, prev = i, 1
            while j + 1 < n and u16[j + 1] == prev + 1:
                j += 1
                prev += 1
            if prev >= min_len:
                out.append((lo + i * 2, prev))
                i = j + 1
                continue
        i += 1
    return out


def classify_streams(b, lo, hi, n_frames):
    """Scan [lo, hi) 4B-aligned: vec3 streams (all |v|<500, some |v|>1.02,
    frame deltas <25) and quat streams (every 4-float group norm≈1)."""
    vecs, quats = [], []
    n = (hi - lo) // 4
    if n < n_frames * 3:
        return vecs, quats
    f = struct.unpack_from(f"<{n}f", b, lo)
    o = 0
    while o + n_frames * 3 <= n:
        w = f[o:o + n_frames * 3]
        if max(abs(v) for v in w) < 500 and any(v != 0.0 for v in w):
            ok, smooth, moves = True, True, False
            prev = w[:3]
            prevd = None
            for k in range(3, len(w), 3):
                cur = w[k:k + 3]
                d = [cur[j] - prev[j] for j in range(3)]
                if max(abs(x) for x in d) > 120:
                    ok = False
                    break
                if prevd is not None:
                    if max(abs(d[j] - prevd[j]) for j in range(3)) > 40:
                        smooth = False
                        break
                if max(abs(x) for x in d) > 0.01:
                    moves = True
                prev, prevd = cur, d
            if ok and smooth and moves:
                vecs.append(lo + o * 4)
                o += n_frames * 3
                continue
        o += 1
    # quat streams: stride-16 groups with norm≈1 for n_frames groups;
    # reject static repeats (padding tables)
    o = 0
    while o + n_frames * 4 <= n:
        good = True
        first = None
        for k in range(n_frames):
            g = f[o + k * 4:o + k * 4 + 4]
            if first is None:
                first = g
            elif max(abs(g[j] - first[j]) for j in range(4)) < 1e-6:
                good = False  # static repeat
                break
            norm = math.sqrt(sum(v * v for v in g))
            if abs(norm - 1.0) > 0.02:
                good = False
                break
        if good:
            quats.append(lo + o * 4)
            o += n_frames * 4
            continue
        o += 1
    return vecs, quats


def score_streams(b, lo, offs, per, is_quat, top_k):
    """Keep the top_k most animation-like streams: real tracks move
    (range on some axis/component) and stay smooth; noise wiggles
    narrowly. quat components must be <= 1.0."""
    scored = []
    for o in offs:
        i0 = (o - lo) // 4
        n_items = (len(b) - o) // 4
        f = struct.unpack_from(f"<{min(per, n_items)}f", b, o)
        if is_quat:
            if max(abs(v) for v in f) > 1.0 + 1e-6:
                continue
            rng = max(max(f[k::4]) - min(f[k::4]) for k in range(4))
        else:
            rng = max(max(f[k::3]) - min(f[k::3]) for k in range(3))
        if rng > 1e-3:
            scored.append((rng, o))
    scored.sort(key=lambda t: -t[0])
    return [o for _, o in scored[:top_k]]


def main():
    path, outdir = sys.argv[1], sys.argv[2]
    os.makedirs(outdir, exist_ok=True)
    char = os.path.basename(path).replace("_anim.bdae", "").replace(".bdae", "")
    b = open(path, "rb").read()
    runs = find_runs(b)
    # block bounds: run start -> next run start (or file end); scan
    # lattice must be 4-aligned or true f32 streams are missed
    blocks = []
    for bi, (ro, nf) in enumerate(runs):
        nxt = runs[bi + 1][0] if bi + 1 < len(runs) else len(b)
        lo = (ro + nf * 2 + 3) & ~3
        vecs, quats = classify_streams(b, lo, min(nxt, ro + 400000), nf)
        vecs = score_streams(b, lo, vecs, nf * 3, False, 16)
        quats = score_streams(b, lo, quats, nf * 4, True, 12)
        blocks.append({"block": bi, "times_off": ro, "frames": nf,
                       "duration_s": round(nf / 30.0, 4),
                       "block_end": nxt,
                       "vec3_streams": [{"off": o, "n": nf} for o in vecs],
                       "quat4_streams": [{"off": o, "n": nf} for o in quats]})
        print(f"block {bi:2d} @0x{ro:X}: {nf}f {nf/30.0:.2f}s "
              f"vec3={len(vecs)} quat4={len(quats)}")
    doc = {"_provenance": "scripts/bres_blocks_decode.py 2026-12-25 — "
                          "native animation blocks (time-run anchored); "
                          "stream decode per FILE_FORMATS §7.2; "
                          "track-name association open (§7.3)",
           "file": os.path.basename(path), "size": len(b),
           "blocks": blocks}
    json.dump(doc, open(os.path.join(outdir, f"{char}_blocks_catalog.json"),
                        "w"), indent=1)
    tot_v = sum(len(bl["vec3_streams"]) for bl in blocks)
    tot_q = sum(len(bl["quat4_streams"]) for bl in blocks)
    print(f"\n{char}: {len(blocks)} blocks, {tot_v} vec3 + {tot_q} quat4 "
          f"streams -> {outdir}/{char}_blocks_catalog.json")


if __name__ == "__main__":
    main()
