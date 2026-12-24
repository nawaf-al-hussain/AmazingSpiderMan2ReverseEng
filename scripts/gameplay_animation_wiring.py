#!/usr/bin/env python3
"""gameplay_animation_wiring.py — P3.D: wire behavior-graph events to the
native animation clip registry (BRES *_anim.bdae name tables).

Evidence (2026-12-24):
  - 403/403 community Spider-Man clip names appear verbatim in
    spiderman_anim.bdae's name table (BRES container = native clip registry).
  - 25 spiderman graph events are direct clip references; 356 event hits
    across 39 other characters' anim files.

Outputs port_data/gameplay_animation_wiring.json +
analysis/gameplay_animation_wiring.csv.
Regenerate: python3 scripts/gameplay_animation_wiring.py
"""
import csv
import glob
import importlib.util
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT_PD = os.path.join(ROOT, "port_data")
OUT_ANA = os.path.join(ROOT, "analysis")


def main():
    spec = importlib.util.spec_from_file_location(
        "gs", os.path.join(ROOT, "scripts/graphml_semantics.py"))
    gs = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(gs)

    bres_names = {}
    for p in glob.glob(os.path.join(OUT_PD, "bres_clip_registry_*_anim.json")):
        d = json.load(open(p))
        bres_names[d["file"]] = set(d["unique_track_names"])

    # graph -> events
    graph_events = {}
    for p in sorted(glob.glob(os.path.join(ROOT, "decoded_logic", "*.graphml"))):
        b = open(p, "rb").read()
        evs = [nd["name"] for nd in gs.parse_graph(b)["nodes"]
               if nd["kind"] == "event"]
        if evs:
            graph_events[os.path.basename(p)] = evs

    # event -> anim files
    event_hits = {}
    for f, names in bres_names.items():
        for e in {x.split("||")[0] for evs in graph_events.values() for x in evs}:
            if e in names:
                event_hits.setdefault(e, []).append(f)

    # graph -> clip references
    wiring = {}
    n_refs = 0
    for g, evs in graph_events.items():
        refs = []
        for e in evs:
            base = e.split("||")[0]
            if base in event_hits:
                refs.append({"event": e, "anim_files": sorted(event_hits[base])})
                n_refs += 1
        if refs:
            wiring[g] = {"clip_refs": refs, "n_clip_refs": len(refs)}

    doc = {
        "_provenance": "scripts/gameplay_animation_wiring.py 2026-12-24 (P3.D). "
                       "Behavior-graph events mapped to native BRES "
                       "*_anim.bdae name tables (clip registry). Clip-name "
                       "identity proven by 403/403 community-clip overlap "
                       "with spiderman_anim.bdae.",
        "stats": {
            "graphs_with_clip_refs": len(wiring),
            "total_graphs_with_events": len(graph_events),
            "unique_events_matched": len(event_hits),
            "total_clip_refs": n_refs,
            "anim_files_with_event_hits":
                len({f for hits in event_hits.values() for f in hits}),
        },
        "event_to_anim_files": {k: sorted(v) for k, v in sorted(event_hits.items())},
        "graphs": wiring,
    }
    json.dump(doc, open(os.path.join(OUT_PD, "gameplay_animation_wiring.json"), "w"),
              indent=1)
    with open(os.path.join(OUT_ANA, "gameplay_animation_wiring.csv"), "w",
              newline="") as f:
        w = csv.writer(f)
        w.writerow(["graph", "event", "anim_files"])
        for g, d in sorted(wiring.items()):
            for r in d["clip_refs"]:
                w.writerow([g, r["event"], ";".join(r["anim_files"])])
    print(f"wiring: {len(wiring)} graphs with clip refs; "
          f"{len(event_hits)} unique events matched to anim names; "
          f"{n_refs} refs; files with hits: "
          f"{doc['stats']['anim_files_with_event_hits']}")


if __name__ == "__main__":
    main()
