#!/usr/bin/env python3
"""opaque_catalog.py — P8.3b.2: extract every opaque run from the 27
variant IRs, dedupe by (template, byte-shape), print one context dump
per unique shape (prev-name, before-bytes, run hex + both u32 views,
next-name). The run = the body of one unclassified record (names trail
records), ending right before its trailing name.
"""
import glob
import hashlib
import json
import os
import struct

NAMES_DIR = "/home/z/my-project/decoded_logic"
IR_DIR = "/home/z/my-project/port_data/graphml_variant_ir"


def words(b, off, k, shift=0):
    out = []
    p = off + shift
    for _ in range(k):
        if p + 4 > len(b):
            break
        out.append(struct.unpack_from("<I", b, p)[0])
        p += 4
    return out


def main():
    shapes = {}
    for ip in sorted(glob.glob(IR_DIR + "/*.json")):
        g = json.load(open(ip))
        fn = g["file"]
        b = open(os.path.join(NAMES_DIR, fn), "rb").read()
        tmpl = g["digits"]
        for i, o in enumerate(g["opaque"]):
            at, end = o["at"], o["end"]
            run = b[at:end]
            key = (tmpl, hashlib.md5(run).hexdigest())
            ent = shapes.setdefault(key, {"tmpl": tmpl, "size": end - at,
                                          "n": 0, "files": set(),
                                          "ex": (fn, at, end)})
            ent["n"] += 1
            ent["files"].add(fn.replace(".graphml", ""))
    # summary sorted by total bytes (size*n)
    rows = sorted(shapes.values(),
                  key=lambda e: -e["size"] * e["n"])
    tot = sum(e["size"] * e["n"] for e in rows)
    print(f"{len(rows)} unique shapes, {tot}B total\n")
    for e in rows[:18]:
        fn, at, end = e["ex"]
        b = open(os.path.join(NAMES_DIR, fn), "rb").read()
        print(f"[{e['tmpl']}] x{e['n']} files={sorted(e['files'])[:3]}"
              f"{'…' if len(e['files']) > 3 else ''} size={e['size']}B "
              f"ex@{fn}:{at}..{end}")
        print(f"  before: {b[max(0, at - 16):at].hex(' ', 4)}")
        print(f"  run   : {b[at:min(end, at + 64)].hex(' ', 4)}"
              f"{'…' if end - at > 64 else ''}")
        w = words(b, at, min(12, (end - at) // 4))
        print(f"  u32@at: {w}")
        w2 = words(b, at, min(12, (end - at - 2) // 4), shift=2)
        print(f"  u32+2 : {w2}")
        nm = b[at:min(end, at + 64)]
        print(f"  ascii : {nm.decode('ascii', 'replace')!r}")
        print()


if __name__ == "__main__":
    main()
