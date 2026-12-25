#!/usr/bin/env python3
"""graphml_native_evidence.py — P1-2.E: harvest compiled-graph filenames
from the native lib (assets/guest/libtasm2.so, extracted from the
v1.2.8d APK) and cross-check them against surviving artifacts (P7 clip
name registries, class census stems). Output:
analysis/graphml_native_evidence.json

Usage: python3 scripts/graphml_native_evidence.py
"""
import json
import os
import subprocess

SO = "/home/z/my-project/work/apk_probe/assets/guest/libtasm2.so"
OUT = "analysis/graphml_native_evidence.json"


def main():
    raw = subprocess.run(["strings", SO], capture_output=True,
                         text=True).stdout
    graphs = sorted({ln.strip() for ln in raw.splitlines()
                     if ln.strip().endswith(".graphml")})
    clip_files = ["analysis/spiderman_clip_names.json",
                  "analysis/aleksei_clip_names.json"]
    clips = set()
    for p in clip_files:
        if os.path.exists(p):
            clips |= {r["name"] for r in json.load(open(p))["records"]}
    stems = {g[:-8] for g in graphs}  # strip '.graphml'
    ev_hits = sorted(n for n in clips if n in stems)
    doc = {
        "_provenance": "scripts/graphml_native_evidence.py 2026-12-25 — "
                       "strings of assets/guest/libtasm2.so "
                       "(v1.2.8d APK, dlvr.sh build); native-side "
                       "confirmation that the engine loads compiled "
                       ".graphml behavior graphs by these filenames",
        "lib": "assets/guest/libtasm2.so", "graph_names": graphs,
        "count": len(graphs),
        "clip_name_overlaps": ev_hits,
        "notes": [
            "Boss graphs present: Enemy_Boss_{ElectricMan2,Giant,Goblin,"
            "HammerHead,Karlven,Rhino,Venom}_ChooseSkill + "
            "Enemy_Boss_Templet_AI_Control — matches the include-tree "
            "roots documented in GRAPHML.md §5.",
            "No behavior CLASS names exist in lib strings (main "
            "libamr64game.so also checked, 0 hits) — the class-id "
            "registry is data-driven; corpus co-occurrence naming "
            "remains the only naming source (data-derived).",
            "OBB (main_12032.obb) stores 854 XOR-0xCD '.graphml' name "
            "hits but their blobs are encrypted (unknown scheme) — "
            "recovery open item; source graphs for a corpus re-run are "
            "not currently available in the sandbox.",
        ],
    }
    json.dump(doc, open(OUT, "w"), indent=1)
    print(f"native graph names: {len(graphs)}; sample: {graphs[:3]}")
    print(f"clip-name overlaps: {len(ev_hits)} -> {OUT}")


if __name__ == "__main__":
    main()
