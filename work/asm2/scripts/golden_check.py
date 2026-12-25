#!/usr/bin/env python3
"""golden_check.py — P5.3: verify the rebuilt anim decoder output against
the surviving registry goldens in download/ (spiderman 182 clips / 991
names / identical clip directories; aleksei 173 / 343).

Usage: python3 scripts/golden_check.py [fresh_dir] (default port_data)
Exit 0 = all goldens match.
"""
import glob
import json
import os
import sys

GOLD = "/home/z/my-project/download"
fresh_dir = sys.argv[1] if len(sys.argv) > 1 else "port_data"
fails = 0
for gold_path in sorted(glob.glob(os.path.join(
        GOLD, "bres_clip_registry_*_anim.json"))):
    name = os.path.basename(gold_path)
    fresh_path = os.path.join(fresh_dir, name)
    if not os.path.exists(fresh_path):
        print(f"MISSING {name}")
        fails += 1
        continue
    g = json.load(open(gold_path))
    f = json.load(open(fresh_path))
    checks = [
        ("names", g["names_parsed"] == f["names_parsed"],
         f"{g['names_parsed']} vs {f['names_parsed']}"),
        ("clips", len(g["clips"]) == len(f["clips"]),
         f"{len(g['clips'])} vs {len(f['clips'])}"),
    ]
    # identical first-track mapping + xrec strides
    gm = [(c["first_track_name"], c["track_slice"], (c["xrec"][13] or 0) >> 16)
          for c in g["clips"]]
    fm = [(c["first_track_name"], c["track_slice"], (c["xrec"][13] or 0) >> 16)
          for c in f["clips"]]
    checks.append(("clip map", gm == fm, "first_track/slice/stride diff"))
    ok = all(ok for _, ok, _ in checks)
    for nm, okc, det in checks:
        print(f"  {'PASS' if okc else 'FAIL'} {name} {nm} {'' if okc else det}")
    if not ok:
        fails += 1
print(f"\ngolden check: {'ALL MATCH' if fails == 0 else f'{fails} file(s) FAILED'}")
sys.exit(1 if fails else 0)
