#!/usr/bin/env python3
"""p84_master_extract.py — P8.4.2: verify [rs, re] = [start_ms, end_ms]
against the P6 block durations, then extract all 483 named clips with
frame quantization @30fps + parse the stride-8 event-name tables.
"""
import csv
import json
import struct

SRC = {"spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae",
       "aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae"}
TABLE_OFF = {"spiderman": 0xD33398, "aleksei": 0x205850}
NCLIP = {"spiderman": 404, "aleksei": 79}
FPS = 30


def master(ch):
    b = open(SRC[ch], "rb").read()
    out = []
    for i in range(NCLIP[ch]):
        o = TABLE_OFF[ch] + 24 * i
        name_off, _z, rs, re_ = struct.unpack_from("<IIII", b, o)
        so = name_off - 4
        ln = struct.unpack_from("<I", b, so)[0]
        nm = b[so + 4:so + 4 + ln].decode("latin1")
        dur = re_ - rs
        out.append({"file": ch, "name": nm, "start_ms": rs, "end_ms": re_,
                    "dur_ms": dur, "start_f": round(rs / 1000 * FPS),
                    "end_f": round(re_ / 1000 * FPS),
                    "dur_f": round(dur / 1000 * FPS)})
    return out


def main():
    allc = []
    for ch in ("aleksei", "spiderman"):
        cs = master(ch)
        allc += cs
        # sanity: durations + ordering + strip gaps
        durs = sorted(c["dur_ms"] for c in cs)
        ordered = all(cs[i]["start_ms"] <= cs[i + 1]["start_ms"]
                      for i in range(len(cs) - 1))
        overlaps = sum(1 for a, b2 in zip(cs, cs[1:])
                       if b2["start_ms"] < a["end_ms"])
        span = cs[-1]["end_ms"] - cs[0]["start_ms"]
        covered = sum(c["dur_ms"] for c in cs)
        print(f"== {ch}: {len(cs)} clips  ordered={ordered}  "
              f"overlaps={overlaps}")
        print(f"   dur_ms min/med/max = {durs[0]}/{durs[len(durs)//2]}/"
              f"{durs[-1]}  span={span/1000:.1f}s  "
              f"sum_durs={covered/1000:.1f}s "
              f"({100*covered/span:.0f}% of span)")
        # verify vs P6 blocks (duration match ±1 frame)
        cats = list(csv.DictReader(open(
            f"/home/z/my-project/download/native_block_library/"
            f"{ch}_blocks_catalog.csv")))
        hits = 0
        for r in cats:
            fr = int(r["frames"])
            want = round(fr / FPS * 1000)
            m = [c for c in cs if abs(c["dur_ms"] - want) <= 34]
            if m:
                hits += 1
                if hits <= 8:
                    print(f"   block {r['times_off']} {fr}fr={want}ms -> "
                          f"{[x['name'] for x in m[:3]]}")
        print(f"   P6 duration-matched: {hits}/{len(cats)}")
    json.dump(allc, open("/home/z/my-project/work/asm2/analysis/"
                         "p84_master_clips.json", "w"), indent=1)
    print(f"\ntotal named clips: {len(allc)}")


if __name__ == "__main__":
    main()
