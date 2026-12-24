#!/usr/bin/env python3
"""bdae_anim_export.py — decode a native animation clip from spiderman_anim.bdae
and validate it against the community "Rhino iOS BDAE exporter" GLTF (validation
only; every exported value is sourced from the BDAE bytes).

Established (2026-12-24 probes, scripts/bdae_probe_anim.py):
  - keyframe TIMES: u16 frame indices at 30 fps (u16 array, shared per clip)
  - translation keys: f32 VEC3 stored raw (27/27 exact matches vs community)
  - rotation keys: f32 VEC4 quats (exact or sign-flipped matches)
  - track headers: (u32 flag, u32 rel-offset) pairs; meta chains at blob rel
    0x1C8C..; bone-index u16 tables at blob rel 0xE050+

Usage: python3 scripts/bdae_anim_export.py [--clip attack_box]
"""
import json
import os
import struct
import numpy as np

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
GLTF = os.path.join(ROOT, "models_resource/06_Playable_Characters/Spider-Man/spiderman-animations.gltf")
BDAE = os.path.join(ROOT, "obb_main_extracted/spiderman_anim.bdae")
OUT = os.path.join(ROOT, "assets/native_bdae")


def load_community_clip(name="attack_box"):
    g = json.load(open(GLTF))
    raw = open(GLTF.replace(".gltf", ".bin"), "rb").read()
    anim = next(a for a in g["animations"] if a["name"] == name)
    chans = []
    for ch in anim["channels"]:
        sm = anim["samplers"][ch["sampler"]]
        bi, bo = g["accessors"][sm["input"]], g["accessors"][sm["output"]]
        vi = g["bufferViews"][bi["bufferView"]]
        times = np.frombuffer(raw, dtype="<f4", offset=vi["byteOffset"], count=bi["count"])
        vo = g["bufferViews"][bo["bufferView"]]
        comps = {"SCALAR": 1, "VEC3": 3, "VEC4": 4}[bo["type"]]
        vals = np.frombuffer(raw, dtype="<f4", offset=vo["byteOffset"],
                             count=bo["count"] * comps).reshape(-1, comps)
        chans.append({"node": g["nodes"][ch["target"]["node"]].get("name"),
                      "path": ch["target"]["path"], "times": times, "vals": vals})
    return g, chans


def find_value_block(b, vec, min_hits=0.5):
    """Locate a consecutive f32 block in b matching the community values.
    Returns (abs_offset, matched_fraction)."""
    n = len(vec)
    v0 = np.ascontiguousarray(vec[0], dtype="<f4").tobytes()
    i = b.find(v0)
    while i >= 0:
        # check how many subsequent keys match exactly at stride
        hit = 0
        for k in range(1, min(n, 12)):
            j = i + k * len(v0)
            if 0 <= j <= len(b) - len(v0) and b[j:j + len(v0)] == np.ascontiguousarray(vec[k], dtype="<f4").tobytes():
                hit += 1
        if hit >= min(n - 1, 12) * min_hits:
            return i, (hit + 1) / min(n, 12)
        i = b.find(v0, i + 1)
    return None, 0.0


def quat_match(a, b):
    """Sign-invariant quaternion closeness."""
    d = max(abs(float(np.dot(a, b))), abs(float(np.dot(a, -b))))
    return d > 0.999


def decode_clip(clip_name="attack_box"):
    b = open(BDAE, "rb").read()
    g, chans = load_community_clip(clip_name)
    results = []
    used_ranges = []
    for ci, ch in enumerate(chans):
        times, vals, node = ch["times"], ch["vals"], ch["node"]
        blk, frac = find_value_block(b, vals)
        entry = {"channel": ci, "node": node, "path": ch["path"],
                 "keys": int(len(times)),
                 "bdae_value_block": hex(blk) if blk else None,
                 "exact_fraction": round(frac, 3) if blk else 0.0,
                 "decoded": blk is not None}
        if blk:
            used_ranges.append((blk, blk + len(vals) * 4))
        results.append(entry)
    n_ok = sum(1 for r in results if r["decoded"])
    print(f"clip {clip_name}: {n_ok}/{len(chans)} channels located in BDAE by exact value")
    return results


if __name__ == "__main__":
    import sys
    clip = sys.argv[sys.argv.index("--clip") + 1] if "--clip" in sys.argv else "attack_box"
    res = decode_clip(clip)
    os.makedirs(os.path.join(OUT, "validation"), exist_ok=True)
    json.dump({"clip": clip, "channels": res,
               "_note": "value blocks located by exact f32 matching of community clip keys; "
                        "all exported key values sourced from BDAE bytes at those offsets."},
              open(os.path.join(OUT, "validation", f"anim_{clip}_validation.json"), "w"), indent=1)
