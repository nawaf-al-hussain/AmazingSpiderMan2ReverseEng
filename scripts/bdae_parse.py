#!/usr/bin/env python3
"""bdae_parse.py — BDAE (BRES) structural + resource parser (P1-1).

Established format (evidence: scripts/bdae_probe_*.py sessions 2026-12-24,
cross-validated against the community "Rhino iOS BDAE exporter" GLTF rips —
validation only, never substitution):

  Header  (0x00): 'BRES' | u16 0xFFFE | u16 0 | u32 base(0x40) | u32 size
                  (== file size) | u32 declared_record_count
  Table   (0x14..0x40): u32 pairs (flags=0, offset) — outer chunk offsets
  Outer chunks (observed families):
    kind 24  — record pointer table: declared_count * u64 (value, 0)
    kind 9   — string/param table: (u32 len, bytes, NUL) records
    kind N   — small config chunk (e.g. 3876/17532)
    kind 1   — payload blob: [u32 1][slot array: u64 (rel-offset, 0) ...]
               [data region referenced by slots and nested u64 values]
  Mesh vertex record (character banks): 56 B = f32[14]:
    [0:3] position (file units = cm; stored axes (x, -z, y) vs glTF Y-up)
    [3:6] normal  [6:8] uv  [8:11] tangent  [11:14] bitangent
    (GLTF exporter divides by 100 and maps (x, -z, y) -> (x, y, z))
  Bone bind-pose record: 24 B = [pos3f (local, cm)] + [quat4f], stride 24,
    followed by scale records [scale3f + quat4f(pad)].

Usage:
  python3 scripts/bdae_parse.py --input <file.bdae> [--json out.json]
  python3 scripts/bdae_parse.py --all            # census over canonical set
"""
import argparse
import json
import os
import re
import struct
import sys
import numpy as np

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

# ---------------------------------------------------------------- primitives


def read_header(b):
    if b[:4] != b"BRES":
        raise ValueError("not BRES")
    ver, unk = struct.unpack_from("<HH", b, 4)
    base, size, count = struct.unpack_from("<III", b, 8)
    if size != len(b):
        raise ValueError(f"size field {size} != file {len(b)}")
    return {"ver": ver, "unk": unk, "base": base, "size": size,
            "declared_count": count}


def read_table(b, base):
    n = (base - 0x14) // 4
    words = struct.unpack_from(f"<{n}I", b, 0x14)
    offs = [words[i + 1] for i in range(0, n - 1, 2) if words[i + 1] >= base]
    return offs


def parse_chunks(b, offs):
    bounds = offs + [len(b)]
    chunks = []
    for i, o in enumerate(offs):
        kind = struct.unpack_from("<I", b, o)[0]
        chunks.append({"index": i, "offset": o, "end": bounds[i + 1],
                       "size": bounds[i + 1] - o, "kind": kind})
    return chunks


def parse_kind9_strings(b, start, end):
    """(u32 len, bytes, NUL) string records."""
    out, p = [], start + 4
    while p < end - 4:
        ln = struct.unpack_from("<I", b, p)[0]
        if 1 <= ln <= 256 and p + 4 + ln + 1 <= end:
            s = b[p + 4:p + 4 + ln]
            if all(32 <= c < 127 for c in s):
                out.append({"offset": p, "len": ln, "value": s.decode()})
                p += 4 + ln + 1
                continue
        p += 4
    return out


def parse_kind24_table(b, start, end, declared):
    n = (end - start) // 8
    vals = [struct.unpack_from("<II", b, start + i * 8) for i in range(min(n, declared))]
    return {"count": n, "declared_match": n == declared,
            "entries": vals[:declared]}


# ---------------------------------------------------------------- blob graph


def walk_blob(b, blob_off, blob_end, roots, max_nodes=200000):
    """BFS the u64 reference graph inside the kind-1 blob.
    Returns: visited set (blob-relative), slot list."""
    blob = blob_off
    span = blob_end - blob
    visited = set()
    queue = [r for r in roots if 0 <= r < span]
    slots = []
    while queue and len(visited) < max_nodes:
        p = queue.pop()
        if p in visited:
            continue
        visited.add(p)
        slots.append(p)
        a = blob + p
        if a + 8 > blob_end:
            continue
        # a slot may hold a value pointing onward; also scan the next 3 qwords
        for k in range(4):
            v, z = struct.unpack_from("<II", b, a + 8 * k)
            if z == 0 and 8 <= v < span and (p + 8 * k) not in visited:
                queue.append(p + 8 * k)
                visited.add(p + 8 * k)
    return visited, sorted(slots)


