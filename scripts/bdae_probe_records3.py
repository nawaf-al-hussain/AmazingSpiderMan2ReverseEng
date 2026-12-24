#!/usr/bin/env python3
"""bdae_probe_records3.py — reference-graph segmentation of BRES kind-1 blob.

Method: from the kind24 root table (declared_count pointers), walk ALL u64
values that look like relative offsets into the blob (bounds-checked),
mark covered ranges, then report uncovered gaps (candidate vertex/index
arrays) with content classification (f32 density, i16 runs, f16 runs).
"""
import struct
import sys
from collections import Counter

path = sys.argv[1]
b = open(path, "rb").read()
base, size, count = struct.unpack_from("<III", b, 8)
tw = (base - 0x14) // 4
words = struct.unpack_from(f"<{tw}I", b, 0x14)
offs = [words[i + 1] for i in range(0, tw - 1, 2) if words[i + 1] >= base]
kinds = [struct.unpack_from("<I", b, o)[0] for o in offs]
blob_start, blob_end = offs[3], offs[4] if len(offs) > 4 else len(b)
t_off = offs[0]

roots = [struct.unpack_from("<Q", b, t_off + i * 8)[0] for i in range(count)]
blob = blob_start  # slots use blob-relative offsets


def classify(buf):
    n = len(buf)
    if n < 16:
        return "tiny"
    f32 = struct.unpack_from(f"<{n//4}f", buf)
    f32_ok = sum(1 for v in f32 if (1e-6 < abs(v) < 1e5 or v == 0.0)) / max(1, len(f32))
    u16 = struct.unpack_from(f"<{n//2}H", buf)
    u16_max = max(u16)
    return f"f32_ok={f32_ok:.2f} u16max={u16_max}"


covered = bytearray(blob_end - blob_start)


def mark(a, n):
    if 0 <= a < blob_end - blob_start:
        covered[a:min(a + n, blob_end - blob_start)] = b"\x01" * min(n, blob_end - blob_start - a)


# BFS over slot values
seen = set()
queue = [r for r in roots if blob_start <= blob + r < blob_end]
roots_marked = []
for r in queue:
    mark(r, 8)
depth_hits = Counter()
while queue:
    p = queue.pop()
    if p in seen or p > 10_000_000:
        continue
    seen.add(p)
    abs_p = blob + p
    if abs_p + 8 > blob_end:
        continue
    depth_hits[len(seen)] += 0
    # read 8 bytes; interpret as two u32 (value, flag0)
    a, c = struct.unpack_from("<II", b, abs_p)
    if c == 0 and 8 <= a < (blob_end - blob):
        mark(abs_p - blob, 8)
        queue.append(a)
        # often consecutive values follow: also mark+walk next 3 qwords conservatively
        for k in (1, 2, 3):
            a2, c2 = struct.unpack_from("<II", b, abs_p + 8 * k)
            if c2 == 0 and 8 <= a2 < (blob_end - blob) and (abs_p - blob) + 8 * k not in seen:
                mark(abs_p - blob + 8 * k, 8)
                queue.append(a2)

# gaps
gaps = []
i = 0
cov = bytes(covered)
while i < len(cov):
    if cov[i] == 0:
        j = i
        while j < len(cov) and cov[j] == 0:
            j += 1
        if j - i >= 64:
            gaps.append((i, j))
        i = j
    else:
        i += 1

print(f"blob 0x{blob_start:X}..0x{blob_end:X} ({blob_end-blob_start} B); "
      f"visited {len(seen)} refs; roots {count}")
print(f"gaps >=64B: {len(gaps)}; total gap bytes: {sum(e-s for s, e in gaps)}")
for s, e in gaps[:24]:
    n = e - s
    cls = classify(b[blob + s:blob + min(e, blob + s + 4096)])
    print(f"  gap 0x{s:X}..0x{e:X} ({n} B) {cls}")
    if n >= 256:
        row = b[blob + s:blob + s + 32]
        print("    head:", " ".join(f"{x:02x}" for x in row))
        print("    f32:", [round(v, 4) for v in struct.unpack_from("<8f", b, blob + s)])
