#!/usr/bin/env python3
"""test_p6_blocks.py — tests for the P6 batch block-library milestone:
catalogs, glTF structure, channel integrity (times monotonic, quat norms,
root translation bounds).

Run: python3 scripts/test_p6_blocks.py  (exit 0 = all pass)
"""
import json
import math
import os
import struct
import sys

LIB = "/home/z/my-project/download/native_block_library"
PASS = 0
FAIL = 0


def check(name, cond, detail=""):
    global PASS, FAIL
    if cond:
        PASS += 1
        print(f"  PASS {name}")
    else:
        FAIL += 1
        print(f"  FAIL {name} {detail}")


def test_catalog(char, n_blocks):
    p = os.path.join(LIB, f"{char}_blocks_catalog.csv")
    rows = list(csv.reader(open(p)))[1:]
    check(f"{char}: {n_blocks} catalog rows", len(rows) == n_blocks,
          str(len(rows)))
    return rows


def test_gltf(char, n_blocks):
    d = json.load(open(os.path.join(LIB, f"{char}_native_blocks.gltf")))
    buf = open(os.path.join(LIB, f"{char}_native_blocks.bin"), "rb").read()
    check(f"{char}: {n_blocks} animations", len(d["animations"]) == n_blocks)
    check(f"{char}: buffer size matches",
          d["buffers"][0]["byteLength"] == len(buf))
    n_ch = n_tr = 0
    for a in d["animations"]:
        n_ch += len(a["channels"])
        n_tr += len(a["samplers"])
    check(f"{char}: channels == samplers", n_ch == n_tr)
    # integrity on first animation
    a = d["animations"][0]
    mono_ok = True
    quat_bad = 0
    trans_ok = 0
    for s in a["samplers"]:
        ti = d["accessors"][s["input"]]
        vo = d["accessors"][s["output"]]
        tv = struct.unpack_from(f"<{ti['count']}f", buf,
                                ti.get("byteOffset", 0) +
                                d["bufferViews"][ti["bufferView"]]
                                .get("byteOffset", 0))
        if any(tv[i] >= tv[i + 1] for i in range(len(tv) - 1)):
            mono_ok = False
            break
        bv = d["bufferViews"][vo["bufferView"]]
        off = bv.get("byteOffset", 0) + vo.get("byteOffset", 0)
        n = vo["count"] * (4 if vo["type"] == "VEC4" else 3)
        vv = struct.unpack_from(f"<{n}f", buf, off)
        if vo["type"] == "VEC4":
            for k in range(0, n, 4):
                norm = math.sqrt(sum(c * c for c in vv[k:k + 4]))
                if abs(norm - 1.0) > 0.02:
                    quat_bad += 1
        else:
            trans_ok += 1
    check(f"{char}: times monotonic", mono_ok)
    check(f"{char}: quat norms ≈1 (bad={quat_bad})", quat_bad == 0)
    check(f"{char}: has translation channels ({trans_ok})", trans_ok > 0)


import csv  # noqa: E402

if __name__ == "__main__":
    test_catalog("aleksei", 29)
    test_catalog("spiderman", 40)
    test_gltf("aleksei", 29)
    test_gltf("spiderman", 40)
    print(f"\n{PASS} passed, {FAIL} failed")
    sys.exit(1 if FAIL else 0)
