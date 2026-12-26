#!/usr/bin/env python3
"""p85_probe5.py — P8.5.2: definitive block->clip matcher.

For each of the 69 P6 blocks: extract the maximal +1 u16 run containing
times_off (searching ±4B alignment), get (run_v0, run_len). Match
against master clips: clip.start_f == run_v0 (±1) AND clip.dur_f ~=
run_len (±2). Report per-block candidate counts + the assignments.

Also: enumerate ALL maximal runs >= 8, align them to strip clips by v0
(greedy, in file order), and count how many runs map to clips — to see
whether the per-clip time-runs tile the whole strip (all 483) or only
a subset (the 69).
"""
import csv
import json
import struct

SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
TABLE_OFF = {"aleksei": 0x205850, "spiderman": 0xD33398}
NCLIP = {"aleksei": 79, "spiderman": 404}
FPS = 30


def master(ch):
    b = open(SRC[ch], "rb").read()
    out = []
    for i in range(NCLIP[ch]):
        o = TABLE_OFF[ch] + 24 * i
        w = struct.unpack_from("<6I", b, o)
        so = w[0] - 4
        ln = struct.unpack_from("<I", b, so)[0]
        nm = b[so + 4:so + 4 + ln].decode("latin1")
        out.append({"name": nm, "start_ms": w[2], "end_ms": w[3],
                    "start_f": round(w[2] / 1000 * FPS),
                    "dur_f": round((w[3] - w[2]) / 1000 * FPS)})
    return out


def run_at(u16, idx):
    """extend a +1 run around array index idx; return (start, len, v0)."""
    s = idx
    while s > 0 and u16[s - 1] + 1 == u16[s]:
        s -= 1
    e = idx
    while e < len(u16) - 1 and u16[e + 1] == u16[e] + 1:
        e += 1
    return s, e - s + 1, u16[s]


def main():
    out = {}
    for ch in ("aleksei", "spiderman"):
        b = open(SRC[ch], "rb").read()
        u16 = struct.unpack_from(f"<{len(b)//2}H", b, 0)
        clips = sorted(master(ch), key=lambda c: c["start_ms"])
        rows = list(csv.DictReader(open(
            f"/home/z/my-project/download/native_block_library/"
            f"{ch}_blocks_catalog.csv")))
        print(f"== {ch}: {len(rows)} blocks, {len(clips)} clips")
        assign = []
        uniq = 0
        for r in rows:
            tof = int(r["times_off"], 16)
            idx = tof // 2
            # try a small alignment window
            best = None
            for di in (-2, -1, 0, 1, 2):
                s, l, v0 = run_at(u16, idx + di)
                if best is None or l > best[1]:
                    best = (s, l, v0)
            s, l, v0 = best
            cands = [c for c in clips
                     if abs(c["start_f"] - v0) <= 1
                     and abs(c["dur_f"] - l) <= 2]
            fr = int(r["frames"])
            assign.append({"times_off": hex(tof), "frames": fr,
                           "run_v0": v0, "run_len": l,
                           "cands": [c["name"] for c in cands]})
            uniq += (len(cands) == 1)
            if len(assign) <= 12 or len(cands) != 1:
                print(f"  block@{tof:#x} fr={fr} run_v0={v0} "
                      f"run_len={l} -> {len(cands)} "
                      f"{[c['name'][:30] for c in cands[:3]]}")
        print(f"  UNIQUE matches: {uniq}/{len(rows)}")
        out[ch] = assign
    json.dump(out, open("/home/z/my-project/work/asm2/analysis/"
                        "p85_block_assign.json", "w"), indent=1)


if __name__ == "__main__":
    main()
