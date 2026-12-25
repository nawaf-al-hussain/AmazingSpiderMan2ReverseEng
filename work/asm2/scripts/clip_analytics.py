#!/usr/bin/env python3
"""clip_analytics.py — P4-C1: derive per-clip statistics from the surviving
P3 BRES clip registries (no anim bdae files needed). Examines Y-meta and
X-record words across all clips for key-count / duration / flags structure,
and reconciles track slices against the name table.

Inputs : download/bres_clip_registry_{spiderman,aleksei}_anim.json
Outputs: analysis/clip_analytics.csv + stdout summary
"""
import csv
import json
import os
from collections import Counter

ROOT = "/home/z/my-project/download"


def load(char):
    p = os.path.join(ROOT, f"bres_clip_registry_{char}_anim.json")
    return json.load(open(p))


def main():
    rows = []
    for char in ("spiderman", "aleksei"):
        d = load(char)
        clips = d["clips"]
        names_total = d["names_parsed"]
        slices = [c["track_slice"] for c in clips]
        print(f"== {char}: clips={len(clips)} names={names_total} "
              f"sum(slices)={sum(slices)}")
        # word distributions
        for wi, label in ((2, "meta.w2"), (4, "meta.w4"), (6, "meta.w6"),
                          (7, "meta.w7"), (8, "meta.w8"), (9, "meta.w9")):
            cnt = Counter(c["meta"][wi] for c in clips)
            print(f"  {label}: {dict(list(cnt.items())[:6])}")
        for wi in range(6, 14):
            vals = [c["xrec"][wi] for c in clips]
            uniq = sorted(set(vals))
            print(f"  xrec.w{wi}: uniq={len(uniq)} "
                  f"sample={uniq[:8]} min={min(vals)} max={max(vals)}")
        # w13 hi/lo 16-bit split
        hi = Counter((c["xrec"][13] or 0) >> 16 for c in clips)
        lo = Counter((c["xrec"][13] or 0) & 0xFFFF for c in clips)
        print(f"  xrec.w13 hi16: {dict(list(hi.items())[:5])} "
              f"lo16: {dict(list(lo.items())[:5])}")
        # slice vs meta gaps: meta.w3 (trackEnd off) - meta.w0 (start off)
        for c in clips[:8]:
            gap = c["meta"][3] - c["meta"][0]
            print(f"  clip {c['index']}: slice={c['track_slice']} "
                  f"nameGapBytes={gap} xrec={c['xrec'][6:14]}")
        for c in clips:
            rows.append({
                "char": char, "clip": c["index"],
                "track_slice": c["track_slice"],
                "name_gap_bytes": c["meta"][3] - c["meta"][0],
                "xrec_w6": c["xrec"][6], "xrec_w7": c["xrec"][7],
                "xrec_w8": c["xrec"][8], "xrec_w9": c["xrec"][9],
                "xrec_w10": c["xrec"][10], "xrec_w11": c["xrec"][11],
                "xrec_w12": c["xrec"][12], "xrec_w13": c["xrec"][13],
            })
    os.makedirs(os.path.join(ROOT, "..", "work", "asm2", "analysis"),
                exist_ok=True)
    out = os.path.join(ROOT, "clip_analytics.csv")
    with open(out, "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
        w.writeheader()
        w.writerows(rows)
    print(f"wrote {out} ({len(rows)} rows)")


if __name__ == "__main__":
    main()
