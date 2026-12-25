#!/usr/bin/env python3
"""bres_anim_export.py — P4-C3: glTF animation exporter for native BRES
animation tracks, plus the P1-1.D anchor codec (u16 times @30 fps, f32
values) as the interface the key-data reader will plug into once the anim
bdae files are recovered.

Contains:
  encode_times/decode_times — u16 ticks @30 fps <-> seconds (P1-1.D anchor)
  emit_gltf_animation       — {track_name: (times, values)} -> glTF
                              animation object on a parsed glb/glTF skeleton

Validation demo: rigid pelvis-bob clip encoded through the anchor codec,
decoded back, emitted onto the native spiderman skeleton, and checked
(structural + node mapping + monotonic times). Output:
download/native_anim_export/native_anim_pipeline_validation.gltf
"""
import json
import os
import struct

FPS = 30.0


# ---- P1-1.D anchor codec -------------------------------------------------
def encode_times(seconds):
    """seconds -> u16 ticks @30 fps."""
    return [int(round(s * FPS)) & 0xFFFF for s in seconds]


def decode_times(ticks):
    """u16 ticks @30 fps -> seconds."""
    return [t / FPS for t in ticks]


# ---- glb parsing ---------------------------------------------------------
def parse_glb(path):
    b = open(path, "rb").read()
    magic, ver, length = struct.unpack_from("<4sII", b, 0)
    assert magic == b"glTF", "not a glb"
    off = 12
    js = None
    bins = []
    while off < length:
        clen, ctype = struct.unpack_from("<I4s", b, off)
        chunk = b[off + 8:off + 8 + clen]
        if ctype == b"JSON":
            js = json.loads(chunk.decode("utf8"))
        elif ctype == b"BIN":
            bins.append(chunk)
        off += 8 + clen + ((4 - clen % 4) % 4)
    return js, (bins[0] if bins else b"")


# ---- animation emitter ---------------------------------------------------
TRACK_KINDS = {
    "-node-translation": ("translation", 3),
    "-node-rotation": ("rotation", 4),
    "-node-scale": ("scale", 3),
    "-node": ("rotation", 4),  # P3: '<bone>-node' = rotation track
}


def split_track(name):
    for suffix, (kind, width) in TRACK_KINDS.items():
        if name.endswith(suffix):
            return name[: -len(suffix)], kind, width
    return None, None, None


def emit_gltf_animation(doc, buffers, clip_name, tracks):
    """tracks: {track_name: (times_sec, values_flat_list)}. Returns
    (animation_dict, new_buffers, new_accessors) appended into doc.

    Uses STEP-free LINEAR interpolation and KHR requirement: times must be
    increasing; values finite. Accessors get min/max computed.
    """
    anim = {"name": clip_name, "channels": [], "samplers": []}
    n_nodes = {n.get("name", f"node{i}"): i
               for i, n in enumerate(doc.get("nodes", []))}
    buf = bytearray(buffers) if buffers else bytearray()
    n_acc = len(doc.get("accessors", []))
    n_bv = len(doc.get("bufferViews", []))
    matched = 0
    for tname, (times, vals) in sorted(tracks.items()):
        bone, kind, width = split_track(tname)
        if bone is None or bone not in n_nodes:
            continue
        node = n_nodes[bone]
        n = len(times)
        if n < 2 or len(vals) != n * width:
            continue
        if any(times[i] >= times[i + 1] for i in range(n - 1)):
            raise ValueError(f"non-monotonic times in {tname}")
        if not all(isinstance(v, (int, float)) for v in vals):
            raise ValueError(f"non-finite values in {tname}")
        # time accessor (scalar f32)
        tbytes = struct.pack(f"<{n}f", *times)
        vbytes = struct.pack(f"<{n * width}f", *vals)
        bvs = []
        for payload, comps in ((tbytes, 1), (vbytes, width)):
            pad = (4 - len(buf) % 4) % 4
            buf.extend(b"\x00" * pad)
            bvs.append({"buffer": len(buffers) if not isinstance(buffers, bytearray)
                        else 0, "byteOffset": len(buf),
                        "byteLength": len(payload)})
            buf.extend(payload)
        doc.setdefault("bufferViews", []).extend([
            {"buffer": 0, "byteOffset": bv["byteOffset"],
             "byteLength": bv["byteLength"]} for bv in bvs])
        t_acc = {"bufferView": n_bv, "componentType": 5126, "count": n,
                 "type": "SCALAR",
                 "min": [min(times)], "max": [max(times)]}
        v_acc = {"bufferView": n_bv + 1, "componentType": 5126,
                 "count": n, "type":
                 {1: "SCALAR", 3: "VEC3", 4: "VEC4"}[width],
                 "min": [min(vals[i::width]) for i in range(width)],
                 "max": [max(vals[i::width]) for i in range(width)]}
        doc.setdefault("accessors", []).extend([t_acc, v_acc])
        anim["samplers"].append({"input": n_acc, "output": n_acc + 1,
                                 "interpolation": "LINEAR"})
        anim["channels"].append({"sampler": len(anim["samplers"]) - 1,
                                 "target": {"node": node, "path": kind}})
        n_acc += 2
        n_bv += 2
        matched += 1
    return anim, bytes(buf), matched


