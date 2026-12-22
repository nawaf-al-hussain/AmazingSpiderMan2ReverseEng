#!/usr/bin/env python3
"""asm2_portdata_distill.py — AmazingSpiderMan2ReverseEng: distill the
machine-readable web-port feed from the committed decoded layers
(decoded_logic/, analysis/decoded_manifest.csv, code/ghidra_project/
swing_state_xrefs.json, site/models.json).

Produces port_data/:
  logic_census.json        OBB record + decoded-logic census (types, sources,
                           transforms, validity)
  behavior_graphs.json     per-graph (u32 len, name) record extraction over all
                           427 .graphml behavior graphs (player MC*, bosses)
  missions_scenes.json     per-lvc TCID sections + readable strings over all
                           161 .lvc mission/scene descriptors
  native_state_bindings.json  libtasm2.so native evidence (JNI manifest
                           summary, swing-state names, consumer functions)
  gameplay_constants.json  merged highlights + provenance pointers

The engine is proprietary Goliath (ARMv7 libtasm2.so) — no IL2CPP dump exists;
the behavior surface is data-driven, so these JSONs ARE the port feed. Native
swing-physics float constants remain [I] (see code/ghidra_project/
capstone_spotcheck.md).

Usage: python3 scripts/asm2_portdata_distill.py
"""
import csv
import glob
import json
import os
import re
import struct
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "port_data")
LOGIC = os.path.join(ROOT, "decoded_logic")
GHP = os.path.join(ROOT, "code", "ghidra_project")


def printable(b):
    try:
        s = b.decode("ascii")
    except UnicodeDecodeError:
        return None
    if s and all(32 <= ord(c) < 127 for c in s):
        return s
    return None


def extract_len_names(data, max_names=400):
    """(u32 len, name[len]) record scan — the documented graphml record format."""
    names = []
    i = 0
    n = len(data)
    while i + 4 <= n and len(names) < max_names:
        ln = struct.unpack_from("<I", data, i)[0]
        if 3 <= ln <= 64 and i + 4 + ln <= n:
            s = printable(data[i + 4:i + 4 + ln])
            if s and re.fullmatch(r"[A-Za-z0-9_.\-/]{3,64}", s):
                names.append(s)
                i += 4 + ln
                continue
        i += 1
    return names


