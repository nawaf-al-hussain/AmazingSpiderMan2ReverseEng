#!/usr/bin/env python3
"""bdae_probe_records.py — decode the kind-24 record table + kind-1 records.

Hypotheses to test (spiderman_mesh.bdae):
  H1: chunk kind 24 = record offset table, declared_count * u64 entries.
      Small values (0x18..0x30) vs large (0x2B60..) — determine base semantics.
  H2: chunk kind 1 = payload blob; records start at table pointers.
"""
import struct
import sys

b = open(sys.argv[1], "rb").read()
ver, unk = struct.unpack_from("<HH", b, 4)
base, size, count = struct.unpack_from("<III", b, 8)
print(f"size={size} declared={count} base=0x{base:X}")

# table region
tw = (base - 0x14) // 4
words = struct.unpack_from(f"<{tw}I", b, 0x14)
offs = [words[i + 1] for i in range(0, tw - 1, 2) if words[i + 1] >= base]
print("outer chunks:", [hex(o) for o in offs], "kinds:",
      [struct.unpack_from("<I", b, o)[0] for o in offs])

t_off = offs[0]
t_end = offs[1]
n_entries = (t_end - t_off) // 8
print(f"\nkind24 table @0x{t_off:X} size={t_end-t_off} -> {n_entries} x8 entries "
      f"(declared={count}, match={'YES' if n_entries == count else 'NO'})")

vals = []
for i in range(min(n_entries, count)):
    a, c = struct.unpack_from("<II", b, t_off + i * 8)
    vals.append((a, c))
import collections
cc = collections.Counter(c for _, c in vals)
print("second-u32 histogram (top5):", cc.most_common(5))
lo = [a for a, _ in vals if a < base]
hi = [a for a, _ in vals if a >= base]
print(f"entries < base(0x{base:X}): {len(lo)} values={sorted(set(lo))[:12]}")
print(f"entries >= base: {len(hi)} range 0x{min(hi):X}..0x{max(hi):X}" if hi else "")

# where do hi entries land? cluster into chunks
for o, nxt in zip(offs, offs[1:] + [len(b)]):
    inside = [a for a in hi if o <= a < nxt]
    if inside:
        print(f"  in chunk@0x{o:X}: {len(inside)} ptrs, range 0x{min(inside):X}..0x{max(inside):X}")

# dump first 6 record headers at hi targets (interpreted from chunk3 base)
c3 = offs[3] if len(offs) > 3 else None
print(f"\nfirst 8 table entries: {[hex(a) for a,_ in vals[:8]]}")
if hi:
    for a in sorted(set(hi))[:6]:
        if a + 32 <= len(b):
            row = b[a:a + 32]
            print(f"  @0x{a:X}: " + " ".join(f"{x:02x}" for x in row),
                  "| u32s:", struct.unpack_from("<8I", b, a))
