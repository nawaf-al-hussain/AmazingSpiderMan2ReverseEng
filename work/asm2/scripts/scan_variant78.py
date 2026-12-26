#!/usr/bin/env python3
"""scan_variant78.py — P8.3.3b: recovery scanner for the 27 byte-packed
variant graphs. NOT a full grammar yet (deterministic segmentation is
still open) — recovers the semantic content: name records, action
headers [1,2,class,instance], pin/default records [-1x4|vals, f32],
event [k,0,0], anon [0], links [0,link]; resyncs by byte on mismatch
and counts unrecovered bytes.

Layout facts proven by hex traces (see docs GRAPHML §11):
  [16B hdr A,1,0,0][u32 flag][ascii digits NUL-padded to 4][zero pad]
  then byte-packed interleaved records, NO u32 alignment.
"""
import glob
import json
import os
import struct
import sys

NAMES_DIR = "/home/z/my-project/decoded_logic"


def rd(b, pos):
    return struct.unpack_from("<I", b, pos)[0] if pos + 4 <= len(b) else None


def name_at(b, pos):
    n = len(b)
    if pos + 4 > n:
        return None
    ln = rd(b, pos)
    if ln is None or not (3 <= ln <= 96) or pos + 4 + ln > n:
        return None
    s = b[pos + 4:pos + 4 + ln]
    return s.decode("ascii", "replace") if all(32 <= c < 127
                                               for c in s) else None


def plausible(b, pos):
    """Does a record plausibly start at pos?"""
    if name_at(b, pos) is not None:
        return True
    w0, w1 = rd(b, pos), rd(b, pos + 4)
    if w0 == 1 and w1 == 2:
        return True
    if w0 in (0, 1, 2, 3) and w1 == 0:
        return True
    if w0 == 0:
        return True
    if w0 == 0xFFFFFFFF:  # pins run start
        return True
    return False


def scan(b):
    n = len(b)
    flag = rd(b, 16)
    pos = 24
    while pos < n and b[pos] == 0 and n - pos > 4:
        pos += 1
    start = pos
    names, actions, pins, events, links, anon = [], [], [], [], [], []
    missed = 0
    while pos + 4 <= n:
        nm = name_at(b, pos)
        if nm is not None and plausible(b, pos + 4 + len(nm)):
            names.append(nm)
            pos += 4 + len(nm)
            continue
        w0, w1 = rd(b, pos), rd(b, pos + 4)
        if w0 == 1 and w1 == 2:
            actions.append({"class_id": rd(b, pos + 8),
                            "instance_id": rd(b, pos + 12), "at": pos})
            pos += 16
            continue
        if w0 == 0xFFFFFFFF and rd(b, pos + 8) == 0xFFFFFFFF and \
                rd(b, pos + 12) == 0xFFFFFFFF:
            f32 = struct.unpack_from("<f", b, pos + 16)[0]
            pins.append({"pins": [-1, -1, -1, -1], "f32": f32, "at": pos})
            pos += 20
            continue
        if w0 in (1, 2, 3) and w1 == 0 and rd(b, pos + 8) == 0:
            events.append({"k": w0, "at": pos})
            pos += 12
            continue
        if w0 == 0 and w1 is not None and 0 < w1 < 4096 and \
                (w1 != 2 or rd(b, pos + 8) != 0):
            links.append({"link": w1, "at": pos})
            pos += 8
            continue
        if w0 == 0:
            anon.append(pos)
            pos += 4
            continue
        missed += 1
        pos += 1
    return {"flag": flag,
            "digits": b[20:24].rstrip(b"\x00").decode("ascii", "replace"),
            "names": names, "actions": actions, "pins": pins,
            "events": events, "links": links, "anon_words": len(anon),
            "stream": [start, pos], "missed_bytes": missed,
            "coverage": 1 - missed / max(1, n - start)}


def main():
    files = sys.argv[1:] or [
        os.path.basename(p).replace(".graphml.json", ".graphml")
        for p in sorted(glob.glob("/home/z/my-project/port_data/"
                                  "graphml_graph_ir/*.graphml.json"))
        if not json.load(open(p))["coverage_ok"]]
    out = []
    for fn in files:
        b = open(os.path.join(NAMES_DIR, fn), "rb").read()
        g = scan(b)
        out.append({"file": fn, **g})
        print(f"{fn}: cov={g['coverage']:.3f} names={len(g['names'])} "
              f"actions={len(g['actions'])} pins={len(g['pins'])} "
              f"events={len(g['events'])} links={len(g['links'])} "
              f"anon={g['anon_words']} missed={g['missed_bytes']}")
        print(f"   names: {g['names'][:8]}")
        print(f"   classes: {sorted(set(a['class_id'] for a in g['actions']))[:10]}")
    json.dump(out, open("/home/z/my-project/work/asm2/analysis/"
                        "variant78_recovery.json", "w"), indent=1)
    tot_names = sum(len(g["names"]) for g in out)
    tot_acts = sum(len(g["actions"]) for g in out)
    avg_cov = sum(g["coverage"] for g in out) / max(1, len(out))
    print(f"\nrecovered over {len(out)} files: {tot_names} names, "
          f"{tot_acts} action headers, avg byte-coverage {avg_cov:.3f}")


if __name__ == "__main__":
    main()
