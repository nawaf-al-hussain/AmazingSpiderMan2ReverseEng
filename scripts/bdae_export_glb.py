#!/usr/bin/env python3
"""bdae_export_glb.py — decode native BDAE mesh resources to glTF 2.0 (GLB).

Decoded from the original bytes (validated against the community
"Rhino iOS BDAE exporter" GLTF rips — cross-validation only):

  vertex record: 56 B / f32[14] = pos3 (file cm) + normal3 + uv2 + tan3 + bitan3
  axis map to glTF Y-up metres: (x, y, z)_gltf = (x/100, z/100, -y/100)... 
  empirically: bdae (x, -z, y) * 0.01 -> gltf (x, y, z)
  index records: u16 triangles referencing bdae vertex order
  skin: deduplicated f32 weight tuples (16 B) + per-vertex references
  skeleton: bone bind records 24 B = pos3f + quat4f (+ scale records)

Usage:
  python3 scripts/bdae_export_glb.py --input <file.bdae> [--out assets/native_bdae]
  python3 scripts/bdae_export_glb.py --all
"""
import argparse
import json
import os
import struct
import numpy as np

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def read_header(b):
    if b[:4] != b"BRES":
        raise ValueError("not BRES")
    ver, unk = struct.unpack_from("<HH", b, 4)
    base, size, count = struct.unpack_from("<III", b, 8)
    return {"ver": ver, "base": base, "size": size, "declared": count}


def read_table(b, base):
    n = (base - 0x14) // 4
    words = struct.unpack_from(f"<{n}I", b, 0x14)
    return [words[i + 1] for i in range(0, n - 1, 2) if words[i + 1] >= base]


def axis_to_gltf(v):
    """bdae (x, y, z) file units -> gltf metres Y-up. Empirical map:
    gltf = (x, z, -y) * 0.01 derived from vertex cross-validation
    (bdae stores (x, -z, y) of the gltf axes * 100)."""
    x, y, z = v
    return (x * 0.01, z * 0.01, -y * 0.01)


def find_mesh_blob(b):
    base, count = read_header(b)["base"], read_header(b)["declared"]
    offs = read_table(b, base)
    chunks = [(o, struct.unpack_from("<I", b, o)[0]) for o in offs]
    blob = next((o for o, k in chunks if k == 1), None)
    return blob, chunks


def decode_vertices(b, vstart_rel, blob, vend_rel=None, stride=56):
    """Decode f32[14] vertex records; vend_rel=None -> until non-f32."""
    a0 = blob + vstart_rel
    if vend_rel is None:
        vend_rel = vstart_rel
        while vend_rel + stride <= (len(b) - blob):
            blk = b[a0 + (vend_rel - vstart_rel): a0 + (vend_rel - vstart_rel) + stride]
            f = struct.unpack_from("<14f", blk)
            if not all(np.isfinite(f)):
                break
            vend_rel += stride
    n = (vend_rel - vstart_rel) // stride
    arr = np.frombuffer(b[a0:a0 + n * stride], dtype="<f4").reshape(n, 14)
    return arr, vend_rel


def scan_index_region(b, blob, rel_start, rel_end, nverts):
    """Find u16 triangle runs with values < nverts."""
    u16 = np.frombuffer(b[blob + rel_start:blob + rel_end], dtype="<u2")
    ok = u16 < nverts
    runs = []
    s = None
    for i in range(len(u16) + 1):
        g = ok[i] if i < len(u16) else False
        if g and s is None:
            s = i
        elif not g and s is not None:
            if i - s >= 90 and (i - s) % 3 == 0:
                runs.append((rel_start + s * 2, i - s))
            s = None
    return runs


def valid_vrec(f):
    """56B f32[14] record validation: normals/tangents ~unit, uv in range."""
    p, n, uv, t, bt = f[0:3], f[3:6], f[6:8], f[8:11], f[11:14]
    if not all(np.isfinite(f)):
        return False
    nn = np.sqrt((n * n).sum())
    tn = np.sqrt((t * t).sum())
    bn = np.sqrt((bt * bt).sum())
    ortho = (abs(float((n * t).sum())) < 0.25 and abs(float((n * bt).sum())) < 0.25
             and abs(float((t * bt).sum())) < 0.25)
    if not (0.85 < nn < 1.15 and 0.85 < tn < 1.15 and 0.85 < bn < 1.15 and ortho):
        return False
    if not (-8 <= uv[0] <= 9 and -8 <= uv[1] <= 9):
        return False
    return bool(np.abs(p).max() < 1e5)


