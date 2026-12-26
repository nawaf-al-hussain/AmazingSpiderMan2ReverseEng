#!/usr/bin/env python3
"""p84_validate_sets.py — P8.4.2: per-set strip validation. Hypothesis:
the master table groups clips into per-character sets; within each set,
[start_ms, end_ms] tiles a contiguous animation strip (transition gaps
between clips). Segment by name prefix, compute per-set ordering,
coverage, gap stats. Also decode the full stride-8 event instance list
per file (strings + classification). Outputs p84_set_stats.json.
"""
import json
import struct
from collections import defaultdict

SRC = {"spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae",
       "aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae"}
TABLE_OFF = {"spiderman": 0xD33398, "aleksei": 0x205850}
NCLIP = {"spiderman": 404, "aleksei": 79}


def setname(nm):
    if nm.startswith("bosselectro"):
        return "bosselectro"
    if nm.startswith("boss") or nm.startswith("bosshammerhead") or \
            nm.startswith("bossgoblin"):
        return nm.split("_")[0]
    p = nm.split("_")[0]
    return p if p in ("combat", "crouch", "ground", "wall", "air",
                      "float", "idle", "jump", "land", "run", "walk",
                      "swing", "dodge", "hurt", "stealth", "web",
                      "perch", "point", "hero", "arm") else "misc"


def events_of(b):
    """walk stride-8 [str_off, 0] rows from 0x82A8 until invalid."""
    evs, k = [], 0
    while True:
        o = 0x82A8 + 8 * k
        if o + 8 > len(b):
            break
        so, z = struct.unpack_from("<2I", b, o)
        if z != 0 or so < 0x40 or so + 4 > len(b):
            break
        s = b[so:so + 96]
        e = s.find(b"\x00")
        if e <= 0:
            break
        try:
            nm = s[:e].decode("ascii")
        except UnicodeDecodeError:
            break
        evs.append(nm)
        k += 1
        if k > 4000:
            break
    return evs


def main():
    out = {}
    for ch in ("aleksei", "spiderman"):
        b = open(SRC[ch], "rb").read()
        clips = []
        for i in range(NCLIP[ch]):
            o = TABLE_OFF[ch] + 24 * i
            w = struct.unpack_from("<6I", b, o)
            so = w[0] - 4
            ln = struct.unpack_from("<I", b, so)[0]
            nm = b[so + 4:so + 4 + ln].decode("latin1")
            clips.append({"name": nm, "rs": w[2], "re": w[3]})
        sets = defaultdict(list)
        for c in clips:
            sets[setname(c["name"])].append(c)
        print(f"== {ch}: {len(clips)} clips in {len(sets)} sets")
        stats = []
        for sn, cs in sorted(sets.items(), key=lambda x: -len(x[1])):
            cs.sort(key=lambda c: c["rs"])
            n = len(cs)
            ov = sum(1 for a, b2 in zip(cs, cs[1:])
                     if b2["rs"] < a["re"])
            gaps = [b2["rs"] - a["re"] for a, b2 in zip(cs, cs[1:])]
            pos_g = [g for g in gaps if g > 0]
            neg_g = [g for g in gaps if g < 0]
            span = cs[-1]["re"] - cs[0]["rs"]
            cov = sum(c["re"] - c["rs"] for c in cs)
            stats.append({"set": sn, "n": n, "overlaps": ov,
                          "pos_gaps": len(pos_g),
                          "neg_gaps": len(neg_g),
                          "gap_med": sorted(pos_g)[len(pos_g) // 2]
                          if pos_g else 0,
                          "span_s": round(span / 1000, 1),
                          "cover_pct": round(100 * cov / span, 1)
                          if span else 0})
        for s in stats[:14]:
            print(f"   {s['set']:14s} n={s['n']:3d} ov={s['overlaps']:3d} "
                  f"gaps+={s['pos_gaps']:3d}/-={s['neg_gaps']:3d} "
                  f"med_gap={s['gap_med']}ms span={s['span_s']}s "
                  f"cover={s['cover_pct']}%")
        evs = events_of(b)
        from collections import Counter
        cnt = Counter(evs)
        game = {k: v for k, v in cnt.items()
                if not k.startswith("S_audio") and not
                k.startswith("S_")}
        print(f"   events: {len(evs)} instances, {len(cnt)} distinct; "
              f"gameplay notifiers: {game}")
        out[ch] = {"set_stats": stats, "events": evs,
                   "event_counts": dict(cnt)}
    json.dump(out, open("/home/z/my-project/work/asm2/analysis/"
                        "p84_set_stats.json", "w"), indent=1)


if __name__ == "__main__":
    main()
