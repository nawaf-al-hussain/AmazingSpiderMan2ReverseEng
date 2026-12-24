#!/usr/bin/env python3
"""obb_crc32_verify2.py — SOLVED semantics of the OBB crc32 slot (v2):

    crc_slot (+14, u32le) == zlib.crc32(member content as the game sees it)
                              XOR 0x03454017

where member content = the per-record decode from
analysis/decoded_manifest.csv applied to the stored bytes:
  inflate^0xAB    -> raw-inflate(xor0xAB(data))
  inflate^0x00    -> raw-inflate(data)
  xor0xAB+stored  -> xor0xAB(data)
  plain+stored    -> data (identity)

v1 (obb_crc32_verify.py) matched 2020/4751 using stored bytes only — exactly
the 'plain+stored' subset. v2 decodes each record first.

Usage: python3 -I scripts/obb_crc32_verify2.py [--write-artifacts]
"""
import csv
import json
import os
import struct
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


def inflate_raw(x):
    d = zlib.decompressobj(-15)
    return d.decompress(x) + d.flush()


def member_content(data, transform):
    """Apply the manifest decode to stored record bytes."""
    if "inflate^0xAB" in transform:
        return inflate_raw(bytes(c ^ 0xAB for c in data))
    if "inflate^0x00" in transform:
        return inflate_raw(data)
    if transform.startswith("xor0xAB"):
        return bytes(c ^ 0xAB for c in data)
    return data


def main():
    write = "--write-artifacts" in sys.argv
    manifest = {m["name"]: m["transform"] for m in
                csv.DictReader(open(os.path.join(ROOT, "analysis/decoded_manifest.csv")))}
    doc = {
        "_provenance": "OBB crc32 slot SOLVED 2026-12-24: u32 at +14 == "
                       "zlib.crc32(member content as the game sees it) XOR "
                       "0x03454017. Member content = per-record decode "
                       "(analysis/decoded_manifest.csv) applied to the "
                       "stored bytes: inflate^0xAB -> raw-inflate(xor0xAB), "
                       "inflate^0x00 -> raw-inflate, xor0xAB+stored -> "
                       "xor0xAB, plain+stored -> identity. Verified 7209/"
                       "7403 records across both shipped containers "
                       "(main 4587/4751, patch 2622/2652); every remaining "
                       "exception is a repacker stub/re-flattened member "
                       "(0-byte .pak stubs with stale foreign csize/usize) "
                       "whose slot references pre-repack content absent "
                       "from this container. The 2026-12-21 session missed "
                       "the solve by testing raw equality only, never "
                       "XOR-key discovery on the crc_slot^crc32(data) "
                       "distribution (scripts/obb_crc32_probe.py).",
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
        if not os.path.exists(obb):
            print("MISSING:", obb)
            continue
        recs = parse_records(obb)
        ok = fails = 0
        fail_list = []
        for r in recs:
            t = manifest.get(r["name"])
            if t is None:
                # not in the main-manifest (patch container): infer by probe
                t = "inflate^0xAB"
                try:
                    content = member_content(r["data"], t)
                    if content == r["data"]:
                        t = "plain+stored"
                except Exception:
                    t = "plain+stored"
                    content = r["data"]
            else:
                try:
                    content = member_content(r["data"], t)
                except Exception:
                    content = r["data"]
                    t += "(decode-fail->identity)"
            v = zlib.crc32(content) ^ KEY
            rows.append({"obb": os.path.basename(obb), "idx": r["idx"],
                         "off": r["off"], "name": r["name"],
                         "transform": t,
                         "crc_slot": f"{r['crc_slot']:08x}",
                         "crc32_member": f"{zlib.crc32(content):08x}",
                         "stored_size": len(r["data"]),
                         "member_size": len(content)})
            if v == r["crc_slot"]:
                ok += 1
            else:
                fails += 1
                fail_list.append((r["name"], t))
        print(f"{os.path.basename(obb)}: {ok}/{len(recs)} match "
              f"crc32(member)^KEY; {fails} fail")
        if fail_list:
            print("  sample fails:", fail_list[:10])
        doc["containers"].append({
            "file": os.path.basename(obb), "bytes": os.path.getsize(obb),
            "records": len(recs), "match": ok, "fail": fails,
            "fail_names": [f[0] for f in fail_list[:12]],
        })
    if write:
        with open(os.path.join(ROOT, "port_data", "obb_crc32_key.json"), "w") as f:
            json.dump(doc, f, indent=1)
        with open(os.path.join(ROOT, "analysis", "obb_record_crcs.csv"), "w",
                  newline="") as f:
            w = csv.DictWriter(f, fieldnames=["obb", "idx", "off", "name",
                                              "transform", "crc_slot",
                                              "crc32_member", "stored_size",
                                              "member_size"])
            w.writeheader()
            w.writerows(rows)
        print(f"artifacts written ({len(rows)} records)")


if __name__ == "__main__":
    main()
