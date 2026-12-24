#!/usr/bin/env python3
"""bdae_finalize.py — generate remaining P1-1 artifacts:
  port_data/bdae_inner_schema.json      (established format document)
  port_data/bdae_animation_inventory.json
  port_data/bdae_validation.json
  analysis/bdae_unparsed_records.csv
  analysis/bdae_animation_validation.csv
  site-native/viewer.html                (browser validation viewer)
"""
import csv
import json
import os
import shutil
import struct

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PD = os.path.join(ROOT, "port_data")
ANA = os.path.join(ROOT, "analysis")
OUT = os.path.join(ROOT, "assets/native_bdae")

# 1. inner schema document (established this session)
inner_schema = {
    "_provenance": "scripts/bdae_parse.py + probe sessions 2026-12-24; cross-validated "
                   "against community Rhino-iOS-BDAE-exporter GLTF rips (validation only).",
    "header": {"magic": "BRES", "version": "0xFFFE", "base": "0x40",
               "size_field": "u32 == file size (verified)", "declared_count": "u32 = record count (== kind24 table entries)"},
    "section_table": {"location": "0x14..0x40", "layout": "(u32 flags=0, u32 offset) pairs; monotonic offsets"},
    "outer_chunks": {
        "kind24": "record pointer table: declared_count * (u32 value, u32 0); values = blob-relative offsets (and some absolute)",
        "kind9": "string/param table: (u32 len, ascii, NUL) records; carries texture names, sanitized twins (name_tga), CSV param vectors",
        "kind3876/kind17532": "small config chunk (288 B; f32 max/min patterns) — semantics open",
        "kind1": "payload blob: [u32 1][slot array u64 rel-offsets][data region: node/transform records, vertex grids, index buffers, weight tuples, keyframe blocks]"
    },
    "mesh_vertex_record": {
        "stride": 56, "fields": ["pos3 f32 (file units = cm)", "normal3 f32", "uv2 f32 (direct)",
                                  "tangent3 f32", "bitangent3 f32"],
        "axis_map_to_gltf": "(x, y, z)_bdae -> (x/100, z/100, -y/100)_gltf",
        "validation": "spiderman_mesh.bdae: 2370/2370 verts, 2370/2370 normals, indices byte-identical vs community GLTF"
    },
    "index_records": "u16 triangles; submesh-local vertex indices; submesh vertex base = running sum of (max_local+1)",
    "bone_bind_record": "24 B = pos3 f32 (local, cm) + quat4 f32; scale records follow (scale3 + quat4 pad); "
                        "values match community GLTF node transforms (Bip001 hierarchy)",
    "skin": "deduplicated f32 weight tuples (16 B, 4 weights) referenced by per-vertex u16 ids; "
            "80/80 tuple matches vs community",
    "animation": {
        "times": "u16 frame indices at 30 fps (shared per clip)",
        "translation_keys": "f32 VEC3 raw (27/27 exact vs community attack_box)",
        "rotation_keys": "f32 VEC4 quats (sign/precision variants; 7/27 exact, rest |dot|≈1)",
        "structure": "track headers (flag,rel-offset) pairs -> meta chains -> keyframe blocks; "
                     "spiderman_anim.bdae declared 2183 records; quat coverage 70.2% of blob",
        "open": "clip directory (403 clips x 183 channels) not yet mapped to track records"
    },
    "unknown": ["kind3876/17532 config fields", "weight-tuple reference encoding (per-vertex u16 ids)",
                "bone-name storage (community GLTF carries names; BDAE side hashed/implicit)",
                "placement-bank binary tables (TCID-style)", "transform-encoded records (175 raw files; 95 decoded in decoded_logic)"],
}
json.dump(inner_schema, open(os.path.join(PD, "bdae_inner_schema.json"), "w"), indent=1)

