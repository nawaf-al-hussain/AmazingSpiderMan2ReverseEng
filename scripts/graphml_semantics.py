#!/usr/bin/env python3
"""graphml_semantics.py — semantic decoder for the compiled .graphml behavior
graphs (P1-2). Builds on the proven framing (scripts/graphml_frames.py).

Established grammar (2026-12-24, AleksePlan annotation + corpus stats):
  header 16 B: [u32 A][1][0][0]
  alternating records:
    NAME record  (u32 len, ascii name)
    NODE block   (typed u32 fields):
        kind 0 (action/behavior node):
            [0, 1, 2, class_id, instance_id, r0..r3, pin0..pin3, f32_default,
             (edge words: a, b, c, d)]
        kind 1/3 (named event/state node): [1|3, 0, 0] or [0]
  pins: -1 = unconnected; concrete values = constants / references
  edge words after the float param: (a, b, c, d) — b often = target instance_id
  event names carry ||-parameters: "ev_sfx_chopper_loop||1|-1" (audio event
  with params), "aleksei plan move" (AI plan state labels)

Outputs port_data/graphml_semantic_inventory.json +
analysis/graphml_class_census.csv. Regenerate: python3 scripts/graphml_semantics.py
"""
import csv
import glob
import json
import os
import re
import struct
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT_PD = os.path.join(ROOT, "port_data")
OUT_ANA = os.path.join(ROOT, "analysis")

NAME = re.compile(rb"[A-Za-z0-9_.\-/|]{3,96}")


def looks_like_name(b, pos, n):
    if pos + 4 > n:
        return False
    ln = struct.unpack_from("<I", b, pos)[0]
    if not (3 <= ln <= 96 and pos + 4 + ln <= n):
        return False
    s = b[pos + 4:pos + 4 + ln]
    return all(32 <= c < 127 for c in s)


def _valid_node_start(b, pos, n):
    """Shallow validation: does a node block start at pos (after a name)?"""
    if pos + 4 > n:
        return True  # EOF ends a block
    w = struct.unpack_from("<I", b, pos)[0]
    if w in (1, 3):
        return True                      # event [1,0,0] / [3,0,0]
    if w == 0:
        if pos + 8 <= n:
            w1 = struct.unpack_from("<I", b, pos + 4)[0]
            if (w1, ) == (1, ) and pos + 12 <= n and \
                    struct.unpack_from("<I", b, pos + 8)[0] == 2:
                return True              # action [0,1,2,...]
        return True                      # event [0] or action-B [0,0,...]
    return False


def parse_graph(b):
    """Strict-alternation parse: name -> node block -> name -> ...
    Block boundary = first position where a valid name record begins AND a
    valid node starts after it (lookahead-validated), or EOF."""
    n = len(b)
    header = struct.unpack_from("<4I", b, 0)
    nodes = []
    pos = 16
    while pos + 4 <= n and looks_like_name(b, pos, n):
        ln = struct.unpack_from("<I", b, pos)[0]
        nm = b[pos + 4:pos + 4 + ln].decode()
        pos += 4 + ln
        # find block end: first candidate name position whose follower validates
        end = n
        p = pos
        while p + 4 <= n:
            if looks_like_name(b, p, n) and _valid_node_start(b, p + 4 + struct.unpack_from("<I", b, p)[0], n):
                end = p
                break
            p += 4
        words = []
        q = pos
        while q + 4 <= end:
            words.append(struct.unpack_from("<I", b, q)[0])
            q += 4
        pos = end
        node = {"name": nm, "kind": "event", "words": words}
        if len(words) >= 14 and words[0] == 0 and words[1] == 1 and words[2] == 2:
            node["kind"] = "action"
            node["class_id"] = words[3]
            node["instance_id"] = words[4]
            node["pins"] = words[9:13]
            node["float"] = words[13]
            if len(words) >= 18 and words[14] == 0:
                node["edge_to"] = words[15]
        elif len(words) >= 5 and words[0] == 0 and words[1] == 0:
            node["kind"] = "root"     # [0,0,0,...] variant (unnamed0-style)
            node["pins"] = words[6:10] if len(words) >= 10 else []
        nodes.append(node)
    return {"header": header, "nodes": nodes, "coverage_ok": pos + 4 > n}


def classify(b_words):
    pass