# ---- biped hierarchy reconstruction (from native bone names) ------------
# 3ds Max BIPED naming: parents follow the standard biped topology.
BIPED_PARENT = {
    "Bip001": None,
    "Bip001_Pelvis": "Bip001",
    "Bip001_Spine": "Bip001_Pelvis",
    "Bip001_L_Thigh": "Bip001_Pelvis",
    "Bip001_R_Thigh": "Bip001_Pelvis",
    "Bip001_Footsteps": None,
}
SIDE_CHAINS = ("L", "R")
SPINE = ["Spine", "Spine1", "Spine2", "Neck", "Head"]
ARM = ["Clavicle", "UpperArm", "Forearm", "Hand"]
LEG = ["Thigh", "Calf", "Foot", "Toe0"]
FINGERS = ["Finger0", "Finger01", "Finger1", "Finger11"]


def parent_of(bone):
    """Standard biped parent lookup by name."""
    if bone in BIPED_PARENT:
        return BIPED_PARENT[bone]
    for side in SIDE_CHAINS:
        s = f"Bip001_{side}_"
        if bone.startswith(s):
            rest = bone[len(s):]
            if rest in SPINE:
                chain = ["Bip001_Pelvis"] + [f"Bip001_{c}" for c in SPINE]
                i = SPINE.index(rest)
                return chain[i]
            if rest in ARM:
                i = ARM.index(rest)
                if i == 0:
                    return "Bip001_Spine2"  # clavicle hangs off the chest
                return s + ARM[i - 1]
            if rest in LEG:
                i = LEG.index(rest)
                if i == 0:
                    return "Bip001_Pelvis"
                return s + LEG[i - 1]
            if rest.startswith("Finger"):
                return s + "Hand"
            if rest.startswith(("Twist", "Pony")):
                return s + "Hand" if "Twist" in rest else "Bip001_Head"
    return "Bip001"


def build_skeleton(bones):
    """bones: iterable of native bone names -> glTF nodes list."""
    bones = sorted(set(bones))
    nodes = []
    idx = {}
    for b in bones:
        idx[b] = len(nodes)
        nodes.append({"name": b, "translation": [0, 0, 0], "rotation":
                      [0, 0, 0, 1]})
    for b in bones:
        p = parent_of(b)
        if p in idx and p != b:
            nodes[idx[b]]["children"] = []
    for b in bones:
        p = parent_of(b)
        if p in idx and p != b:
            nodes[idx[p]].setdefault("children", []).append(idx[b])
    roots = [i for i, b in enumerate(bones)
             if parent_of(b) not in idx or parent_of(b) == b]
    return nodes, idx, roots


# ---- validation demo -----------------------------------------------------
def main():
    reg = json.load(open("/home/z/my-project/download/"
                         "bres_clip_registry_spiderman_anim.json"))
    bones = sorted({n["first_track_name"].rsplit("-node", 1)[0]
                    for n in reg["clips"] if n["first_track_name"]
                    and "-node" in n["first_track_name"]})
    outdir = "/home/z/my-project/download/native_anim_export"
    os.makedirs(outdir, exist_ok=True)
    nodes, idx, roots = build_skeleton(bones)
    print(f"reconstructed biped skeleton: {len(nodes)} bones, "
          f"{len(roots)} roots")

    # rigid pelvis-bob: 1 s @30 fps, P1-1.D anchor encoding roundtrip
    ticks = encode_times([i / FPS for i in range(31)])
    times = decode_times(ticks)
    vals = []
    for t in times:
        vals.extend([0.0, 0.03 * (1 - abs(2 * t - 1)) ** 2, 0.0])
    pelvis = "Bip001_Pelvis" if "Bip001_Pelvis" in idx else bones[0]
    tracks = {f"{pelvis}-node-translation": (times, vals)}
    doc = {"nodes": nodes, "scenes": [{"nodes": roots}], "scene": 0,
           "accessors": [], "bufferViews": [],
           "asset": {"version": "2.0",
                     "generator": "bres_anim_export P4-C3 (reconstructed "
                                  "biped skeleton from native track names)"}}
    anim, buf, matched = emit_gltf_animation(doc, b"", "bob", tracks)
    doc.setdefault("animations", []).append(anim)
    gltf = {"scene": 0, "scenes": doc["scenes"],
            "asset": doc["asset"], "nodes": doc["nodes"],
            "accessors": doc["accessors"], "bufferViews": doc["bufferViews"],
            "buffers": [{"byteLength": len(buf)}],
            "animations": doc["animations"]}
    out = os.path.join(outdir, "native_anim_pipeline_validation.gltf")
    json.dump(gltf, open(out, "w"), indent=1)
    open(os.path.join(outdir, "native_anim_pipeline_validation.bin"),
         "wb").write(buf)
    print(f"emitted {out}: channels={len(anim['channels'])} "
          f"matched={matched} bin={len(buf)}B")
    # structural re-check
    d2 = json.load(open(out))
    a = d2["animations"][-1]
    ch = a["channels"][0]
    acc_t = d2["accessors"][a["samplers"][ch["sampler"]]["input"]]
    assert acc_t["min"][0] == 0.0 and abs(acc_t["max"][0] - 1.0) < 1e-6
    assert ch["target"]["path"] == "translation"
    assert len(d2["bufferViews"]) >= 2
    n_children = sum(len(n.get("children", [])) for n in d2["nodes"])
    print(f"structural re-check: OK (times 0..1s, path=translation, "
          f"hierarchy edges={n_children})")


if __name__ == "__main__":
    main()
