#!/usr/bin/env python3
"""test_bres_wiring.py — reproducible tests for the BRES anim-container
decoder and the gameplay→animation wiring (P3.C/D).

Run: python3 scripts/test_bres_wiring.py  (exit 0 = all pass)
"""
import importlib.util
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "scripts"))

import bres_anim_decode as br  # noqa: E402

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


def test_aleksei_golden():
    r = br.decode(os.path.join(ROOT, "obb_main_extracted/aleksei_anim.bdae"))
    check("magic BRES", r is not None)
    check("173 clips", r["clip_pairs"] == 173, str(r["clip_pairs"]))
    check("name records parsed", r["names_parsed"] >= 340,
          str(r["names_parsed"]))
    clips = r["clips"]
    check("clip 0 track slice > 0",
          clips[0]["track_slice"] > 0, str(clips[0]["track_slice"]))
    names = r["unique_track_names"]
    check("bone tracks present", any("-node-translation" in n for n in names))
    check("clip labels present (walk_loop)", "walk_loop" in names)


def test_spiderman_registry():
    p = os.path.join(ROOT, "port_data/bres_clip_registry_spiderman_anim.json")
    d = json.load(open(p))
    names = set(d["unique_track_names"])
    cg = json.load(open(os.path.join(
        ROOT, "models_resource/06_Playable_Characters/Spider-Man/"
              "spiderman-animations.gltf")))
    clips = {a.get("name") for a in cg.get("animations", [])}
    inter = clips & names
    check("403/403 community clips in BRES names", len(inter) == 403,
          f"{len(inter)}/403")
    for must in ("attack_box", "hurt", "idle"):
        check(f"clip {must!r} native", must in names)


def test_wiring():
    d = json.load(open(os.path.join(ROOT, "port_data/gameplay_animation_wiring.json")))
    st = d["stats"]
    check("graphs with clip refs >= 100", st["graphs_with_clip_refs"] >= 100,
          str(st))
    check("unique events matched >= 60", st["unique_events_matched"] >= 60)
    check("attack_box wired", "attack_box" in d["event_to_anim_files"])
    check("attack_box maps to spiderman_anim.bdae",
          "spiderman_anim.bdae" in d["event_to_anim_files"]["attack_box"])


if __name__ == "__main__":
    test_aleksei_golden()
    test_spiderman_registry()
    test_wiring()
    print(f"\n{PASS} passed, {FAIL} failed")
    sys.exit(1 if FAIL else 0)
