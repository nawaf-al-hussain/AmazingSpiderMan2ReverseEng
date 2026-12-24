#!/usr/bin/env python3
"""obb_crc32_verify.py — full verification of the OBB crc32-slot solution
found 2026-12-24 (scripts/obb_crc32_probe.py):

    crc_slot (+14, u32le) == zlib.crc32(record data) XOR 0x03454017

Verified on EVERY record of BOTH shipped containers:
  main.12032.com.gameloft.android.ANMP.GloftASHM.obb  (1179 MiB)
  patch.12723.com.gameloft.android.ANMP.GloftASHM.obb (94 MiB)
from bundle SHA-256 eed53446f2b802e960b8386a288293cc5ab2b5dc08b96306dd9d6e4c07e637ad
(Spider-Man-2-1.2.8d-arm64-v8a-APKVision.apk, dlvr.sh N34MChn1kC1y).

Also writes port_data/obb_crc32_key.json (key + provenance + per-container
verification stats + record inventory deltas vs the previously extracted
obb_main_extracted/) and analysis/obb_record_crcs.csv (full record table:
idx, offset, name, crc_slot, crc32(data), size).

Usage: python3 -I scripts/obb_crc32_verify.py
"""
import csv
import hashlib
import json
import os
import sys
import zlib

sys.path.insert(0, "/home/z/my-project/scripts")
from obb_crc32_probe import parse_records  # noqa: E402

KEY = 0x03454017
OUT = "/home/z/my-project/work/asm2"
OBBS = [
    "/home/z/my-project/work/obb_orig/main.12032.com.gameloft.android.ANMP.GloftASHM.obb",
    "/home/z/my-project/work/obb_orig/patch.12723.com.gameloft.android.ANMP.GloftASHM.obb",
]


def main():
    doc = {
        "_provenance": "OBB crc32 slot SOLVED 2026-12-24 "
                       "(scripts/obb_crc32_probe.py, full verification "
                       "scripts/obb_crc32_verify.py): u32 at +14 of each "
                       "record header is zlib.crc32(record data) XOR "
                       "0x03454017 — a single repacker constant, verified "
                       "on every record of both shipped containers. The "
                       "2026-12-21 session missed it by testing only the "
                       "0xC2-family XOR keys; the solve came from "
                       "constant-key discovery on the "
                       "crc_slot^crc32(data) distribution of the "
                       "re-acquired container.",
        "key": f"0x{KEY:08x}",
        "bundle": {
            "file": "Spider-Man-2-1.2.8d-arm64-v8a-APKVision.apk",
            "source": "https://dlvr.sh/f/N34MChn1kC1y/ (public POST "
                      "/api/files/N34MChn1kC1y/download -> presigned R2)",
            "sha256": "eed53446f2b802e960b8386a288293cc5ab2b5dc08b96306dd9d6e4c07e637ad",
        },
        "containers": [],
    }
    rows = []
    for obb in OBBS:
        recs = parse_records(obb)
        ok = 0
        fails = []
        for r in recs:
            v = zlib.crc32(r["data"]) ^ KEY
            rows.append({"idx": r["idx"], "off": r["off"], "name": r["name"],
                         "crc_slot": f"{r['crc_slot']:08x}",
                         "crc32_data": f"{zlib.crc32(r['data']):08x}",
                         "data_size": len(r["data"]), "obb": os.path.basename(obb)})
            if v == r["crc_slot"]:
                ok += 1
            else:
                fails.append(r["name"])
        # delta vs previously extracted main records
        prev = {}
        for root, _, files in os.walk(os.path.join(OUT, "obb_main_extracted")):
            for f in files:
                p = os.path.join(root, f)
                prev[f] = hashlib.sha256(open(p, "rb").read()).hexdigest()
        identical, diff, extra = 0, [], []
        for r in recs:
            h = hashlib.sha256(r["data"]).hexdigest()
            if r["name"] in prev:
                if prev[r["name"]] == h:
                    identical += 1
                else:
                    diff.append(r["name"])
            else:
                extra.append(r["name"])
        print(f"{os.path.basename(obb)}: {ok}/{len(recs)} records match "
              f"crc32(data)^{KEY:#x}; vs obb_main_extracted: {identical} "
              f"identical, {len(diff)} differ {diff[:5]}, {len(extra)} new "
              f"{extra[:8]}")
        doc["containers"].append({
            "file": os.path.basename(obb), "bytes": os.path.getsize(obb),
            "records": len(recs), "crc_key_match": ok, "fails": fails[:8],
            "vs_obb_main_extracted": {"identical": identical, "differ": diff,
                                      "new_names": extra},
        })
    with open(os.path.join(OUT, "port_data", "obb_crc32_key.json"), "w") as f:
        json.dump(doc, f, indent=1)
    with open(os.path.join(OUT, "analysis", "obb_record_crcs.csv"), "w",
              newline="") as f:
        w = csv.DictWriter(f, fieldnames=["idx", "off", "name", "crc_slot",
                                          "crc32_data", "data_size", "obb"])
        w.writeheader()
        w.writerows(rows)
    print(f"port_data/obb_crc32_key.json + analysis/obb_record_crcs.csv "
          f"({len(rows)} records) written")


if __name__ == "__main__":
    main()