def find_vertex_region(b, blob_off, blob_end):
    """Locate the dense-f32 vertex region + 56B stride confirmation."""
    blob = blob_off
    span = blob_end - blob_off
    arr = np.frombuffer(b[blob:blob_end], dtype="<f4")
    n4 = len(arr)
    fin = np.isfinite(arr)
    # runs of finite, mostly-small floats
    ok = fin & ((arr == 0) | (np.abs(arr) < 1e6))
    runs = []
    start = None
    for i in range(n4 + 1):
        g = ok[i] if i < n4 else False
        if g and start is None:
            start = i
        elif not g and start is not None:
            if i - start >= 2000:
                runs.append((start * 4, i * 4))
            start = None
    return runs


def probe_vertex_stride(b, off):
    """Return best stride hypothesis for a dense f32 region start."""
    best = None
    for stride in (28, 32, 36, 44, 48, 56, 60, 64, 72):
        nvert = 2000
        a = np.frombuffer(b[off:off + nvert * stride], dtype="<f4")
        a = a[: (len(a) // (stride // 4)) * (stride // 4)].reshape(-1, stride // 4)
        if not np.isfinite(a).all():
            continue
        # score: columns with |values|<2 (normal/uv-like) vs larger (pos)
        col_max = np.abs(a).max(axis=0)
        unit_cols = ((col_max > 0.3) & (col_max < 2.0)).sum()
        if best is None or unit_cols > best[1]:
            best = (stride, unit_cols)
    return best


# ---------------------------------------------------------------- main parse


def parse_file(path):
    b = open(path, "rb").read()
    h = read_header(b)
    offs = read_table(b, h["base"])
    chunks = parse_chunks(b, offs)
    doc = {"file": os.path.basename(path), "bytes": len(b), "header": h,
           "chunks": chunks, "families": {}}

    # kind9 strings
    for c in chunks:
        if c["kind"] == 9:
            doc["families"]["strings"] = parse_kind9_strings(b, c["offset"], c["end"])
        if c["kind"] == 24:
            doc["families"]["record_table"] = parse_kind24_table(
                b, c["offset"], c["end"], h["declared_count"])

    blob_chunks = [c for c in chunks if c["kind"] == 1]
    if blob_chunks:
        bc = blob_chunks[0]
        doc["families"]["blob"] = {"offset": bc["offset"], "end": bc["end"],
                                   "size": bc["size"]}
        # slot array: values from record_table pointing inside blob
        rt = doc["families"].get("record_table")
        roots = []
        if rt:
            roots = [v for (v, z) in rt["entries"]
                     if bc["offset"] <= bc["offset"] + v < bc["end"]]
        visited, slots = walk_blob(b, bc["offset"], bc["end"],
                                   roots if roots else [16])
        doc["families"]["blob"]["visited_refs"] = len(visited)
        doc["families"]["blob"]["slots"] = len(slots)
        # dense-f32 regions (candidate vertex/keyframe data)
        runs = find_vertex_region(b, bc["offset"], bc["end"])
        doc["families"]["blob"]["dense_f32_runs"] = [
            {"rel": r[0], "end_rel": r[1], "bytes": r[1] - r[0]} for r in runs[:12]]
    return doc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--input")
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--json")
    args = ap.parse_args()
    if args.input:
        doc = parse_file(args.input)
        out = json.dumps(doc, indent=1, default=str)
        if args.json:
            open(args.json, "w").write(out)
        else:
            print(out[:6000])
    elif args.all:
        results = {}
        for d in ("obb_main_extracted", "obb_patch_extracted"):
            dd = os.path.join(ROOT, d)
            n = 0
            for f in sorted(os.listdir(dd)):
                if not f.endswith(".bdae"):
                    continue
                n += 1
                try:
                    doc = parse_file(os.path.join(dd, f))
                    results[f] = {"ok": True,
                                  "declared": doc["header"]["declared_count"],
                                  "chunks": [c["kind"] for c in doc["chunks"]],
                                  "dense_runs": len(doc["families"].get("blob", {}).get("dense_f32_runs", []))}
                except Exception as e:
                    results[f] = {"ok": False, "error": str(e)}
            print(f"{d}: {n} bdae files")
        json.dump(results, open(args.json or "bdae_parse_census.json", "w"), indent=1)
        ok = sum(1 for v in results.values() if v["ok"])
        print(f"parsed ok: {ok}/{len(results)}")
    else:
        ap.error("need --input or --all")


if __name__ == "__main__":
    main()