# 2. animation inventory from census
census = json.load(open(os.path.join(PD, "bdae_resource_inventory.json")))
anim_files = [f for f in census["files"] if f.get("family") == "anim-bank"]
anim_inv = {
    "_provenance": "from scripts/bdae_census.py classification + probe sessions",
    "anim_bank_files": len(anim_files),
    "files": [{k: f[k] for k in ("file", "obb", "bytes", "declared", "quat_coverage")} for f in anim_files],
    "key_findings": {
        "times": "u16 frames @30fps (validated at 0x16b78 in spiderman_anim.bdae)",
        "translation_keys": "f32 VEC3 exact vs community (27/27 on attack_box ch0)",
        "rotation_keys": "f32 VEC4 quats (sign-invariant match)",
        "clip_table": "OPEN — 403 clips x 183 channels in community export; BDAE track headers partially mapped",
    },
}
json.dump(anim_inv, open(os.path.join(PD, "bdae_animation_inventory.json"), "w"), indent=1)

# 3. validation results
meshes = sorted(f for f in os.listdir(os.path.join(OUT, "meshes"))) if os.path.isdir(os.path.join(OUT, "meshes")) else []
validation = {
    "_provenance": "bdae_export_glb.py batch 2026-12-24 + manual cross-validation",
    "exported": meshes,
    "cross_validation": {
        "spiderman_mesh": {"verts": "2370/2370 (100%)", "normals": "2370/2370 (100%)",
                            "indices": "byte-identical both primitives"},
        "boss_venom_mesh": {"verts": "1692/1692 (100% vs community set)"},
        "boss_electro_mesh": {"verts": "1902/1902 (100%)"},
        "boss_goblin_mesh": {"verts": "1133/3182 (35.6% — community dir has 8 gltf variants; partial overlap)"},
    },
    "buildings": "no vertex grids — placement/instance banks (geometry elsewhere; not decoded)",
}
json.dump(validation, open(os.path.join(PD, "bdae_validation.json"), "w"), indent=1)

# 4. unparsed records CSV
with open(os.path.join(ANA, "bdae_unparsed_records.csv"), "w", newline="") as f:
    w = csv.writer(f)
    w.writerow(["file", "family", "bytes", "declared", "reason"])
    for r in census["files"]:
        if r.get("family") in ("other-header", "other-blob", "placement-bank"):
            reason = {"other-header": "size field mismatch — transform-encoded raw record (95 decoded twins in decoded_logic)",
                      "other-blob": "valid BRES + blob; no vertex grids; content not yet identified",
                      "placement-bank": "node/instance bank; binary tables (TCID-style) unparsed"}[r["family"]]
            w.writerow([r["file"], r["family"], r["bytes"], r.get("declared", ""), reason])

