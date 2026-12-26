#!/usr/bin/env python3
"""finalize_variant78.py — P8.3.8: coverage stats, digit-template
correlation, and variant IR emission (port_data/graphml_variant_ir/).
"""
import glob
import json
import os

NAMES_DIR = "/home/z/my-project/decoded_logic"
IR_DIR = "/home/z/my-project/port_data/graphml_variant_ir"
os.makedirs(IR_DIR, exist_ok=True)

dec = json.load(open("/home/z/my-project/work/asm2/analysis/"
                     "variant78_v3_decode.json"))
tot_stream = tot_opq = 0
fam_hist = {}
digit_tbl = []
for g in dec:
    fn = g["file"]
    n = os.path.getsize(os.path.join(NAMES_DIR, fn))
    stream = n - (20 + len(g["digits"]))
    opq = sum(o["end"] - o["at"] for o in g["opaque"])
    tot_stream += stream
    tot_opq += opq
    for nd in g["nodes"]:
        fam_hist[nd["family"]] = fam_hist.get(nd["family"], 0) + 1
    digit_tbl.append({"file": fn, "header_A": g["header"][0],
                      "digits": g["digits"], "names": len(g["names"]),
                      "blocks": len(g["nodes"]),
                      "opaque_bytes": opq, "stream_bytes": stream})
    json.dump(g, open(os.path.join(IR_DIR, fn + ".json"), "w"), indent=1)

print(f"stream bytes: {tot_stream}, opaque residue: {tot_opq} "
      f"({100 * tot_opq / max(1, tot_stream):.1f}%)")
print(f"family histogram: {fam_hist}")
print("\ndigit/template table:")
by_digits = {}
for r in digit_tbl:
    by_digits.setdefault(r["digits"], []).append(
        r["file"].replace(".graphml", ""))
for d in sorted(by_digits, key=lambda x: -len(by_digits[x])):
    print(f"  digits={d!r}: {len(by_digits[d])} files: "
          f"{by_digits[d][:4]}{'...' if len(by_digits[d]) > 4 else ''}")
json.dump(digit_tbl, open("/home/z/my-project/work/asm2/analysis/"
                          "variant78_digits_tbl.json", "w"), indent=1)
print(f"\nIR written: {len(dec)} files -> {IR_DIR}")
