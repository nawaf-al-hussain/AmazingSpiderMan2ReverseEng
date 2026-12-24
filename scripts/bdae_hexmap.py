#!/usr/bin/env python3
"""bdae_hexmap.py — classify blob content in 256B blocks: Z=zeros, P=pointer-
pattern (u32,u32=0 alternating), F=f32-cloud, I=u16 monotone-ish, ?=mixed.
Prints an ASCII map + a table of maximal same-class regions."""
import struct
import sys
import numpy as np

path = sys.argv[1]
b = open(path, "rb").read()
base, size, count = struct.unpack_from("<III", b, 8)
tw = (base - 0x14) // 4
words = struct.unpack_from(f"<{tw}I", b, 0x14)
offs = [words[i + 1] for i in range(0, tw - 1, 2) if words[i + 1] >= base]
blob = offs[3]
blob_end = offs[4] if len(offs) > 4 else len(b)


def classify(blk):
    n = len(blk)
    if blk.count(0) > n * 0.95:
        return "Z"
    u32 = struct.unpack_from(f"<{n//4}I", blk)
    ptr_like = sum(1 for i in range(0, len(u32) - 1, 2)
                   if u32[i + 1] == 0 and u32[i] < (blob_end - blob) and u32[i] > 0)
    if ptr_like > (len(u32) // 2) * 0.7 and u32[0] < 1 << 20:
        return "P"
    arr = np.frombuffer(blk, dtype="<f4")
    fin = np.isfinite(arr)
    if fin.mean() > 0.99:
        mag = np.abs(arr[fin])
        small = ((mag < 100) & (mag > 1e-5)).mean()
        big = (mag >= 100).mean()
        if small + big > 0.85 and fin.mean() > 0.9:
            return "F" if big < 0.2 else "G"  # G = has large coords
    u16 = np.frombuffer(blk, dtype="<u2")
    d = np.diff(u16.astype(np.int64))
    if (d >= 0).mean() > 0.9 and u16.max() < 65535:
        return "I"
    return "?"


BLK = 256
n_blocks = (blob_end - blob) // BLK
classes = []
for i in range(n_blocks):
    classes.append(classify(b[blob + i * BLK:blob + (i + 1) * BLK]))

# ascii map: 96 columns per row, one char per block-group of 4 (1KB)
print(f"blob 0x{blob:X}..0x{blob_end:X} ({blob_end-blob} B); legend: Z=zero P=ptr F=f32 G=f32+bigcoords I=u16-inc ?=mixed")
for r in range(0, n_blocks, 96):
    row = classes[r:r + 96]
    line = ""
    for g in range(0, len(row), 4):
        grp = row[g:g + 4]
        c = grp[0] if len(set(grp)) == 1 else grp[max(set(grp), key=grp.count).  __hash__() % len(grp)] if False else (grp[0] if all(x == grp[0] for x in grp) else ".")
        line += c if c != "." else max(set(grp), key=grp.count)
    print(f"  +{r*BLK//1024:5d}K {line}")

# region table
regions = []
cur = classes[0]
start = 0
for i, c in enumerate(classes[1:], 1):
    if c != cur:
        regions.append((start, i, cur))
        cur, start = c, i
regions.append((start, n_blocks, cur))
print("\nregions >= 8 blocks (2KB):")
for s, e, c in regions:
    if e - s >= 8:
        print(f"  rel 0x{s*BLK:06X}..0x{e*BLK:06X} ({(e-s)*BLK:7d} B) class={c}")