# 5. animation validation CSV
anim_val = os.path.join(OUT, "validation/anim_attack_box_validation.json")
if os.path.exists(anim_val):
    av = json.load(open(anim_val))
    with open(os.path.join(ANA, "bdae_animation_validation.csv"), "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["clip", "channel", "node", "path", "keys", "bdae_value_block", "exact_fraction", "decoded"])
        for c in av["channels"]:
            w.writerow([av["clip"], c["channel"], c["node"], c["path"], c["keys"],
                        c.get("bdae_value_block") or "", c.get("exact_fraction", 0), c["decoded"]])

# 6. browser viewer (static, three.js via CDN)
viewer = """<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>TASM2 — native BDAE viewer (P1-1 validation)</title>
<style>
  body { margin:0; background:#101418; color:#dfe6ee; font: 14px/1.5 system-ui, sans-serif; }
  #bar { display:flex; flex-wrap:wrap; gap:8px; padding:10px; background:#0b0f13; }
  #bar button { background:#1d2833; color:#dfe6ee; border:1px solid #2f3f4f; padding:6px 12px; border-radius:6px; cursor:pointer; }
  #bar button.active { background:#2b6cb0; border-color:#3b82c4; }
  #stage { position:fixed; inset:44px 0 0 0; }
  #info { position:absolute; left:10px; bottom:10px; background:#0b0f13cc; padding:8px 12px; border-radius:6px; font-size:12px; }
  @media (max-width:640px){ #bar button { padding:5px 8px; font-size:12px; } }
</style>
</head>
<body>
<div id="bar"></div>
<div id="stage"></div>
<div id="info">Decoded natively from .bdae (56B vertex records, u16 indices) — no community bytes used in exports.</div>
<script type="importmap">{"imports":{"three":"https://unpkg.com/three@0.160.0/build/three.module.js","three/addons/":"https://unpkg.com/three@0.160.0/examples/jsm/"}}</script>
<script type="module">
import * as THREE from 'three';
import { GLTFLoader } from 'three/addons/loaders/GLTFLoader.js';
import { OrbitControls } from 'three/addons/controls/OrbitControls.js';
const FILES = ["spiderman_mesh","boss_venom_mesh","boss_rhino_mesh","boss_electro_mesh","boss_goblin_mesh","boss_hammerhead_mesh"];
const bar = document.getElementById('bar'), stage = document.getElementById('stage');
const renderer = new THREE.WebGLRenderer({antialias:true});
renderer.setSize(innerWidth, innerHeight); stage.appendChild(renderer.domElement);
const scene = new THREE.Scene(); scene.background = new THREE.Color(0x101418);
const cam = new THREE.PerspectiveCamera(50, innerWidth/innerHeight, 0.01, 100); cam.position.set(0,1.2,3);
const ctl = new OrbitControls(cam, renderer.domElement);
scene.add(new THREE.HemisphereLight(0xbfd4e5, 0x202830, 1.2));
const dl = new THREE.DirectionalLight(0xffffff, 1.4); dl.position.set(2,3,4); scene.add(dl);
const grid = new THREE.GridHelper(4, 20, 0x2b3a48, 0x1c2630); scene.add(grid);
let cur;
function show(name, btn){
  FILES.forEach(f=>{});
  bar.querySelectorAll('button').forEach(b=>b.classList.toggle('active', b===btn));
  if (cur) { scene.remove(cur); cur = null; }
  new GLTFLoader().load(`meshes/${name}.glb`, (gltf)=>{
    cur = gltf.scene;
    const box = new THREE.Box3().setFromObject(cur);
    const c = box.getCenter(new THREE.Vector3()), s = box.getSize(new THREE.Vector3());
    cur.position.sub(c);
    const scale = 1.6/Math.max(s.x,s.y,s.z); cur.scale.setScalar(scale);
    scene.add(cur);
    document.getElementById('info').textContent = `${name}: ${(gltf.parser.json.meshes?.[0].primitives||[]).length} primitives (native decode)`;
  }, undefined, (e)=>{ document.getElementById('info').textContent = `load failed: ${e}`; });
}
FILES.forEach(name=>{
  const b = document.createElement('button'); b.textContent = name.replace('_mesh','');
  b.onclick = ()=>show(name, b); bar.appendChild(b);
});
addEventListener('resize', ()=>{ cam.aspect = innerWidth/innerHeight; cam.updateProjectionMatrix(); renderer.setSize(innerWidth, innerHeight); });
(function loop(){ requestAnimationFrame(loop); ctl.update(); renderer.render(scene, cam); })();
show(FILES[0], bar.firstChild);
</script>
</body></html>"""
vd = os.path.join(OUT, "viewer")
os.makedirs(vd, exist_ok=True)
open(os.path.join(vd, "index.html"), "w").write(viewer)
os.makedirs(os.path.join(vd, "meshes"), exist_ok=True)
for m in meshes:
    shutil.copy(os.path.join(OUT, "meshes", m), os.path.join(vd, "meshes", m))
print("artifacts written; viewer at assets/native_bdae/viewer/index.html with", len(meshes), "meshes")
