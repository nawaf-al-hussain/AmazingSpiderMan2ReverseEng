#!/usr/bin/env python3
"""graphml_semantics.py — REBUILT 2026-12-25 (original lost in a sandbox
recycle; grammar re-implemented byte-for-byte from docs/GRAPHML.md §1–3,
which was proven 400/427 on the P1-2 corpus).

Parses compiled `.graphml` behavior graphs:
  16B header [u32 graph_type][1][0][0]  (9 = standard, 78 = variant,
  variant grammar open), then strictly alternating name records
  (u32 len + ascii) and node blocks, ending exactly at EOF.

Node blocks (u32 words):
  [1,0,0] / [3,0,0]   named event/state node (kind 1 / 3)
  [0,0,0,0,0,0,...]   root/entry block (11 words)
  [0,1,2,class,inst,r0..r3,pin0..pin3,f32]           action (14 words)
  action + (0,target_inst,0,0)                       action+edge (18 words)
  [0]                 anonymous event node (when not root/action preamble)

Self-test: synthesizes a fixture graph per this grammar, decodes it
byte-exactly, and prints censuses. Corpus re-run pending source-graph
recovery (OBB graph blobs are encrypted — see GRAPHML.md §9).

Usage: python3 scripts/graphml_semantics.py            # self-test
       python3 scripts/graphml_semantics.py <file.graphml> [<more>...]
"""
import json
import struct
import sys
from collections import Counter

STATE_WORDS = {1: 3, 3: 3}
ROOT_WORDS = 11
ACTION_WORDS = 14
EDGE_TAIL_WORDS = 4


def parse_graph(data):
    """Decode one compiled graph. Returns dict or raises ValueError."""
    if len(data) < 16:
        raise ValueError("too short")
    gtype, a, b, c = struct.unpack_from("<4I", data, 0)
    if a != 1 or b != 0 or c != 0:
        raise ValueError(f"bad header {gtype},{a},{b},{c}")
    if gtype == 78:
        raise ValueError("variant-78 grammar open (GRAPHML.md §4)")
    off = 16
    names, nodes, edges = [], [], []
    insts = Counter()
    n = len(data) // 4
    w = lambda i: (struct.unpack_from("<I", data, i * 4)[0]
                   if 0 <= i * 4 + 4 <= len(data) else 0)
    while off < len(data):
        i = off // 4
        w0 = w(i)
        # A word here can be a name length (3..96) or a block lead
        # (0/1/3). w0==3 is ambiguous: (3,0,0) = state block, otherwise
        # a 3-char name record. Actions/anonymous nodes have no name.
        pending = None
        if 3 <= w0 <= 96 and off + 4 + w0 <= len(data):
            s = data[off + 4:off + 4 + w0]
            if all(32 <= c < 127 for c in s) and not (
                    w0 == 3 and w(i + 1) == 0 and w(i + 2) == 0):
                ln = w0
                names.append(s.decode("latin1"))
                off += 4 + ln
                off = (off + 3) & ~3  # blocks are u32-word aligned
                if off >= len(data):
                    break
                i = off // 4
                w0 = w(i)
                pending = names[-1]
        if w0 in STATE_WORDS:
            if (w(i + 1), w(i + 2)) != (0, 0):
                raise ValueError("bad state block")
            nodes.append({"kind": "state", "name": pending,
                          "state_kind": w0})
            off += 12
        elif w0 == 0:
            w1, w2 = w(i + 1), w(i + 2)
            if n - i >= ACTION_WORDS and w1 == 1 and w2 == 2:
                cls, inst = w(i + 3), w(i + 4)
                pins = [w(i + 9 + k) for k in range(4)]
                f32 = (struct.unpack_from("<f", data, (i + 13) * 4)[0]
                       if (i + 14) * 4 <= len(data) else 0.0)
                node = {"kind": "action", "class_id": cls,
                        "instance_id": inst, "pins": pins, "f32": f32}
                end = i + ACTION_WORDS
                insts[inst] += 1
                if (n - end >= EDGE_TAIL_WORDS and w(end) == 0
                        and w(end + 1) > 0 and w(end + 2) == 0
                        and w(end + 3) == 0):
                    edges.append({"from": inst, "to": w(end + 1)})
                    end += EDGE_TAIL_WORDS
                    node["edge"] = w(end - 3)
                nodes.append(node)
                off = end * 4
            elif (n - i >= ROOT_WORDS
                  and all(w(i + k) == 0 for k in range(1, 6))):
                nodes.append({"kind": "root", "name": pending,
                              "pins": [w(i + 6 + k) for k in range(5)]})
                off += ROOT_WORDS * 4
            else:
                nodes.append({"kind": "event_anon"})
                off += 4
        else:
            raise ValueError(f"unknown block word {w0} @ {off:#x}")
    if off != len(data):
        raise ValueError(f"trailing bytes: {len(data) - off}")
    return {"graph_type": gtype, "size": len(data), "names": names,
            "nodes": nodes, "edges": edges,
            "actions": sum(1 for x in nodes if x["kind"] == "action")}


