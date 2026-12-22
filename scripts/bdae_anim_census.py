#!/usr/bin/env python3
"""bdae_anim_census.py — full section-table census of the game .bdae
containers (mesh/rig/clip payloads, docs/FILE_FORMATS §4).

The shader-technique .bdae reverse (scripts/bdae_schema.py) closed the
container: header `BRES | 0xFFFE | 0 | 0x40 | size | count`, section table
(u32 flags, u32 offset) at +0x14. This script applies it to the big game
containers (spiderman_anim.bdae = 2,183 sections, 13.8 MB) and produces the
structural map: per-section offset/size/first-u32 kind + cross-file kind
census — the pre-work for mesh/anim chunk schema (still [I] open).

Outputs port_data/bdae_anim_census.json (top-N containers by section count).

Usage: python3 scripts/bdae_anim_census.py [--top 12]
"""
import argparse
import glob
import json
import os
import struct
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "port_data")


def census(path):
    b = open(path, "rb").read()
    if b[:4] != b"BRES":
        return None
    ver, unk = struct.unpack_from("<HH", b, 4)
    base, size, count = struct.unpack_from("<III", b, 8)
    if count == 0 or count > 100000:
        return None
    # section table at +0x14: (u32 flags, u32 offset) pairs
    offs = []
    i = 0x14
    prev = -1
    while i + 8 <= len(b) and len(offs) < count:
        flags, off = struct.unpack_from("<II", b, i)
        if off > prev and off < len(b):
            offs.append((flags, off))
            prev = off
            i += 8
        else:
            break
    secs = []
    for k, (flags, off) in enumerate(offs):
        end = offs[k + 1][1] if k + 1 < len(offs) else len(b)
        w0 = struct.unpack_from("<I", b, off)[0] if off + 4 <= len(b) else 0
        secs.append({"off": off, "end": end, "size": end - off,
                     "flags": flags, "first_u32": w0})
    return {"file": os.path.basename(path), "bytes": len(b),
            "declared_sections": count, "table_entries": len(offs),
            "sections": secs}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--top", type=int, default=12)
    a = ap.parse_args()
    files = glob.glob(os.path.join(ROOT, "obb_main_extracted", "*.bdae"))
    ranked = sorted(files, key=os.path.getsize, reverse=True)[:a.top]
    out = []
    kind_census = Counter()
    for p in ranked:
        r = census(p)
        if not r:
            continue
        for s in r["sections"]:
            kind_census[s["first_u32"]] += 1
        out.append({
            "file": r["file"], "bytes": r["bytes"],
            "declared_sections": r["declared_sections"],
            "table_entries": r["table_entries"],
            "section_kinds": dict(Counter(s["first_u32"]
                                          for s in r["sections"]).most_common(10)),
            "total_payload": sum(s["size"] for s in r["sections"]),
            "first_sections": r["sections"][:8],
        })
    doc = {
        "_provenance": "Section-table census of the largest game .bdae "
                       "containers (2026-12-22, scripts/bdae_anim_census.py; "
                       "container layout closed in bdae_schema.json). "
                       "first_u32 = per-section kind discriminator (raw "
                       "census; semantics open, GAMEPLAY_LOGIC §7).",
        "kind_census_top": kind_census.most_common(20),
        "containers": out,
    }
    with open(os.path.join(OUT, "bdae_anim_census.json"), "w") as f:
        json.dump(doc, f, indent=1)
    for c in out[:4]:
        print(f"{c['file']}: {c['bytes'] >> 10} KiB, "
              f"{c['table_entries']}/{c['declared_sections']} sections, "
              f"kinds {list(c['section_kinds'].items())[:4]}")


if __name__ == "__main__":
    main()
