#!/usr/bin/env python3
"""bdae_schema.py — systematic reverse of the .bdae ("BRES") container.

Known header (FILE_FORMATS §4): `BRES` | u16 0xFFFE | u16 0 | u32 0x40 |
u32 file size (exact) | u32 section count. This script verifies the section
table layout (u32 flags, u32 offset pairs at +0x14), parses each section's
typed chunk, and classifies chunk kinds across the corpus to map the schema:

  observed on AlphaTest.bdae (2,624 B, 35 sections):
    table entries (0x00, offset) at +0x14 — offsets 0x40, 0x158, 0x2d0,
    0x3f0 (and (0,0) terminators/sub-entries)
    section chunk starts with a u32 (count or size), material sections
    carry CSV text vectors ("0,0,0,911").

Outputs port_data/bdae_schema.json: per-file {sections, table, chunk kinds}
for small files (<= 64 KiB) + corpus-wide chunk-kind census.

Usage: python3 scripts/bdae_schema.py
"""
import glob
import json
import os
import struct
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "port_data")
DETAIL_LIMIT = 64 * 1024


def parse_header(b):
    magic = b[:4]
    if magic != b"BRES":
        return None
    ver, unk = struct.unpack_from("<HH", b, 4)
    base, size, count = struct.unpack_from("<III", b, 8)
    return {"ver": ver, "unk": unk, "base": base,
            "size": size, "size_ok": size == len(b), "sections": count}


def parse_table(b, count):
    """Section table entries at +0x14: (u32 flags, u32 offset) pairs.
    Stop when offsets stop increasing (sub-entries/terminators follow)."""
    entries = []
    i = 0x14
    prev = -1
    while i + 8 <= len(b) and len(entries) < count:
        flags, off = struct.unpack_from("<II", b, i)
        if off > prev and off < len(b):
            entries.append({"flags": flags, "off": off, "table_idx": (i - 0x14) // 8})
            prev = off
            i += 8
        else:
            break
    return entries, i


CSV_RE = None


def chunk_kind(b, off):
    """Heuristic chunk classification at a section start."""
    if off + 4 > len(b):
        return "trunc"
    a = struct.unpack_from("<I", b, off)[0]
    tail = b[off:off + 64]
    printable = sum(1 for c in tail if 32 <= c < 127)
    kind = f"u32_{a}"
    if printable > 48 and b"," in tail:
        kind = "csv_text"
    elif a == 1:
        kind = "single"
    return kind


def scan(path):
    b = open(path, "rb").read()
    h = parse_header(b)
    if not h:
        return None
    entries, tbl_end = parse_table(b, h["sections"])
    secs = []
    for e in entries:
        off = e["off"]
        if off + 4 > len(b):
            continue
        w = struct.unpack_from("<I", b, off)[0]
        secs.append({"off": off, "first_u32": w,
                     "kind": chunk_kind(b, off)})
    return {"file": os.path.basename(path), "bytes": len(b), **h,
            "table_entries": len(entries), "table_end": tbl_end,
            "sections": secs}


def main():
    files = sorted(glob.glob(os.path.join(ROOT, "decoded_logic", "*.bdae")))
    detail, census = [], Counter()
    sizes = []
    for p in files:
        try:
            r = scan(p)
        except Exception as e:
            continue
        if not r:
            continue
        sizes.append(r["bytes"])
        if r["bytes"] <= DETAIL_LIMIT and len(detail) < 24:
            detail.append(r)
        for s in r["sections"]:
            census[s["kind"]] += 1
    doc = {
        "_provenance": ".bdae BRES container reverse (2026-12-22). Header "
                       "BRES | u16 0xFFFE | u16 0 | u32 0x40 | u32 size "
                       "(== file size verified) | u32 section count. "
                       "Section table at +0x14: (u32 flags, u32 offset) "
                       "8-byte entries, monotonic offsets; chunk kinds "
                       "heuristic (csv_text = material/shader param "
                       "vectors like '0,0,0,911'). Corpus: "
                       f"{len(sizes)} files, {sum(sizes) >> 20} MB; mesh/"
                       "anim chunk schemas remain open (spiderman_anim.bdae "
                       "2,183 sections).",
        "corpus": {"files": len(sizes), "mb": sum(sizes) >> 20,
                   "kind_census": dict(census.most_common(16))},
        "detail_small_files": detail,
    }
    with open(os.path.join(OUT, "bdae_schema.json"), "w") as f:
        json.dump(doc, f, indent=1)
    print(f"bdae files: {len(sizes)}, {sum(sizes) >> 20} MB; kind census: "
          f"{dict(census.most_common(6))}; detailed: {len(detail)}")


if __name__ == "__main__":
    main()