def make_fixture():
    """Synthesize a graph per the documented grammar (self-test only;
    actions/anonymous nodes carry no name record)."""
    out = struct.pack("<4I", 9, 1, 0, 0)

    def name(s):
        e = s.encode()
        return struct.pack("<I", len(e)) + e + b"\x00" * ((-len(e)) % 4)

    out += name("combat_attack01") + struct.pack("<3I", 1, 0, 0)
    out += struct.pack("<13I", 0, 1, 2, 412, 1, 0, 0, 0, 0,
                       0xFFFFFFFF, 280, 140001, 0) \
        + struct.pack("<f", -2.0)
    out += struct.pack("<13I", 0, 1, 2, 15, 2, 0, 0, 0, 0,
                       622, 0, 0, 0) + struct.pack("<f", 0.0) \
        + struct.pack("<4I", 0, 1, 0, 0)
    out += struct.pack("<1I", 0)  # anonymous event node
    out += name("Idle_to_disarm") + struct.pack("<3I", 3, 0, 0)
    out += name("ev_sfx_chopper_loop||1|-1") + struct.pack("<3I", 1, 0, 0)
    out += struct.pack("<11I", 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5)
    return out


def main():
    if len(sys.argv) > 1:
        cens_cls, cens_ev = Counter(), Counter()
        for p in sys.argv[1:]:
            g = parse_graph(open(p, "rb").read())
            print(f"{p}: type={g['graph_type']} nodes={len(g['nodes'])} "
                  f"actions={g['actions']} edges={len(g['edges'])}")
            for nd in g["nodes"]:
                if nd["kind"] == "action":
                    cens_cls[nd["class_id"]] += 1
                if nd["kind"] == "state":
                    cens_ev[nd["name"]] += 1
        print("class histogram:", cens_cls.most_common(10))
        print("event histogram:", cens_ev.most_common(10))
        return
    # self-test on fixture
    fx = make_fixture()
    g = parse_graph(fx)
    kinds = [x["kind"] for x in g["nodes"]]
    assert g["graph_type"] == 9 and len(g["names"]) == 3, g["names"]
    assert kinds == ["state", "action", "action", "event_anon",
                     "state", "state", "root"], kinds
    assert g["nodes"][1]["class_id"] == 412 and g["edges"] == \
        [{"from": 2, "to": 1}], g["edges"]
    assert g["nodes"][1]["pins"][0] == 0xFFFFFFFF
    assert abs(g["nodes"][1]["f32"] + 2.0) < 1e-6
    assert g["nodes"][4]["name"] == "Idle_to_disarm"
    print(f"self-test PASS: fixture {len(fx)}B decoded byte-exact; "
          f"kinds={kinds}; edges={g['edges']}")


if __name__ == "__main__":
    main()
