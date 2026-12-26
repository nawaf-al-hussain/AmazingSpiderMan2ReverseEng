#!/usr/bin/env python3
"""probe_variant78.py — P8.3.1: diagnose the 27 coverage-failed graphs.

For each: size, header words, whether a name record follows the header
(the original parser's loop entry condition), scan-count of name
records, packed-word histogram ((hi<<16)|lo breakdown), and the first
8 words after the header.
"""
import glob
import json
import os
import struct
from collections import Counter

NAMES_DIR = "/home/z/my-project/decoded_logic"
IR_DIR = "/home/z/my-project/port_data/graphml_graph_ir"


def looks_like_name(b, pos, n):
    if pos + 4 > n:
        return False
    ln = struct.unpack_from("<I", b, pos)[0]
    if not (3 <= ln <= 96 and pos + 4 + ln <= n):
        return False
    s = b[pos + 4:pos + 4 + ln]
    return all(32 <= c < 127 for c in s)


def scan_names(b):
    n, pos, cnt = len(b), 16, 0
    while pos + 4 <= n:
        if looks_like_name(b, pos, n):
            ln = struct.unpack_from("<I", b, pos)[0]
            cnt += 1
            pos += 4 + ln
        else:
            pos += 4
    return cnt


def main():
    bad = []
    for p in sorted(glob.glob(os.path.join(IR_DIR, "*.graphml.json"))):
        ir = json.load(open(p))
        if not ir["coverage_ok"]:
            bad.append(ir["file"])
    print(f"coverage-failed: {len(bad)}")
    rows = []
    for fn in bad:
        path = os.path.join(NAMES_DIR, fn)
        b = open(path, "rb").read()
        n = len(b)
        h = struct.unpack_from("<4I", b, 0)
        entry_name = looks_like_name(b, 16, n)
        words = struct.unpack_from(f"<{(n - 16) // 4}I", b, 16)
        packed = [(w >> 16, w & 0xFFFF) for w in words
                  if w >= 65536 and (w >> 16) <= 64]
        hi_vals = Counter(hi for hi, _ in packed)
        lo_vals = Counter(lo for _, lo in packed)
        rows.append({"file": fn, "size": n, "word0": h[0],
                     "entry_name": entry_name, "scan_names": scan_names(b),
                     "n_words": len(words), "packed_n": len(packed),
                     "hi_top": hi_vals.most_common(5),
                     "lo_top": lo_vals.most_common(5),
                     "first8": list(words[:8])})
    for r in rows:
        print(f"\n{r['file']}  size={r['size']} word0={r['word0']} "
              f"entry_name={r['entry_name']} scan_names={r['scan_names']} "
              f"words={r['n_words']} packed={r['packed_n']}")
        print(f"  first8: {r['first8']}")
        print(f"  hi_top: {r['hi_top']}  lo_top: {r['lo_top']}")
    out = "/home/z/my-project/work/asm2/analysis/variant78_probe.json"
    os.makedirs(os.path.dirname(out), exist_ok=True)
    json.dump(rows, open(out, "w"), indent=1)
    print(f"\nsaved: {out}")


if __name__ == "__main__":
    main()
