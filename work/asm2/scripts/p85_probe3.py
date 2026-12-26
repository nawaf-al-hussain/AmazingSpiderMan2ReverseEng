#!/usr/bin/env python3
"""p85_probe3.py — P8.5.2: loosened time-run scan. If EVERY clip has a
u16 frame-index run (0..N-1 or 1..N), maximal monotonic +1 runs (any
alignment, length >= 16) should number ~79/~404, in strip order
(start_ms). Then run order <-> clip order = the naming mapping, and
run length should match dur_ms/1000*30 per clip.
"""
import json
import struct

SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
TABLE_OFF = {"aleksei": 0x205850, "spiderman": 0xD33398}
NCLIP = {"aleksei": 79, "spiderman": 404}
FPS = 30
MINLEN = 16


def master(ch):
    b = open(SRC[ch], "rb").read()
    out = []
    for i in range(NCLIP[ch]):
        o = TABLE_OFF[ch] + 24 * i
        w = struct.unpack_from("<6I", b, o)
        so = w[0] - 4
        ln = struct.unpack_from("<I", b, so)[0]
        nm = b[so + 4:so + 4 + ln].decode("latin1")
        out.append({"name": nm, "start_ms": w[2], "end_ms": w[3]})
    return out


def maximal_runs(u16):
    """maximal runs where v[i+1] == v[i]+1, len >= MINLEN."""
    runs = []
    i = 0
    n = len(u16)
    while i < n - 1:
        if u16[i + 1] == u16[i] + 1:
            j = i
            while j < n - 1 and u16[j + 1] == u16[j] + 1:
                j += 1
            if j - i + 1 >= MINLEN:
                runs.append((i, j - i + 1, u16[i]))
            i = j + 1
        else:
            i += 1
    return runs


def dedup(runs):
    """drop runs contained in another (different parity duplicates)."""
    out = []
    for o, l, v in runs:
        contained = False
        for o2, l2, v2 in runs:
            if (o2, l2) != (o, l) and o2 <= o and o2 + l2 >= o + l \
                    and l2 > l:
                contained = True
                break
        if not contained:
            out.append((o, l, v))
    return out


def main():
    for ch in ("aleksei", "spiderman"):
        b = open(SRC[ch], "rb").read()
        u16 = struct.unpack_from(f"<{len(b)//2}H", b, 0)
        runs = dedup(maximal_runs(u16))
        clips = sorted(master(ch), key=lambda c: c["start_ms"])
        print(f"== {ch}: {len(runs)} maximal runs (>= {MINLEN}) vs "
              f"{len(clips)} clips")
        # order-match: runs sorted by offset vs clips by start_ms
        runs.sort()
        agree = 0
        rows = []
        for k, ((off, ln, v0), c) in enumerate(zip(runs, clips)):
            want_f = round((c["end_ms"] - c["start_ms"]) / 1000 * FPS)
            ok = abs(ln - want_f) <= 1
            agree += ok
            rows.append((k, off, ln, v0, c["name"][:28], want_f, ok))
        n = min(len(runs), len(clips))
        print(f"   length-vs-duration agreement: {agree}/{n}")
        for r in rows[:14]:
            print(f"   [{r[0]:3d}] @{r[1]:#x} len={r[2]:3d} v0={r[3]:4d} "
                  f"{r[4]:28s} want_f={r[5]:3d} {'OK' if r[6] else '..'}")
        print("   ...")
        for r in rows[-6:]:
            print(f"   [{r[0]:3d}] @{r[1]:#x} len={r[2]:3d} v0={r[3]:4d} "
                  f"{r[4]:28s} want_f={r[5]:3d} {'OK' if r[6] else '..'}")
        json.dump([{"off": o, "len": l, "v0": v} for o, l, v in runs],
                  open(f"/home/z/my-project/work/asm2/analysis/"
                       f"p85_runs_{ch}.json", "w"))


if __name__ == "__main__":
    main()
