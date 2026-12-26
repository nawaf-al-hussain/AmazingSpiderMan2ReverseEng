#!/usr/bin/env python3
"""p85_probe4.py — P8.5.2: raw structure around the strip time-index
table and between it and the P6 block#0 stream data. Goal: per-clip
record layout (headers? sizes?) and where per-clip stream data starts.
"""
import struct

A = open("/home/z/my-project/obb_main_extracted/aleksei_anim.bdae",
         "rb").read()
S = open("/home/z/my-project/obb_main_extracted/spiderman_anim.bdae",
         "rb").read()


def hexrow(b, off, n, width=8):
    out = []
    for i in range(0, n, width):
        seg = b[off + i:off + i + width]
        out.append(f"  {off+i:#07x}: " + " ".join(f"{x:02x}" for x in seg))
    return "\n".join(out)


def u16row(b, off, n=16):
    vals = struct.unpack_from(f"<{n}H", b, off)
    return f"  u16@{off:#x}: {list(vals)}"


def u32row(b, off, n=8):
    vals = struct.unpack_from(f"<{n}I", b, off)
    return f"  u32@{off:#x}: {[hex(v) for v in vals]}"


print("=== aleksei strip table start 0x48a0..0x4940 (hex):")
print(hexrow(A, 0x48A0, 0xA0))
print(u16row(A, 0x48B4, 24))
print("=== aleksei 0x4b00..0x4b80 (hex) — run boundary region:")
print(hexrow(A, 0x4B00, 0x80))
print("=== aleksei strip-table tail region 0x6600..0x6700:")
print(hexrow(A, 0x6600, 0x100))
print(u16row(A, 0x66A0, 24))
print("=== aleksei between table and P6 block#0: 0x8F00..0x9180:")
print(hexrow(A, 0x8F00, 0x80))
print(hexrow(A, 0x9130, 0x50))
print("=== spiderman strip table start 0xb590..0xb660:")
print(hexrow(S, 0xB590, 0xD0))
print(u16row(S, 0xB5BC, 24))
