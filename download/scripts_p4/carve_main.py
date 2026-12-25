#!/usr/bin/env python3
"""carve_main.py — carve readable BRES files out of the obfuscated main OBB
(magic 0x8BADF00D container; blobs stored raw; entry filename = XOR-0xCD
bytes immediately preceding each blob).

Usage: python3 scripts/carve_main.py <obb> <outdir> [name_filter]
Example:
  python3 scripts/carve_main.py main_12032.obb obb_main_extracted
"""
import mmap
import os
import re
import struct
import sys


def xor_name(raw):
    return bytes(b ^ 0xCD for b in raw).decode("latin1")


def main():
    obb, outdir = sys.argv[1], sys.argv[2]
    filt = sys.argv[3] if len(sys.argv) > 3 else ""
    os.makedirs(outdir, exist_ok=True)
    f = open(obb, "rb")
    m = mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)
    offs, i = [], m.find(b"BRES")
    while i != -1:
        offs.append(i)
        i = m.find(b"BRES", i + 1)
    print(f"BRES magics: {len(offs)}")
    kept = skipped = 0
    for o in offs:
        # name: walk back while XOR-CD bytes are printable/typical
        s = o - 1
        best = -1
        while s >= 0 and o - s <= 80:
            c = m[s] ^ 0xCD
            if 32 <= c < 127:
                best = s
                s -= 1
            else:
                break
        name = xor_name(m[best + 1:o]) if best >= 0 else ""
        if o + 20 > len(m):
            continue
        hsz, size = struct.unpack_from("<II", m, o + 8)
        if hsz != 64 or not (0 < size < 60_000_000) or o + size > len(m):
            skipped += 1
            continue
        if filt and filt not in name:
            continue
        blob = m[o:o + size]
        outp = os.path.join(outdir, re.sub(r"[^A-Za-z0-9_.-]", "_", name)
                            or f"unnamed_{o:08X}.bres")
        with open(outp, "wb") as g:
            g.write(blob)
        kept += 1
        if kept <= 8:
            print(f"  {name} ({size}B)")
    print(f"carved {kept}, skipped {skipped}")


if __name__ == "__main__":
    main()
