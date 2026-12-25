#!/usr/bin/env python3
"""test_p4_pivot.py — tests for the P4 pivot work (2026-12-25):
clip analytics from surviving registries, P1-1.D anchor codec, glTF
animation emitter on the reconstructed biped skeleton, and the FX-BRES
variant decoder on the carved patch-OBB files.

Run: python3 scripts/test_p4_pivot.py  (exit 0 = all pass)
"""
import csv
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "scripts"))

from bres_anim_export import decode_times, encode_times  # noqa: E402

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


def test_analytics():
    d = json.load(open("/home/z/my-project/download/"
                       "bres_clip_registry_spiderman_anim.json"))
    clips = d["clips"]
    check("spiderman 182 clips", len(clips) == 182, str(len(clips)))
    check("spiderman 991 track names", d["names_parsed"] == 991,
          str(d["names_parsed"]))
    strides = {(c["xrec"][13] or 0) >> 16 for c in clips}
    check("key strides ⊆ {4,12,16}", strides <= {4, 12, 16}, str(strides))
    check("12-stride present", 12 in strides)
    check("16-stride present", 16 in strides)
    check("w9 = w12-1 (slot pairs)",
          all(c["xrec"][9] == c["xrec"][12] - 1 for c in clips))
    check("meta.w2==meta.w4==1",
          all(c["meta"][2] == 1 and c["meta"][4] == 1 for c in clips))
    w9 = [c["xrec"][9] for c in clips]
    check("w9 strictly increasing (global slots)",
          all(b > a for a, b in zip(w9, w9[1:])))


def test_codec():
    secs = [i / 30 for i in range(31)]
    ticks = encode_times(secs)
    back = decode_times(ticks)
    check("codec roundtrip exact", back == secs)
    check("ticks fit u16", all(0 <= t <= 0xFFFF for t in ticks))


def test_exporter():
    p = ("/home/z/my-project/download/native_anim_export/"
         "native_anim_pipeline_validation.gltf")
    d = json.load(open(p))
    check("one animation", len(d.get("animations", [])) == 1)
    a = d["animations"][0]
    ch = a["channels"][0]
    s = a["samplers"][ch["sampler"]]
    ti, vo = d["accessors"][s["input"]], d["accessors"][s["output"]]
    check("times span 0..1s",
          ti["min"][0] == 0.0 and abs(ti["max"][0] - 1.0) < 1e-6)
    check("31 keys @30fps", ti["count"] == 31, str(ti["count"]))
    check("VEC3 output", vo["type"] == "VEC3")
    check("translation path", ch["target"]["path"] == "translation")
    check("monotonic accessor min<max", ti["min"][0] < ti["max"][0])
    roots = [i for i, n in enumerate(d["nodes"])
             if not any(i in n.get("children", []) for n in d["nodes"])]
    check("2 skeleton roots", len(roots) == 2, str(len(roots)))
    binp = p.replace(".gltf", ".bin")
    check("bin buffer non-empty", os.path.getsize(binp) == 496)


def test_fx():
    p = "/home/z/my-project/download/bres_fx_inventory.csv"
    rows = list(csv.DictReader(open(p)))
    check("28 FX files", len(rows) == 28, str(len(rows)))
    check("single sentinel 0,0,0,911",
          {r["sentinel"] for r in rows} == {"0,0,0,911"})
    check("every file has shaders",
          all(r["shaders"] for r in rows))
    check("params present", all(int(r["n_params"]) >= 1 for r in rows))
    beast = next(r for r in rows if "beast" in r["fx"].lower())
    check("beast_classic vp/fp pair",
          "beast_classic_vp.glsl" in beast["shaders"] and
          "beast_classic_fp.glsl" in beast["shaders"])


def test_carve():
    rec = os.path.join(ROOT, "recovered")
    n = len([f for f in os.listdir(rec) if f.endswith(".bres")])
    check("28 carved BRES in recovered/", n == 28, str(n))


if __name__ == "__main__":
    test_analytics()
    test_codec()
    test_exporter()
    test_fx()
    test_carve()
    print(f"\n{PASS} passed, {FAIL} failed")
    sys.exit(1 if FAIL else 0)
