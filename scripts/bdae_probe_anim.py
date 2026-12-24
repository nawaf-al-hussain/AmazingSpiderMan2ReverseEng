#!/usr/bin/env python3
"""bdae_probe_anim.py — spiderman_anim.bdae track-record probe.

Tests: kind24 table (2,183 entries) -> blob slots -> track records; quat runs
at 16B stride = rotation keys; find per-track headers (bone id, key count,
offset/size to quat data).
"""
import struct
import sys

path = sys.argv[1] if len(sys.argv) > 1 else "obb_main_extracted/spiderman_anim.bdae"
b = open(path, "rb").read()
base, size, count = struct.unpack_from("<III", b, 8)
tw = (base - 0x14) // 4
words = struct.unpack_from(f"<{tw}I", b, 0x14)
offs = [words[i + 1] for i in range(0, tw - 1, 2) if words[i + 1] >= base]
kinds = [struct.unpack_from("<I", b, o)[0] for o in offs]
print(f"declared={count} chunks={[(hex(o), k) for o, k in zip(offs, kinds)]}")
t_off = offs[0]
blob = offs[3]
blob_end = offs[4] if len(offs) > 4 else len(b)

ptrs = [struct.unpack_from("<Q", b, t_off + i * 8)[0] for i in range(count)]
hi = [p for p in ptrs if blob <= blob + p < blob_end]
print(f"slot ptrs: {len(hi)} (rel), first 10: {[hex(p) for p in hi[:10]]}")
print("slot values (u32):", [struct.unpack_from('<I', b, blob + p)[0] for p in hi[:10]])

# dump 3 track records fully
for p in hi[:3] + hi[len(hi)//2:len(hi)//2+2]:
    a = blob + p
    v = struct.unpack_from('<I', b, a)[0]
    tgt = blob + v
    print(f"\n== slot@rel 0x{p:X} -> value {v} -> rel 0x{v:X} (abs 0x{tgt:X})")
    for r in range(0, 96, 16):
        row = b[tgt+r:tgt+r+16]
        print(f"   {tgt+r:06x}: " + " ".join(f"{c:02x}" for c in row),
              "|", " ".join(f"{x:<12.5g}" for x in struct.unpack_from('<4f', b, tgt+r)))
    u32 = struct.unpack_from('<24I', b, tgt)
    print("   u32s:", u32)

# quat run boundaries: where does the big quat region start/end?
import numpy as np
a = np.frombuffer(b[blob:blob_end], dtype='<f4')
n4 = len(a)//4
q = a[:n4*4].reshape(-1, 4).astype(np.float64)
with np.errstate(invalid='ignore'):
    nm = (q**2).sum(axis=1)
good = np.abs(nm-1.0) < 0.01
idx = np.where(good)[0]
print(f"\nquat region: first good quad at {idx[0]} (rel byte 0x{idx[0]*16:X}), "
      f"last {idx[-1]} (rel 0x{idx[-1]*16:X}), coverage {good.mean():.2%}")
# gaps inside quat region (non-good quads between first/last)
inside = good[idx[0]:idx[-1]+1]
print(f"inside coverage: {inside.mean():.2%}")
EOF_MARKER_NOT_USED = None
