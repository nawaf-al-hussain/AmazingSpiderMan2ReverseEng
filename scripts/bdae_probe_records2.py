#!/usr/bin/env python3
"""bdae_probe_records2.py — follow kind24 pointers into chunk3 data region."""
import struct
import sys

b = open(sys.argv[1], "rb").read()
base, size, count = struct.unpack_from("<III", b, 8)
tw = (base - 0x14) // 4
words = struct.unpack_from(f"<{tw}I", b, 0x14)
offs = [words[i + 1] for i in range(0, tw - 1, 2) if words[i + 1] >= base]

t_off = offs[0]
ptrs = [struct.unpack_from("<II", b, t_off + i * 8)[0] for i in range(count)]
hi = [p for p in ptrs if p >= base]
print("ptr deltas (first 30):", [hi[i + 1] - hi[i] for i in range(min(30, len(hi) - 1))])
import collections
dc = collections.Counter(hi[i + 1] - hi[i] for i in range(len(hi) - 1))
print("delta histogram:", dc.most_common(10))

c3 = offs[3]
slots = [p for p in hi if p >= c3]
print(f"\nslot pointers: {len(slots)}, first 12: {[hex(p) for p in slots[:12]]}")
print("slot values (u32@ptr):", [struct.unpack_from("<I", b, p)[0] for p in slots[:16]])
print("slot tail values:", [struct.unpack_from("<I", b, p)[0] for p in slots[-8:]])

# data region: chunk3 start + slot value
for v in sorted({struct.unpack_from('<I', b, p)[0] for p in slots})[:6]:
    tgt = c3 + v
    row = b[tgt:tgt + 48]
    print(f"\nslot value {v} -> abs 0x{tgt:X}:")
    print("  hex:", " ".join(f"{x:02x}" for x in row))
    print("  u32s:", struct.unpack_from("<12I", b, tgt))
    print("  f32s:", [round(x, 5) for x in struct.unpack_from("<12f", b, tgt)])

# middle slot + last slot targets
for lbl, p in (("mid", slots[len(slots)//2]), ("last", slots[-1])):
    v = struct.unpack_from("<I", b, p)[0]
    tgt = c3 + v
    print(f"\n{lbl} slot@0x{p:X} value={v} -> 0x{tgt:X}:")
    print("  hex:", " ".join(f"{x:02x}" for x in b[tgt:tgt+48]))
    print("  f32s:", [round(x, 5) for x in struct.unpack_from("<12f", b, tgt)])