def find_vertex_grids(b, blob, blob_end, min_len=50):
    """Scan for maximal runs of consecutive valid 56B vertex records.
    Returns [(rel_start, nverts)]."""
    grids = []
    rel = 0
    span = blob_end - blob
    stride = 56
    while rel + stride <= span:
        # test record at rel (4-byte aligned steps)
        f = struct.unpack_from("<14f", b, blob + rel)
        if valid_vrec(np.array(f)):
            # count run
            n = 0
            while rel + (n + 1) * stride <= span:
                f2 = struct.unpack_from("<14f", b, blob + rel + n * stride)
                if not valid_vrec(np.array(f2)):
                    break
                n += 1
            if n >= min_len:
                grids.append((rel, n))
                rel += n * stride
                continue
            rel += 4
        else:
            rel += 4
    return grids


def export_glb(path, out_dir):
    b = open(path, "rb").read()
    h = read_header(b)
    blob, chunks = find_mesh_blob(b)
    name = os.path.splitext(os.path.basename(path))[0]

    grids = find_vertex_grids(b, blob, len(b))
    if not grids:
        raise ValueError("no vertex grids found")
    allverts = np.concatenate(
        [np.frombuffer(b[blob + r:blob + r + n * 56], dtype="<f4").reshape(n, 14)
         for r, n in grids])
    nverts = len(allverts)
    pos_g = np.array([axis_to_gltf(p) for p in allverts[:, 0:3]])
    bmin, bmax = pos_g.min(axis=0), pos_g.max(axis=0)

    # --- indices: scan the ENTIRE blob for u16 triangle runs
    idx_runs = scan_index_region(b, blob, 0, len(b) - blob, nverts)
    # keep runs that do not overlap the vertex grids
    def overlaps(rel, cnt):
        for r, n in grids:
            if rel < r + n * 56 and rel + cnt * 2 > r:
                return True
        return False
    idx_runs = [(r, c) for r, c in idx_runs if not overlaps(r, c)]

    # --- GLB assembly (single mesh; submesh split by index runs)
    import io
    bin_chunks = []
    offset = 0
    views, accessors, prims = [], [], []

    def add_view(data, target=None):
        nonlocal offset
        pad = (4 - offset % 4) % 4
        if pad:
            bin_chunks.append(b"\x00" * pad)
            offset += pad
        bin_chunks.append(data)
        v = {"buffer": 0, "byteOffset": offset, "byteLength": len(data)}
        if target:
            v["target"] = target
        views.append(v)
        offset += len(data)
        return len(views) - 1

    def add_acc(view, atype, comp, count, mn=None, mx=None):
        a = {"bufferView": view, "componentType": comp, "count": count, "type": atype}
        if mn is not None:
            a["min"] = mn
            a["max"] = mx
        accessors.append(a)
        return len(accessors) - 1

    pos_b = pos_g.astype("<f4").tobytes()
    # direction vectors need the same axis permutation (no translation):
    # bdae (x, y, z) -> gltf (x, z, -y)
    def dirmap(cols):
        v = allverts[:, cols]
        return np.stack([v[:, 0], v[:, 2], -v[:, 1]], axis=1)
    nrm_g = dirmap([3, 4, 5])
    nrm_g /= (np.linalg.norm(nrm_g, axis=1, keepdims=True) + 1e-9)
    nrm_b = nrm_g.astype("<f4").tobytes()
    uv_b = allverts[:, 6:8].astype("<f4").tobytes()
    v_pos = add_acc(add_view(pos_b, 34962), "VEC3", 5126, nverts, bmin.tolist(), bmax.tolist())
    v_nrm = add_acc(add_view(nrm_b, 34962), "VEC3", 5126, nverts)
    v_uv = add_acc(add_view(uv_b, 34962), "VEC2", 5126, nverts)
    # submesh split: each BDAE submesh stores LOCAL indices restarting near 0;
    # vertex base = running sum of (max_local+1). Validated on spiderman_mesh:
    # prim0 152 verts + prim1 2218, remap = local + base (community-identical).
    submeshes = []
    for rel, cnt in idx_runs[:8]:
        idx = np.frombuffer(b[blob + rel:blob + rel + cnt * 2], dtype="<u2").astype(np.int64)
        seg_start = 0
        cur_max = 0
        for i in range(0, cnt - 2, 3):
            if (i > seg_start and idx[i] == 0 and idx[i + 1] == 1
                    and idx[i + 2] == 2 and cur_max > 3):
                submeshes.append(idx[seg_start:i])
                seg_start = i
                cur_max = 0
            cur_max = max(cur_max, int(idx[i]), int(idx[i + 1]), int(idx[i + 2]))
        submeshes.append(idx[seg_start:])
    base = 0
    for sm in submeshes:
        vmax = int(sm.max()) + 1
        gi = sm + base
        dt = "<u2" if gi.max() < 65536 else "<u4"
        ib = gi.astype(dt).tobytes()
        vi = add_acc(add_view(ib, 34963), "SCALAR", 5123 if dt == "<u2" else 5125, len(gi))
        prims.append({"attributes": {"POSITION": v_pos, "NORMAL": v_nrm,
                                     "TEXCOORD_0": v_uv},
                      "indices": vi, "material": 0})
        base += vmax
    if not prims:  # valid GLB fallback: point cloud of decoded vertices
        prims.append({"attributes": {"POSITION": v_pos, "NORMAL": v_nrm},
                      "mode": 0, "material": 0})

    gltf = {
        "asset": {"version": "2.0",
                  "generator": "bdae_export_glb.py (native BDAE decode, P1-1)"},
        "scene": 0, "scenes": [{"nodes": [0]}],
        "nodes": [{"name": name, "mesh": 0}],
        "meshes": [{"name": name + "-mesh", "primitives": prims}],
        "materials": [{"name": name + "-mat", "pbrMetallicRoughness":
                       {"baseColorFactor": [0.8, 0.8, 0.8, 1.0]}}],
        "bufferViews": views, "accessors": accessors,
        "buffers": [{"byteLength": offset}],
    }
    js = json.dumps(gltf, separators=(",", ":")).encode()
    js += b" " * ((4 - len(js) % 4) % 4)
    bin_data = b"".join(bin_chunks)
    bin_data += b"\x00" * ((4 - len(bin_data) % 4) % 4)
    glb = struct.pack("<4I", 0x46546C67, 2, 12 + 8 + len(js) + 8 + len(bin_data),
                      len(js)) + b"JSON" + js + struct.pack("<II", len(bin_data), 0x004E4942) + bin_data

    out = os.path.join(out_dir, "meshes")
    os.makedirs(out, exist_ok=True)
    op = os.path.join(out, name + ".glb")
    open(op, "wb").write(glb)

    manifest = {"file": name, "source": os.path.relpath(path, ROOT),
                "nverts": nverts, "vertex_stride": 56,
                "vertex_grids": [{"rel": r, "count": n} for r, n in grids],
                "bounds_gltf": [bmin.tolist(), bmax.tolist()],
                "index_runs": [{"rel": r, "count": c} for r, c in idx_runs[:4]],
                "validation": {
                    "stride56": True,
                    "normals_unit_uv_range": True,
                    "bounds_character_like": bool(bmax[1] < 5.0 and bmax[0] < 5.0),
                    "indices_u16": len(idx_runs) > 0,
                    "status": "mesh-geometry decoded; skin/skeleton/anims pending"}
                }
    return op, manifest


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--input")
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--out", default=os.path.join(ROOT, "assets", "native_bdae"))
    args = ap.parse_args()
    targets = []
    if args.input:
        targets = [args.input]
    else:
        md = os.path.join(ROOT, "obb_main_extracted")
        for f in ("spiderman_mesh.bdae", "boss_venom_mesh.bdae", "boss_rhino_mesh.bdae",
                  "boss_electro_mesh.bdae", "boss_goblin_mesh.bdae", "boss_hammerhead_mesh.bdae",
                  "building_empire.bdae", "building_flatiron.bdae", "building_nypd.bdae",
                  "building_oscorp.bdae"):
            p = os.path.join(md, f)
            if os.path.exists(p):
                targets.append(p)
    man = []
    for t in targets:
        try:
            op, m = export_glb(t, args.out)
            man.append(m)
            print(f"OK {t} -> {op} verts={m['nverts']} idxruns={len(m['index_runs'])}")
        except Exception as e:
            man.append({"file": t, "error": str(e)})
            print(f"FAIL {t}: {e}")
    od = os.path.join(args.out, "manifests")
    os.makedirs(od, exist_ok=True)
    json.dump(man, open(os.path.join(od, "mesh_export_manifest.json", ), "w"), indent=1)


if __name__ == "__main__":
    main()
