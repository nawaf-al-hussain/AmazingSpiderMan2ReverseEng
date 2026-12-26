#!/usr/bin/env python3
"""finalize_v5.py — P8.3b.5: emit v5 IR into port_data/graphml_variant_ir
(overwrites v3; git history keeps the old) + coverage summary JSON.
"""
import glob
import json
import os

NAMES = "/home/z/my-project/decoded_logic/"
IR_DIR = "/home/z/my-project/port_data/graphml_variant_ir"
os.makedirs(IR_DIR, exist_ok=True)

dec = json.load(open("/home/z/my-project/work/asm2/analysis/"
                     "variant78_v5_decode.json"))
FULL = {"A", "B", "C", "E", "F", "EVENT", "NESTED"}
rows = []
for g in dec:
    fn = g["file"]
    n = os.path.getsize(NAMES + fn)
    stream = n - (20 + len(g["digits"]))
    fam_b = {}
    n_names = 0
    for f, i in g["seq"]:
        if f == "NAME":
            n_names += 1
            continue
        fam_b[f] = fam_b.get(f, 0) + i.get("len", 0)
    opq = sum(o["end"] - o["at"] for o in g["opaque"])
    rows.append({"file": fn, "digits": g["digits"], "header_A": g["header"][0],
                 "stream_bytes": stream, "names": n_names,
                 "family_bytes": fam_b, "opaque_bytes": opq,
                 "records": len(g["seq"]) - n_names})
    json.dump(g, open(os.path.join(IR_DIR, fn + ".json"), "w"), indent=1)

tot = {k: sum(r["family_bytes"].get(k, 0) for r in rows)
       for k in ("A", "B", "C", "E", "F", "EVENT", "NESTED", "G", "L")}
names_b = sum(r["stream_bytes"] for r in rows) - sum(tot.values()) - \
    sum(r["opaque_bytes"] for r in rows)
stream = sum(r["stream_bytes"] for r in rows)
summary = {
    "walker": "v5 name-anchored (parse_variant_v5.py)",
    "validation": {"eof_exact": "27/27",
                   "alexi_fist_stretches": "89/89",
                   "alexi_fist_seq_equal": "88/89 (diff = real template "
                   "difference at run#75: Fist +12B [2,181,9])"},
    "stream_bytes": stream,
    "bytes": dict(tot, NAMES=names_b,
                  OPAQUE=sum(r["opaque_bytes"] for r in rows)),
    "coverage": {
        "segmented_pct": round(100 * (stream - sum(
            r["opaque_bytes"] for r in rows)) / stream, 1),
        "full_semantic_pct": round(100 * sum(v for k, v in tot.items()
                                             if k in FULL) / stream, 1),
        "g_structure_pct": round(100 * tot["G"] / stream, 1),
        "l_boundary_pct": round(100 * tot["L"] / stream, 1),
        "opaque_pct": round(100 * sum(r["opaque_bytes"] for r in rows)
                            / stream, 1)},
    "per_file": rows}
json.dump(summary, open("/home/z/my-project/work/asm2/analysis/"
                        "variant78_v5_summary.json", "w"), indent=1)
print(f"IR re-emitted: {len(rows)} files")
print(f"coverage: {summary['coverage']}")
print(f"bytes: {summary['bytes']}")
