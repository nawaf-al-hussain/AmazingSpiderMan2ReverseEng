#!/usr/bin/env python3
"""obb_crc32_tryboth.py — robustness pass over the solved crc32 semantics
(commit 865f92d7). verify2.py used the MAIN manifest transforms for BOTH
containers; patch-overlay records may use a different transform than their
main namesake (plain<->xor drift), which would create FALSE failures.

This pass computes, for every record of both containers, crc32 ^ KEY under
ALL FOUR candidate member contents and reports:
  - match matrix per candidate transform
  - records whose slot matches under a DIFFERENT candidate than the
    manifest transform ("corrections" — manifest/patch drift evidence)
  - records matching under NO candidate ("hard exceptions") with header
    metadata, to classify stale-metadata stubs exhaustively (not by sample)

Usage: python3 -I scripts/obb_crc32_tryboth.py [--write]
"""
import csv
import json
import os
import sys
import zlib

sys.path.insert(0, "/home/z/my-project/scripts")
from obb_crc32_probe import parse_records  # noqa: E402

KEY = 0x03454017
ROOT = "/home/z/my-project/work/asm2"
OBBS = [
    "/home/z/my-project/work/obb_orig/main.12032.com.gameloft.android.ANMP.GloftASHM.obb",
    "/home/z/my-project/work/obb_orig/patch.12723.com.gameloft.android.ANMP.GloftASHM.obb",
]
CANDS = ["plain+stored", "xor0xAB+stored", "inflate^0x00", "inflate^0xAB"]


def inflate_raw(x):
    d = zlib.decompressobj(-15)
    return d.decompress(x) + d.flush()


def content_for(data, cand):
    if cand == "plain+stored":
        return data
    if cand == "xor0xAB+stored":
        return bytes(c ^ 0xAB for c in data)
    if cand == "inflate^0x00":
        return inflate_raw(data)
    if cand == "inflate^0xAB":
        return inflate_raw(bytes(c ^ 0xAB for c in data))
    raise ValueError(cand)


def main():
    write = "--write" in sys.argv
    manifest = {m["name"]: m["transform"] for m in
                csv.DictReader(open(os.path.join(ROOT, "analysis/decoded_manifest.csv")))}
    doc = json.load(open(os.path.join(ROOT, "port_data/obb_crc32_key.json")))
    corrections, hard = [], []
    rows_out = []
    for obb in OBBS:
        recs = parse_records(obb)
        per_cand = {c: 0 for c in CANDS}
        matched = 0
        for r in recs:
            hit = []
            for cand in CANDS:
                try:
                    c = content_for(r["data"], cand)
                except Exception:
                    continue
                if zlib.crc32(c) ^ KEY == r["crc_slot"]:
                    per_cand[cand] += 1
                    hit.append(cand)
            if hit:
                matched += 1
            mt = manifest.get(r["name"])
            if hit and mt and mt not in hit:
                corrections.append({"obb": os.path.basename(obb), "name": r["name"],
                                    "manifest": mt, "matched": hit})
            if not hit:
                hard.append({"obb": os.path.basename(obb), "name": r["name"],
                             "len": len(r["data"]), "csize": r["csize"],
                             "usize": r["usize"],
                             "slot": f"{r['crc_slot']:08x}"})
            rows_out.append((os.path.basename(obb), r["idx"], r["off"], r["name"],
                             mt or "", ";".join(hit) or "NONE",
                             f"{r['crc_slot']:08x}", len(r["data"]),
                             r["csize"], r["usize"]))
        n = len(recs)
        print(f"{os.path.basename(obb)}: matched-any {matched}/{n}")
        for c in CANDS:
            print(f"  via {c:<16} {per_cand[c]}")
    print(f"corrections (slot matches a candidate != manifest transform): "
          f"{len(corrections)}")
    for x in corrections[:15]:
        print("  ", x)
    print(f"hard exceptions (no candidate matches): {len(hard)}")
    stubs = [x for x in hard if x["csize"] == x["usize"] and x["csize"] > 4096]
    other = [x for x in hard if x not in stubs]
    print(f"  stale-metadata-looking (csize==usize>4096): {len(stubs)}")
    for x in stubs[:12]:
        print("    ", x)
    print(f"  others: {len(other)}")
    for x in other[:25]:
        print("    ", x)
    if write:
        json.dump({"_note": "try-both robustness pass 2026-12-24",
                   "corrections": corrections, "hard_exceptions": hard},
                  open(os.path.join(ROOT, "port_data", "obb_crc32_tryboth.json"), "w"),
                  indent=1)
        with open(os.path.join(ROOT, "analysis", "obb_record_crcs.csv"), "w",
                  newline="") as f:
            w = csv.writer(f)
            w.writerow(["obb", "idx", "off", "name", "manifest_transform",
                        "matched_as", "crc_slot", "stored_len", "csize", "usize"])
            w.writerows(rows_out)
        print("wrote port_data/obb_crc32_tryboth.json + rewrote "
              "analysis/obb_record_crcs.csv (matched_as schema)")


if __name__ == "__main__":
    main()