def main():
    files = sorted(glob.glob(os.path.join(ROOT, "decoded_logic", "*.graphml")))
    per_graph = []
    class_names = defaultdict(Counter)   # class_id -> Counter(node name stem)
    class_hist = Counter()
    event_hist = Counter()
    param_events = Counter()
    edge_total = 0
    for p in files:
        b = open(p, "rb").read()
        g = parse_graph(b)
        name = os.path.basename(p)
        actions = [x for x in g["nodes"] if x["kind"] == "action"]
        events = [x for x in g["nodes"] if x["kind"] == "event"]
        refs = [e["name"] for e in events if e["name"].endswith(".graphml")]
        edges = []
        for a in actions:
            if "class_id" not in a:
                continue
            class_hist[a["class_id"]] += 1
            stem = re.sub(r"[_0-9]+$", "", a["name"])
            class_names[a["class_id"]][stem] += 1
            t = a.get("tail", [])
            if len(t) >= 2 and t[1] != 0 and t[1] < 4096:
                edges.append({"from": a.get("instance_id"), "to": t[1]})
                edge_total += 1
        for e in events:
            nm = e["name"]
            if "||" in nm:
                param_events[nm.split("||")[0]] += 1
            else:
                event_hist[nm] += 1
        per_graph.append({
            "file": name, "bytes": len(b), "header": list(g["header"]),
            "nodes": len(g["nodes"]), "actions": len(actions),
            "events": len(events), "class_hist": dict(Counter(
                a.get("class_id") for a in actions if "class_id" in a)),
            "edges": edges[:40], "n_edges": len(edges),
            "includes": refs, "coverage_ok": g["coverage_ok"],
        })
    # per-graph full node IR (port artifact) + event census
    ir_dir = os.path.join(OUT_PD, "graphml_graph_ir")
    os.makedirs(ir_dir, exist_ok=True)
    all_events = set()
    for p, g in zip(files, per_graph):
        pass
    for p in files:
        b = open(p, "rb").read()
        g = parse_graph(b)
        name = os.path.basename(p)
        ir = {"file": name, "header": list(g["header"]),
              "coverage_ok": g["coverage_ok"],
              "nodes": [{"name": nd["name"], "kind": nd["kind"],
                         "class_id": nd.get("class_id"),
                         "instance_id": nd.get("instance_id"),
                         "pins": nd.get("pins"),
                         "edge_to": nd.get("edge_to")} for nd in g["nodes"]]}
        json.dump(ir, open(os.path.join(ir_dir, name + ".json"), "w"), indent=1)
        for nd in g["nodes"]:
            if nd["kind"] == "event":
                all_events.add(nd["name"])
    with open(os.path.join(OUT_ANA, "graphml_event_census.csv"), "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["event_name", "kind"])
        for e in sorted(all_events):
            w.writerow([e, "audio-param" if "||" in e else
                        ("cross-graph" if e.endswith(".graphml") else "state/event")])
    class_dict = {cid: cnt.most_common(3) for cid, cnt in
                  sorted(class_names.items(), key=lambda kv: -sum(kv[1].values()))}
    doc = {
        "_provenance": "scripts/graphml_semantics.py 2026-12-24 — structured "
                       "parse of all compiled .graphml behavior graphs "
                       "(P1-2). Node model: action nodes [0,1,2,class_id,"
                       "instance_id,...pins(-1=unconnected)...,f32,edges]; "
                       "event/state name nodes [1|3,0,0]. class_id names are "
                       "EMPIRICAL (co-occurrence with node name stems), not "
                       "from a native class table.",
        "coverage": {"files": len(files),
                     "parsed_ok": sum(1 for g in per_graph if g["coverage_ok"])},
        "unique_event_names": len(all_events),
        "per_graph_ir_dir": "port_data/graphml_graph_ir/",
        "class_id_histogram": class_hist.most_common(40),
        "class_id_name_candidates": class_dict,
        "event_name_top": event_hist.most_common(30),
        "param_event_top": param_events.most_common(30),
        "edges_total_heuristic": edge_total,
        "graphs": per_graph,
    }
    json.dump(doc, open(os.path.join(OUT_PD, "graphml_semantic_inventory.json"), "w"), indent=1)
    with open(os.path.join(OUT_ANA, "graphml_class_census.csv"), "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["class_id", "count", "top_name_stems"])
        for cid, c in class_hist.most_common():
            w.writerow([cid, c, "; ".join(f"{k}({v})" for k, v in class_dict.get(cid, []))])
    print(f"graphs: {len(files)}; parsed_ok: {doc['coverage']['parsed_ok']}")
    print("top class ids:", class_hist.most_common(10))
    print("naming candidates:", {k: v for k, v in list(class_dict.items())[:8]})
    print("param events:", param_events.most_common(6))


if __name__ == "__main__":
    main()
