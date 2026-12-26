#!/usr/bin/env python3
"""p85_probe7.py — P8.5.2: map the 29 aleksei block sections precisely.
For each block: exact maximal-run start/end (byte), then compute gaps
to the next run start; dump u16 content in the gaps (is there clip key
data with non-scannable time format? absolute-frame runs?).
"""
import csv
import struct

A = "/home/z/my-project/obb_main_extracted/aleksei_anim.bdae"
b = open(A, "rb").read()
u16 = struct.unpack_from(f"<{len(b)//2}H", b, 0)


def run_at(idx):
    s = idx
    while s > 0 and u16[s - 1] + 1 == u16[s]:
        s -= 1
    e = idx
    while e < len(u16) - 1 and u16[e + 1] == u16[e] + 1:
        e += 1
    return s, e  # array indices inclusive


rows = list(csv.DictReader(open(
    "/home/z/my-project/download/native_block_library/"
    "aleksei_blocks_catalog.csv")))
blocks = []
for r in rows:
    tof = int(r["times_off"], 16)
    s, e = run_at(tof // 2)
    blocks.append({"tof": tof, "frames": int(r["frames"]),
                   "run_s": s * 2, "run_e": e * 2 + 2,
                   "len": e - s + 1, "v0": u16[s]})
blocks.sort(key=lambda x: x["run_s"])
print("aleksei blocks (sorted by run start):")
prev_end = None
for i, bk in enumerate(blocks):
    gap = bk["run_s"] - prev_end if prev_end else 0
    print(f"  [{i:2d}] run@{bk['run_s']:#x}..{bk['run_e']:#x} "
          f"len={bk['len']} v0={bk['v0']} cat_frames={bk['frames']} "
          f"gap_before={gap}B")
    prev_end = bk["run_e"]

# u16 content in the first gap (between block0 and block1 sections)
g0 = blocks[0]
g1 = blocks[1]
print(f"\nregion {g0['run_e']:#x}..{g1['run_s']:#x} "
      f"({g1['run_s']-g0['run_e']}B):")
off = g0["run_e"]
for k in range(6):
    vals = u16[off // 2 + k * 12: off // 2 + (k + 1) * 12]
    print(f"  u16@{off + k*24:#x}: {list(vals)}")
print("\nu16 before block#1 run:")
s1 = g1["run_s"]
for k in range(-6, 0):
    vals = u16[s1 // 2 + k * 12: s1 // 2 + (k + 1) * 12]
    print(f"  u16@{s1 + k*24:#x}: {list(vals)}")
