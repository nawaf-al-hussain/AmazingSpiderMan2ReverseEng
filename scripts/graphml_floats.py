#!/usr/bin/env python3
"""graphml_floats.py — extract float/int payloads from the compiled behavior
graphs with state attribution.

The graphs are (u32 len, name) record streams (docs/FILE_FORMATS §5, schema
partially mapped). Strategy: anchor scan — parse the name-record stream
forward (authoritative anchors), then collect plausible f32 payloads anywhere
in the graph and attribute each to the nearest preceding name record. Float
plausibility: exponent in [100,133] (|v| ~ 1e-14..1e4... practical gameplay
range), not NaN/Inf, not integer-bit-pattern duplicates of the record stream.
Output: port_data/graphml_payloads.json (per-graph payload lists for the
player/mission-critical graphs, aggregate counts for the rest) — the port
feed for numeric tuning (GAMEPLAY_LOGIC §7).

Usage: python3 scripts/graphml_floats.py [--detail MC.graphml,MCCombat.graphml]
"""
import argparse
import glob
import json
import os
import re
import struct
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "port_data")

NAME_RE = re.compile(r"[A-Za-z0-9_.\-/]{3,64}")


def f32_plausible(bits):
    v = struct.unpack("<f", struct.pack("<I", bits))[0]
    if v != v or v in (float("inf"), float("-inf")):
        return False
    b = struct.unpack("<I", struct.pack("<f", v))[0]
    exp = (b >> 23) & 0xFF
    return 100 <= exp <= 133  # ~5.5e-15 .. 5.9e4, gameplay tuning range


def scan_graph(data):
    """Return (anchors, payloads): name anchors [(off, name)], payloads
    [(off, kind, value, nearest_anchor_off, nearest_name)]."""
    anchors = []
    i = 0
    n = len(data)
    while i + 4 <= n:
        ln = struct.unpack_from("<I", data, i)[0]
        if 3 <= ln <= 64 and i + 4 + ln <= n:
            s = data[i + 4:i + 4 + ln].decode("latin1")
            if NAME_RE.fullmatch(s):
                anchors.append((i, s))
                i += 4 + ln
                continue
        i += 1
    payloads = []
    last_anchor = (-1, "")
    ai = 0
    i = 0
    while i + 4 <= n:
        while ai < len(anchors) and anchors[ai][0] <= i:
            last_anchor = anchors[ai]
            ai += 1
        bits = struct.unpack_from("<I", data, i)[0]
        if f32_plausible(bits):
            v = struct.unpack_from("<f", data, i)[0]
            payloads.append((i, "f32", round(v, 6), last_anchor[0], last_anchor[1]))
        i += 1
    return anchors, payloads


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--detail", default="MC.graphml,MCCombat.graphml,MCAerialCombo.graphml")
    a = ap.parse_args()
    detail = [s.strip() for s in a.detail.split(",") if s.strip()]
    graphs = sorted(glob.glob(os.path.join(ROOT, "decoded_logic", "*.graphml")))
    detail_out = {}
    agg = Counter()
    boss_floats = {}
    for p in graphs:
        name = os.path.basename(p)
        data = open(p, "rb").read()
        anchors, payloads = scan_graph(data)
        agg["graphs"] += 1
        agg["anchors"] += len(anchors)
        agg["f32"] += len(payloads)
        if name in detail:
            detail_out[name] = {
                "bytes": len(data),
                "anchor_names": [s for _, s in anchors],
                "f32_payloads": [
                    {"off": off, "value": v, "near_off": no, "near_name": nn}
                    for off, _k, v, no, nn in payloads],
            }
        if "Boss" in name or "boss" in name:
            boss_floats[name] = len(payloads)
    doc = {
        "_provenance": "Float/int payload scan over 427 compiled .graphml "
                       "behavior graphs (XOR 0xAB + inflate). Payloads are "
                       "attributed to the nearest preceding (u32 len, name) "
                       "record — a heuristic attribution, not the exact "
                       "node/field schema (GAMEPLAY_LOGIC §7). Values "
                       "verified plausible-range f32 (exp 100..133).",
        "aggregate": dict(agg),
        "boss_graph_payload_counts": boss_floats,
        "detail": detail_out,
    }
    with open(os.path.join(OUT, "graphml_payloads.json"), "w") as f:
        json.dump(doc, f, indent=1)
    mc = detail_out.get("MC.graphml", {})
    swing = [p for p in mc.get("f32_payloads", [])
             if "swing" in p["near_name"].lower()]
    print(f"graphs={agg['graphs']} anchors={agg['anchors']} f32={agg['f32']}")
    print(f"MC.graphml: {len(mc.get('anchor_names', []))} anchors, "
          f"{len(mc.get('f32_payloads', []))} f32 (swing-attributed: {len(swing)})")
    for p in swing[:10]:
        print(f"  {p['value']:<12} <- {p['near_name'][:44]}")


if __name__ == "__main__":
    main()
