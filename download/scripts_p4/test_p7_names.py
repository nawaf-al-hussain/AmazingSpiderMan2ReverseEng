#!/usr/bin/env python3
"""test_p7_names.py — tests for the P7 master clip-name table milestone.

Run: python3 scripts/test_p7_names.py  (exit 0 = all pass)
"""
import json
import os
import sys

AN = "analysis"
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


def main():
    for char, n_exp, probe in (("aleksei", 79, "combat_attack01"),
                               ("spiderman", 404, "attack_box")):
        p = os.path.join(AN, f"{char}_clip_names.json")
        d = json.load(open(p))
        recs = d["records"]
        check(f"{char}: {n_exp} named clips", len(recs) == n_exp,
              str(len(recs)))
        names = [r["name"] for r in recs]
        check(f"{char}: names unique", len(set(names)) == len(names))
        check(f"{char}: probe name present", probe in names)
        ok = all(0 <= r["range"][0] < r["range"][1] for r in recs)
        check(f"{char}: ranges ordered", ok)
        check(f"{char}: provenance marks open semantics",
              "open" in d["_provenance"])
    sm = json.load(open(os.path.join(AN, "spiderman_clip_names.json")))
    cross = [r["name"] for r in sm["records"]
             if r["name"].startswith(("boss", "enemy", "vehicle"))]
    check("spiderman table holds cross-character names",
          len(cross) >= 5, str(len(cross)))
    print(f"\n{PASS} passed, {FAIL} failed")
    sys.exit(1 if FAIL else 0)


if __name__ == "__main__":
    main()
