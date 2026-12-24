#!/usr/bin/env python3
"""test_bdae_parse.py — reproducible tests for the BDAE parser/exporter (P1-1).

Golden fixtures are the committed files themselves (provenance in each test).
Run: python3 scripts/test_bdae_parse.py  (exit code 0 = all pass)
"""
import json
import os
import struct
import sys

import numpy as np

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "scripts"))

import bdae_export_glb as ex  # noqa: E402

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


def test_header():
    b = open(os.path.join(ROOT, "obb_main_extracted/spiderman_mesh.bdae"), "rb").read()
    h = ex.read_header(b)
    check("header magic", b[:4] == b"BRES")
    check("header version", h["ver"] == 0xFFFE)
    check("header size == file", h["size"] == len(b))
    check("declared count", h["declared"] == 476)
    # malformed: truncated file must raise
    try:
        ex.read_header(b[:10])
        check("truncated file rejected", False)
    except Exception:
        check("truncated file rejected", True)


def test_table_bounds():
    b = open(os.path.join(ROOT, "obb_main_extracted/spiderman_mesh.bdae"), "rb").read()
    offs = ex.read_table(b, 0x40)
    check("table offsets within file", all(0 < o < len(b) for o in offs))
    check("table monotonic", all(offs[i] < offs[i + 1] for i in range(len(offs) - 1)))
    blob = ex.find_mesh_blob(b)[0]
    check("blob kind 1 located", blob == 0x2C80)


def test_vertex_records():
    b = open(os.path.join(ROOT, "obb_main_extracted/spiderman_mesh.bdae"), "rb").read()
    blob, _ = ex.find_mesh_blob(b)
    grids = ex.find_vertex_grids(b, blob, len(b))
    check("exactly 1 grid", len(grids) == 1, str(grids))
    check("grid verts == 2370", grids and grids[0][1] == 2370, str(grids))
    if grids:
        r, n = grids[0]
        a = np.frombuffer(b[blob + r:blob + r + n * 56], dtype="<f4").reshape(n, 14)
        check("v0 pos (cm, axis map)", np.allclose(a[0, :3], [-7.01478, -6.02289, 167.76715], atol=1e-4))
        check("v0 normal unit", abs(np.linalg.norm(a[0, 3:6]) - 1.0) < 1e-3)
        check("v0 uv", np.allclose(a[0, 6:8], [0.52617, 0.2956], atol=1e-3))


def test_export_and_golden():
    out = os.path.join(ROOT, "assets/native_bdae")
    op, m = ex.export_glb(os.path.join(ROOT, "obb_main_extracted/spiderman_mesh.bdae"), out)
    glb = open(op, "rb").read()
    check("GLB magic", glb[:4] == b"glTF")
    ln = struct.unpack_from("<I", glb, 12)[0]
    g = json.loads(glb[20:20 + ln])
    check("GLB json parses", isinstance(g, dict))
    check("2 primitives", len(g["meshes"][0]["primitives"]) == 2)
    counts = [g["accessors"][p["indices"]]["count"] for p in g["meshes"][0]["primitives"]]
    check("index counts 756/10428", counts == [756, 10428], str(counts))
    check("total length == header", struct.unpack_from("<I", glb, 8)[0] == len(glb))
    check("manifest validation flags", m["validation"]["bounds_character_like"])


def test_malformed():
    try:
        ex.export_glb(os.path.join(ROOT, "obb_main_extracted/building_empire.bdae"),
                      os.path.join(ROOT, "assets/native_bdae"))
        check("placement bank rejected with ValueError", False)
    except ValueError as e:
        check("placement bank rejected with ValueError", "no vertex grids" in str(e))


if __name__ == "__main__":
    test_header()
    test_table_bounds()
    test_vertex_records()
    test_export_and_golden()
    test_malformed()
    print(f"\n{PASS} passed, {FAIL} failed")
    sys.exit(1 if FAIL else 0)
