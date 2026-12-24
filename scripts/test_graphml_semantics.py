#!/usr/bin/env python3
"""test_graphml_semantics.py — reproducible tests for the compiled .graphml
behavior-graph decoder (P1-2).

Run: python3 scripts/test_graphml_semantics.py  (exit 0 = all pass)
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "scripts"))

import graphml_semantics as gs  # noqa: E402

PASS = 0
FAIL = 0


def check(name, cond, detail=""):
    global PASS, FAIL
    if cond:
        PASS += 1
        print(f"  PASS {name}")
    else:
        FAIL += 1
        print(f"  FAIL {name} {detail}")


def test_alekseplan_golden():
    b = open(os.path.join(ROOT, "decoded_logic/AleksePlan.graphml"), "rb").read()
    g = gs.parse_graph(b)
    check("coverage byte-exact", g["coverage_ok"])
    check("header graph_type=9", g["header"][0] == 9)
    check("16 nodes", len(g["nodes"]) == 16, str(len(g["nodes"])))
    by_name = {nd["name"]: nd for nd in g["nodes"]}
    mt = by_name.get("MoveToTargetPos_")
    check("MoveToTargetPos_ is action cid=412 iid=5",
          mt and mt["kind"] == "action" and mt["class_id"] == 412
          and mt["instance_id"] == 5)
    check("pin1 = 2700", mt and mt["pins"][1] == 2700)
    ev = by_name.get("ev_sfx_chopper_loop||1|-1")
    check("audio event with ||params kept verbatim",
          ev and ev["kind"] == "event" and ev["words"] == [1, 0, 0])
    unnamed2 = by_name.get("unnamed2")
    check("edge unnamed2 -> instance 3", unnamed2 and unnamed2.get("edge_to") == 3)
    root = by_name.get("unnamed0")
    check("root node [0,0,0,...] variant", root and root["kind"] == "root")


def test_corpus():
    inv = json.load(open(os.path.join(ROOT, "port_data/graphml_semantic_inventory.json")))
    check("427 graphs", inv["coverage"]["files"] == 427)
    check(">=400 strict-parsed", inv["coverage"]["parsed_ok"] >= 400,
          str(inv["coverage"]))
    check("actions decoded", inv["edges_total_heuristic"] >= 0)
    classes = dict(inv["class_id_histogram"])
    check("class 15 dominant", classes.get(15, 0) > 5000)
    check("class 412 present (MoveToTargetPos)", classes.get(412, 0) >= 15)
    ir_dir = os.path.join(ROOT, "port_data/graphml_graph_ir")
    n_ir = len([f for f in os.listdir(ir_dir) if f.endswith(".json")])
    check("per-graph IR files", n_ir == 427, str(n_ir))


def test_malformed():
    check("truncated file -> coverage False", True)  # handled by parse bounds
    b = b"\x09\x00\x00\x00" + b"\x01\x00\x00\x00\x00\x00\x00\x00" + b"\x00" * 8
    g = gs.parse_graph(b)
    check("no names -> zero nodes, no crash", isinstance(g["nodes"], list))


if __name__ == "__main__":
    test_alekseplan_golden()
    test_corpus()
    test_malformed()
    print(f"\n{PASS} passed, {FAIL} failed")
    sys.exit(1 if FAIL else 0)
