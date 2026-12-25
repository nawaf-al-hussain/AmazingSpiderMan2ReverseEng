#!/usr/bin/env python3
"""bres_batch_export.py — P6.3c: export ALL decoded native animation
blocks of a character as a multi-animation glTF (one animation per
block; translation + rotation channels on the reconstructed biped).
Stream→bone association is inferred (FILE_FORMATS §7.3, open item);
byte-offset provenance is kept in animation names and the catalog CSV.

Usage: python3 scripts/bres_batch_export.py <char_blocks_catalog.json> <outdir>
"""
import csv
import json
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from bres_anim_export import build_skeleton, decode_times, encode_times, \
    emit_gltf_animation

BONES = ["Bip001_Pelvis", "Bip001_Spine", "Bip001_Spine1", "Bip001_Spine2",
         "Bip001_Neck", "Bip001_Head", "Bip001_L_Clavicle",
         "Bip001_L_UpperArm", "Bip001_L_Forearm", "Bip001_L_Hand",
         "Bip001_R_Clavicle", "Bip001_R_UpperArm", "Bip001_R_Forearm",
         "Bip001_R_Hand", "Bip001_L_Thigh", "Bip001_L_Calf",
         "Bip001_L_Foot", "Bip001_L_Toe0", "Bip001_R_Thigh",
         "Bip001_R_Calf", "Bip001_R_Foot", "Bip001_R_Toe0"]


def main():
    cat_path, outdir = sys.argv[1], sys.argv[2]
    os.makedirs(outdir, exist_ok=True)
    cat = json.load(open(cat_path))
    char = cat["file"].replace("_anim.bdae", "").replace(".bdae", "")
    b = open(os.path.join(os.path.dirname(os.path.dirname(cat_path)),
                          "obb_main_extracted", cat["file"]), "rb").read()
    bones = BONES + [f"Bip001_Extra{i:02d}" for i in range(8)]
    nodes, idx, roots = build_skeleton(bones)
    doc = {"nodes": nodes, "scenes": [{"nodes": roots}], "scene": 0,
           "accessors": [], "bufferViews": [],
           "asset": {"version": "2.0",
                     "generator": f"bres_batch_export P6.3 — native "
                                  f"animation blocks of {cat['file']} "
                                  f"(time-run anchored; stream→bone "
                                  f"inferred, §7.3)"}}
    buf = b""
    anims, rows = [], []
    for blk in cat["blocks"]:
        nf = blk["frames"]
        times = decode_times(encode_times([f / 30.0 for f in
                                           range(1, nf + 1)]))
        tracks = {}
        for si, s in enumerate(blk["vec3_streams"]):
            vals = list(struct.unpack_from(f"<{nf*3}f", b, s["off"]))
            vals = [round(v, 4) for v in vals]
            tracks[f"{bones[si]}-node-translation"] = (times, vals)
        for si, s in enumerate(blk["quat4_streams"]):
            vals = list(struct.unpack_from(f"<{nf*4}f", b, s["off"]))
            vals = [round(v, 4) for v in vals]
            tracks[f"{bones[si]}-node"] = (times, vals)
        name = f"block_{blk['block']:02d}_0x{blk['times_off']:X}"
        anim, buf, matched = emit_gltf_animation(doc, buf, name, tracks)
        anims.append(anim)
        ys = [vals for k, v in tracks.items()
              if k.endswith("-node-translation")][0][1::3]
        rows.append([char, blk["block"], hex(blk["times_off"]), nf,
                     round(nf / 30.0, 2), len(blk["vec3_streams"]),
                     len(blk["quat4_streams"]), matched,
                     round(min(ys), 1), round(max(ys), 1)])
    doc["animations"] = anims
    gltf = {"scene": 0, "scenes": doc["scenes"], "asset": doc["asset"],
            "nodes": doc["nodes"], "accessors": doc["accessors"],
            "bufferViews": doc["bufferViews"],
            "buffers": [{"byteLength": len(buf)}],
            "animations": doc["animations"]}
    outp = os.path.join(outdir, f"{char}_native_blocks.gltf")
    json.dump(gltf, open(outp, "w"), indent=1)
    open(outp.replace(".gltf", ".bin"), "wb").write(buf)
    with open(os.path.join(outdir, f"{char}_blocks_catalog.csv"), "w",
              newline="") as f:
        w = csv.writer(f)
        w.writerow(["char", "block", "times_off", "frames", "seconds",
                    "vec3", "quat4", "channels", "root_y_min",
                    "root_y_max"])
        w.writerows(rows)
    print(f"{char}: {len(anims)} animations, {len(buf)}B buffer -> {outp}")


if __name__ == "__main__":
    main()
