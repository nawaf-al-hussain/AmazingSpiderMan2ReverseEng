#!/usr/bin/env python3
"""p85_probe9.py — P8.5.2: hunt the window->base index table.
Scan both files for arrays whose entries are all < nbases:
  - u16 windows of length >= 20 (all entries < nb), excluding the
    known time-run tables (which are 0..N-1 runs)
  - u8 arrays length >= 20
  - u32 arrays length >= 12
Report position, length, value histogram. A 79-entry array of values
0..28 (aleksei) / 404-entry array of 0..39 (spiderman) = the mapping.
"""
import struct

SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
NB = {"aleksei": 29, "spiderman": 40}


def scan_u16(b, nb):
    u16 = struct.unpack_from(f"<{len(b)//2}H", b, 0)
    hits = []
    run = 0
    for i, v in enumerate(u16):
        if v < nb:
            run += 1
        else:
            if run >= 20:
                hits.append((i - run, run))
            run = 0
    if run >= 20:
        hits.append((len(u16) - run, run))
    return hits


def scan_u8(b, nb):
    hits = []
    run = 0
    for i, v in enumerate(b):
        if v < nb:
            run += 1
        else:
            if run >= 20:
                hits.append((i - run, run))
            run = 0
    if run >= 20:
        hits.append((len(b) - run, run))
    return hits


def scan_u32(b, nb):
    hits = []
    run = 0
    n = len(b) // 4
    for i in range(n):
        v = struct.unpack_from("<I", b, i * 4)[0]
        if v < nb:
            run += 1
        else:
            if run >= 12:
                hits.append((i - run, run))
            run = 0
    if run >= 12:
        hits.append((n - run, run))
    return hits


def main():
    for ch in ("aleksei", "spiderman"):
        b = open(SRC[ch], "rb").read()
        nb = NB[ch]
        print(f"== {ch} (nbases={nb}, size={len(b)})")
        h16 = scan_u16(b, nb)
        print(f"  u16 runs >=20 all<{nb}: {len(h16)}")
        for o, l in h16[:12]:
            vals = struct.unpack_from(f"<{min(l, 24)}H", b, o * 2)
            print(f"    @{o*2:#x} len={l}: {list(vals)}")
        h8 = scan_u8(b, nb)
        print(f"  u8 runs >=20 all<{nb}: {len(h8)}")
        for o, l in h8[:8]:
            print(f"    @{o:#x} len={l}: {list(b[o:o+min(l,24)])}")
        h32 = scan_u32(b, nb)
        print(f"  u32 runs >=12 all<{nb}: {len(h32)}")
        for o, l in h32[:8]:
            vals = struct.unpack_from(f"<{min(l,16)}I", b, o * 4)
            print(f"    @{o*4:#x} len={l}: {list(vals)}")


if __name__ == "__main__":
    main()