def main():
    os.makedirs(OUT, exist_ok=True)

    # --- logic_census.json -------------------------------------------------
    rows = list(csv.DictReader(open(os.path.join(ROOT, "analysis", "decoded_manifest.csv"))))
    by_source = Counter(r["source"] for r in rows)
    by_ext = Counter(r["name"].rsplit(".", 1)[-1].lower() for r in rows)
    by_transform = Counter(r["transform"] for r in rows)
    valid = Counter(r["valid"] for r in rows)
    logic_files = glob.glob(os.path.join(LOGIC, "*"))
    logic_by_ext = Counter(os.path.basename(p).rsplit(".", 1)[-1].lower()
                           for p in logic_files if os.path.isfile(p))
    doc = {
        "_provenance": "analysis/decoded_manifest.csv (4,751 OBB records) + "
                       "decoded_logic/ (2,826 decoded files). 'valid=False' "
                       "means the decoded output did not match a known "
                       "container magic / printable heuristic — NOT a decode "
                       "failure (out_size > in_size proves inflate ran).",
        "obb_records": {"total": len(rows), "by_source": by_source,
                        "by_extension": by_ext, "by_transform": by_transform,
                        "valid_flag": valid},
        "decoded_logic": {"total": len(logic_files), "by_extension": logic_by_ext},
    }
    json.dump(doc, open(os.path.join(OUT, "logic_census.json"), "w"), indent=1)
    print(f"logic_census.json: {len(rows)} OBB records ({by_source['main']} main / "
          f"{by_source['patch']} patch), {len(logic_files)} decoded logic files")

    # --- behavior_graphs.json ----------------------------------------------
    graphs = []
    for p in sorted(glob.glob(os.path.join(LOGIC, "*.graphml"))):
        data = open(p, "rb").read()
        names = extract_len_names(data)
        head = struct.unpack_from("<I", data, 0)[0] if len(data) >= 4 else 0
        graphs.append({
            "file": os.path.basename(p),
            "bytes": len(data),
            "header_u32": head,
            "records": len(names),
            "names": names[:200],
        })
    swing = sorted({n for g in graphs for n in g["names"] if "swing" in n.lower()})
    doc = {
        "_provenance": "427 compiled .graphml behavior graphs, decoded via "
                       "XOR 0xAB + inflate (scripts/decode_asset.py). Record "
                       "format (u32 len, name) per docs/FILE_FORMATS.md — "
                       "binary schema partially mapped (GAMEPLAY_LOGIC §7); "
                       "names are extracted verbatim, graph structure (edges/"
                       "floats) stays binary. Swing-state names mirror "
                       "libtasm2.so rodata (see native_state_bindings.json).",
        "graph_count": len(graphs),
        "graphs": graphs,
        "swing_state_names": swing,
    }
    json.dump(doc, open(os.path.join(OUT, "behavior_graphs.json"), "w"), indent=1)
    mc = next((g for g in graphs if g["file"] == "MC.graphml"), None)
    print(f"behavior_graphs.json: {len(graphs)} graphs; MC.graphml "
          f"{mc['records'] if mc else '?'} records; {len(swing)} swing names")

    # --- missions_scenes.json ----------------------------------------------
    scenes = []
    for p in sorted(glob.glob(os.path.join(LOGIC, "*.lvc"))):
        data = open(p, "rb").read()
        tcids = re.findall(rb"TCID", data)
        strs = [m.group(0).decode() for m in re.finditer(rb"[A-Za-z0-9_./\-]{4,64}", data)]
        strs = [s for s in strs if not s.startswith("TCID")][:120]
        scenes.append({"file": os.path.basename(p), "bytes": len(data),
                       "tcid_sections": len(tcids), "strings": strs})
    doc = {
        "_provenance": "161 .lvc mission/scene descriptors (XOR 0xAB + "
                       "inflate). TCID section count per file; readable "
                       "strings extracted verbatim (binary tables not fully "
                       "mapped — GAMEPLAY_LOGIC §7).",
        "scene_count": len(scenes),
        "scenes": scenes,
    }
    json.dump(doc, open(os.path.join(OUT, "missions_scenes.json"), "w"), indent=1)
    print(f"missions_scenes.json: {len(scenes)} lvc scenes")

    # --- native_state_bindings.json -----------------------------------------
    x = json.load(open(os.path.join(GHP, "swing_state_xrefs.json")))
    jni_rows = [l.rstrip("\n").split(None, 1) for l in open(os.path.join(
        ROOT, "code", "mono_dump", "libtasm2_jni_symbols.txt")) if l.strip()]
    doc = {
        "_provenance": "code/ghidra_project/ native pass (2026-12-22): "
                       "capstone ARMv7 over libtasm2.so (byte-identical "
                       "20,241,296 B; APKPure base APK, versionName 1.2.7d / "
                       "versionCode 12723 — repo pinned 1.2.8d/12723, same "
                       "versionCode; dlvr.sh source expired). Swing-physics "
                       "float constants remain [I]; state vocabulary is "
                       "[D-disasm].",
        "jni_bridges": {"count": len(jni_rows),
                        "manifest": "code/ghidra_project/_manifest_jni.tsv",
                        "disasm_dir": "code/ghidra_project/jni_bridges/"},
        "swing_state_names": x["swing_strings"],
        "state_name_region_code_refs": x["region_pointers"],
        "consumer_functions": len(x["consumer_functions"]),
        "note": "Swing names are not consumed via absolute pointers; the "
                "engine likely walks the length-prefixed name table "
                "(FILE_FORMATS (u32 len, name) records) — per-name binding "
                "open.",
    }
    json.dump(doc, open(os.path.join(OUT, "native_state_bindings.json"), "w"), indent=1)
    print(f"native_state_bindings.json: {len(x['swing_strings'])} swing names, "
          f"{len(jni_rows)} JNI bridges")

    # --- gameplay_constants.json ---------------------------------------------
    models = json.load(open(os.path.join(ROOT, "site", "models.json")))
    stats = models.get("stats", {}) if isinstance(models, dict) else {}
    doc = {
        "_provenance": "Merged highlights; full feeds in the sibling JSONs + "
                       "docs/GAMEPLAY_LOGIC.md (data-driven [D] findings) and "
                       "code/ghidra_project/capstone_spotcheck.md (native "
                       "[D-disasm] evidence, [I] gaps).",
        "engine": {"lib": "libtasm2.so", "arch": "ARMv7",
                   "bytes": 20241296, "dynsym_exports": 839, "jni_bridges": 92},
        "game": {"package": "com.gameloft.android.ANMP.GloftASHM",
                 "version": "1.2.8d (repo) / 1.2.7d (APKPure manifest)",
                 "version_code": 12723},
        "behavior": {"graphs": len(graphs), "lvc_scenes": len(scenes),
                     "swing_states_engine_side": len(x["swing_strings"]),
                     "side_missions": 97, "bosses": 9, "unlockable_suits": 8},
        "models_resource": stats,
        "open_items": ["graphml binary node schema (partially mapped; "
                       "payloads extracted with heuristic attribution)",
                       "lvc binary tables", "OBB crc32 slot semantics",
                       "bdae mesh/anim chunk schemas (shader chunks closed)",
                       "native swing-physics constants: closed-off — no "
                       "static refs into the state-name rodata (Ghidra "
                       "2-pass + capstone negative evidence, "
                       "code/ghidra_project/ghidra_repro.md); data layer "
                       "graphml_payloads.json is the tuning source"],
    }
    json.dump(doc, open(os.path.join(OUT, "gameplay_constants.json"), "w"), indent=1)
    print(f"gameplay_constants.json: engine {stats.get('models', '?')} models / "
          f"{stats.get('totalAnimations', '?')} clips (models_resource)")


if __name__ == "__main__":
    main()
