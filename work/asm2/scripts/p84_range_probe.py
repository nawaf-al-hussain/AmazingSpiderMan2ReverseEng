#!/usr/bin/env python3
"""p84_range_probe.py — P8.4.2: probe the master-clip byte ranges.
Hypotheses to test across all 483 clips (79 aleksei + 404 spiderman):
  H1: range bytes alternate [const][counter] -> shifted-u16 consecutive
  H2: ranges are byte-granular slices of a global u16 value-run table
  H3: values = indices/offsets into another section
Print per-clip: len, parity, alternation stats, shifted-u16 run stats
(min, max, consecutive-run length), and cross-clip contiguity (do clip
ranges tile the key-data section?).
"""
import json
import os
import struct

NAMES = "/home/z/my-project/work/asm2/analysis"
SRC = {"spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae",
       "aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae"}
TABLE_OFF = {"spiderman": 0xD33398, "aleksei": 0x205850}
NCLIP = {"spiderman": 404, "aleksei": 79}


def load_clips(ch):
    b = open(SRC[ch], "rb").read()
    off = TABLE_OFF[ch]
    clips = []
    for i in range(NCLIP[ch]):
        o = off + 24 * i
        name_off, _z, rs, re_ = struct.unpack_from("<IIII", b, o)
        # resolve name string at name_off-4? P7 used strv-4 length prefix
        so = name_off - 4
        ln = struct.unpack_from("<I", b, so)[0]
        nm = b[so + 4:so + 4 + ln].decode("ascii", "replace")
        clips.append({"name": nm, "rs": rs, "re": re_})
    return b, clips


def probe(b, c):
    rs, re_ = c["rs"], c["re"]
    seg = b[rs:re_]
    n = len(seg)
    # alternation: even-byte const? odd-byte counter?
    evens = seg[0::2]
    odds = seg[1::2]
    ev_uniq = len(set(evens))
    od_uniq = len(set(odds))
    # shifted-u16 consecutive run
    best = cur = 0
    prev = None
    mn, mx = None, None
    for i in range(1, n - 1, 2):
        v = struct.unpack_from("<H", seg, i)[0]
        mn = v if mn is None else min(mn, v)
        mx = v if mx is None else max(mx, v)
        if prev is not None and v == prev + 1:
            cur += 1
            best = max(best, cur)
        else:
            cur = 0
        prev = v
    return {"name": c["name"], "len": n, "parity": rs & 1,
            "ev_uniq": ev_uniq, "od_uniq": od_uniq,
            "shift_min": mn, "shift_max": mx, "run": best + 1}


def main():
    out = {}
    for ch in ("spiderman", "aleksei"):
        b, clips = load_clips(ch)
        print(f"== {ch}: {len(clips)} clips")
        rows = [probe(b, c) for c in clips]
        # stats
        par = sum(1 for r in rows if r["parity"] == 1)
        alt = sum(1 for r in rows if r["ev_uniq"] <= 3 and
                  r["od_uniq"] >= r["len"] // 4)
        consec = sum(1 for r in rows if r["run"] >= r["len"] // 2 - 2)
        print(f" odd-start: {par}/{len(rows)}  "
              f"alt-pattern: {alt}/{len(rows)}  "
              f"consecutive-shifted-run: {consec}/{len(rows)}")
        # range tiling: do consecutive clips' ranges adjoin?
        srt = sorted(clips, key=lambda c: c["rs"])
        adjoin = 0
        gaps = []
        for a, bb in zip(srt, srt[1:]):
            if bb["rs"] == a["re"]:
                adjoin += 1
            elif bb["rs"] > a["re"]:
                gaps.append(bb["rs"] - a["re"])
        print(f" adjoining pairs: {adjoin}/{len(srt)-1}  "
              f"gaps>0: {len(gaps)} "
              f"(sum {sum(gaps)}B, min {min(gaps) if gaps else '-'}, "
              f"max {max(gaps) if gaps else '-'})")
        tot = sum(c["re"] - c["rs"] for c in clips)
        print(f" total range bytes: {tot}B "
              f"({100*tot/len(b):.1f}% of file)")
        for r in rows[:8]:
            print("   ", r)
        out[ch] = {"clips": clips, "probe": rows}
    json.dump(out, open("/home/z/my-project/work/asm2/analysis/"
                        "p84_range_probe.json", "w"), indent=1)


if __name__ == "__main__":
    main()
