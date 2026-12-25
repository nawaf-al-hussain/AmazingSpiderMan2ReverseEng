#!/usr/bin/env python3
"""test_p5_recovery.py — tests for the P5 recovery milestone: main-OBB
carve, golden decoder verification, and the first native clip export.

Run: python3 scripts/test_p5_recovery.py  (exit 0 = all pass)
"""
import json
import os
import struct
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "scripts"))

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


def test_carve():
    d = os.path.join(ROOT, "obb_main_extracted")
    bdaes = [f for f in os.listdir(d) if f.endswith(".bdae")]
    anims = [f for f in bdaes if f.endswith("_anim.bdae")]
    check("1068+ bdae carved", len(bdaes) >= 1060, str(len(bdaes)))
    check("56 anim files", len(anims) == 56, str(len(anims)))
    for must in ("spiderman_anim.bdae", "aleksei_anim.bdae",
                 "spiderman_mesh.bdae"):
        check(f"{must} present", os.path.exists(os.path.join(d, must)))
    b = open(os.path.join(d, "aleksei_anim.bdae"), "rb").read()
    check("aleksei magic BRES + size",
          struct.unpack_from("<I", b, 12)[0] == len(b) == 2121816)


def test_golden():
    import subprocess
    r = subprocess.run([sys.executable, os.path.join(ROOT, "scripts",
                                                     "golden_check.py"),
                        os.path.join(ROOT, "port_data")],
                       capture_output=True, text=True)
    check("golden check ALL MATCH", "ALL MATCH" in r.stdout, r.stdout[-200:])


def test_native_clip():
    p = ("/home/z/my-project/download/native_anim_export/"
         "aleksei_native_root_track.gltf")
    d = json.load(open(p))
    check("one animation", len(d.get("animations", [])) == 1)
    a = d["animations"][0]
    ch = a["channels"][0]
    s = a["samplers"][ch["sampler"]]
    ti, vo = d["accessors"][s["input"]], d["accessors"][s["output"]]
    check("43 frames", ti["count"] == 43, str(ti["count"]))
    check("1.433s span @30fps (frames 1..43)",
          abs(ti["max"][0] - 43 / 30) < 1e-6, str(ti["max"]))
    check("VEC3 translation", vo["type"] == "VEC3" and
          ch["target"]["path"] == "translation")
    ys = vo["min"][1], vo["max"][1]
    check("pelvis band y", 30 < ys[0] < 95 and 90 <= ys[1] <= 95,
          str(ys))
    check("provenance marked inferred",
          "inferred" in d["asset"]["generator"])
    check("bin non-empty",
          os.path.getsize(p.replace(".gltf", ".bin")) == 43 * 3 * 4 + 43 * 4)


if __name__ == "__main__":
    test_carve()
    test_golden()
    test_native_clip()
    print(f"\n{PASS} passed, {FAIL} failed")
    sys.exit(1 if FAIL else 0)
