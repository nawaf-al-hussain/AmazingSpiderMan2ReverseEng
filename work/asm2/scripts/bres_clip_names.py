#!/usr/bin/env python3
"""bres_clip_names.py — P7: parse the master clip-name table (stride-24
records: [u32 name-string offset, 0, u32 range_start, u32 range_end, 0,
0]) found at aleksei@0x205850 (79 records) and spiderman@0xd33398 (404
records, incl. cross-character names — the table is shared/master).

[w2, w3] are per-clip byte ranges within the file; the bytes inside a
range are quantized/encoded (not raw f32 keys) — semantics remain an
open item (FILE_FORMATS §7.4). Output: <outdir>/<char>_clip_names.json.

Usage: python3 scripts/bres_clip_names.py <anim.bdae> <table_off> <outdir>
"""
import json
import os
import struct
import sys


def main():
    path, table_off, outdir = sys.argv[1], int(sys.argv[2], 0), sys.argv[3]
    os.makedirs(outdir, exist_ok=True)
    b = open(path, "rb").read()
    size = len(b)

    def name_at_str(strv):
        o = strv - 4
        if o + 4 > size:
            return None
        ln = struct.unpack_from("<I", b, o)[0]
        if 1 <= ln <= 96 and o + 4 + ln <= size:
            s = b[o:o + 4 + ln][4:]
            if all(32 <= c < 127 or c == 0 for c in s):
                return s.rstrip(b"\x00").decode("latin1")
        return None

    recs = []
    o = table_off
    while o + 24 <= size:
        rec = struct.unpack_from("<6I", b, o)
        nm = name_at_str(rec[0]) if rec[0] else None
        if nm is None:
            break
        recs.append({"name": nm, "range": [rec[2], rec[3]],
                     "rec_off": o})
        o += 24
    char = os.path.basename(path).replace("_anim.bdae", "")
    doc = {"_provenance": "scripts/bres_clip_names.py 2026-12-25 — master "
                          "clip-name table (stride-24, §7.4); [range] "
                          "semantics open (encoded sub-ranges)",
           "file": os.path.basename(path), "table_off": table_off,
           "records": recs}
    outp = os.path.join(outdir, f"{char}_clip_names.json")
    json.dump(doc, open(outp, "w"), indent=1)
    in_file = sum(1 for r in recs if r["range"][1] > r["range"][0] >= 0
                  and r["range"][1] <= size)
    print(f"{char}: {len(recs)} named clips @0x{table_off:X} "
          f"({in_file} ranges within file); sample: "
          f"{[r['name'] for r in recs[:4]]}")
    print(f"-> {outp}")


if __name__ == "__main__":
    main()
