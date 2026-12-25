#!/usr/bin/env python3
"""AnimatorController analysis for Spider Fighter 3 (Unity 6000.3.25f1).

Parses the UnityPy-dumped controller JSONs (v2 layout) into:
  - per-controller markdown state maps: docs/animations/<Name>.md
    (state -> clip(s) -> transitions with conditions and exit times)
  - controllers_summary.json (layers/states/parameters/clip bindings per
    controller) for the ANIMATIONS.md overview

State->clip resolution: a state's m_BlendTreeConstantArray[0].m_NodeArray
holds blend nodes; leaf nodes carry m_ClipID indexing the controller's
m_AnimationClips PPtr list, whose path_ids map to clip names via
assets/inventory.jsonl.
"""
import json
import os
import sys
from collections import defaultdict

REPO = "/tmp/my-project/work/heroes/HeroesRiseChampionsReverseEng"
CTRL = f"{REPO}/assets/animations/controllers"
OUT = f"{REPO}/docs/animations"
INV = f"{REPO}/assets/inventory.jsonl"

COND_MODE = {1: "== true", 2: "== false", 3: ">", 4: "<", 6: "==", 7: "!="}


def clip_names_from_inventory():
    m = {}
    for line in open(INV):
        r = json.loads(line)
        if r["type"] == "AnimationClip" and r.get("name"):
            m[r["path_id"]] = r["name"]
    return m


def load_tos(d):
    tos = {}
    for e in d.get("m_TOS", []):
        if isinstance(e, dict):
            tos[e.get("m_Hash")] = e.get("m_String", "")
        elif isinstance(e, (list, tuple)) and len(e) >= 2:
            tos[e[0]] = e[1]
    return tos


def node_clips(node, clips_ppids, clip_names):
    """Resolve a blend node to clip name(s)."""
    node = node.get("data", node)
    kids = node.get("m_ChildIndices", [])
    if kids:
        # multi-node blend handled by caller via sibling indices
        return None
    cid = node.get("m_ClipID")
    if cid is None or cid >= len(clips_ppids):
        return None
    pid = clips_ppids[cid].get("m_PathID")
    return clip_names.get(pid, f"clip#{cid}")


def parse_controller(path, clip_names):
    d = json.load(open(path))
    ctrl = d["m_Controller"]
    tos = load_tos(d)
    clips_ppids = [c.get("data", c) for c in d.get("m_AnimationClips", [])]

    params, defaults = {}, {}
    dv = ctrl.get("m_DefaultValues", {}).get("data", {})
    fv, iv, bv = dv.get("m_FloatValues", []), dv.get("m_IntValues", []), dv.get("m_BoolValues", [])
    for v in ctrl.get("m_Values", {}).get("data", {}).get("m_ValueArray", []):
        v = v.get("data", v)
        pid, ptype, idx = v.get("m_ID"), v.get("m_Type"), v.get("m_Index")
        pname = tos.get(pid, f"param:{pid}")
        params[pname] = {1: "float", 3: "int", 4: "bool"}.get(ptype, f"type{ptype}")
        try:
            if ptype == 1:
                defaults[pname] = fv[idx]
            elif ptype == 3:
                defaults[pname] = iv[idx]
            elif ptype == 4:
                defaults[pname] = bv[idx]
        except Exception:
            pass

    layers = []
    for li, layer in enumerate(ctrl["m_LayerArray"]):
        layer = layer.get("data", layer)
        smi = layer.get("m_StateMachineIndex", -1)
        sm = ctrl["m_StateMachineArray"][smi].get("data", {}) if 0 <= smi < len(ctrl["m_StateMachineArray"]) else {}
        states = []
        for st in sm.get("m_StateConstantArray", []):
            st = st.get("data", st)
            name = tos.get(st.get("m_NameID"), f"<state:{st.get('m_NameID')}>")
            # motion -> clips
            clips = []
            for bt in st.get("m_BlendTreeConstantArray", []):
                bt = bt.get("data", bt)
                for node in bt.get("m_NodeArray", []):
                    c = node_clips(node, clips_ppids, clip_names)
                    if c:
                        clips.append(c)
            trans = []
            for tr_arr in st.get("m_TransitionConstantArray", []):
                tr = tr_arr.get("data", tr_arr)
                conds = []
                for c in tr.get("m_ConditionConstantArray", []):
                    c = c.get("data", c)
                    pname = tos.get(c.get("m_EventID"), f"param:{c.get('m_EventID')}")
                    mode = COND_MODE.get(c.get("m_ConditionMode"), "?")
                    thr = c.get("m_EventThreshold")
                    conds.append(f"{pname} {mode}" + (f" {thr:g}" if thr is not None else ""))
                trans.append({
                    "dest": tr.get("m_DestinationState"),
                    "exit": tr.get("m_ExitTime", 0) if tr.get("m_HasExitTime") else None,
                    "dur": tr.get("m_TransitionDuration"),
                    "conds": conds,
                })
            states.append({"name": name, "clips": clips, "transitions": trans,
                           "loop": bool(st.get("m_Loop"))})
        layers.append({"index": li, "name": tos.get(layer.get("m_NameID"), f"layer{li}"),
                       "states": states, "default_state": sm.get("m_DefaultState"),
                       "weight": layer.get("m_DefaultWeight")})
    return d, layers, params, defaults, tos


def main():
    os.makedirs(OUT, exist_ok=True)
    clip_names = clip_names_from_inventory()
    summary = {}
    for fn in sorted(os.listdir(CTRL)):
        if not fn.endswith(".json"):
            continue
        cname = fn[:-5]
        try:
            d, layers, params, defaults, tos = parse_controller(os.path.join(CTRL, fn), clip_names)
        except Exception as e:
            print(f"{cname}: parse error: {e}")
            continue
        lines = [f"# {cname} — AnimatorController", "",
                 f"- Layers: {len(layers)}",
                 f"- Bound animation clips: {len(d.get('m_AnimationClips', []))}",
                 f"- Parameters: {len(params)}", ""]
        if params:
            lines.append("| Parameter | Type | Default |")
            lines.append("| --- | --- | --- |")
            for p, t in sorted(params.items()):
                lines.append(f"| {p} | {t} | {defaults.get(p, '')} |")
            lines.append("")
        for L in layers:
            default = (L["states"][L["default_state"]]["name"]
                       if L["default_state"] is not None and L["default_state"] < len(L["states"])
                       else "?")
            lines += [f"## Layer {L['index']} — {L['name']} (default: {default}, "
                      f"{len(L['states'])} states)", "",
                      "| State | Clip(s) | → Destination (conditions) |",
                      "| --- | --- | --- |"]
            for st in L["states"]:
                tlist = []
                for tr in st["transitions"]:
                    di = tr["dest"]
                    dest = (L["states"][di]["name"]
                            if di is not None and di < len(L["states"]) else f"state#{di}")
                    bits = tr["conds"] + ([f"exit @{tr['exit']:.2f}"] if tr["exit"] is not None else [])
                    tlist.append(f"→ **{dest}** ({'; '.join(bits) or 'always'})")
                lines.append(f"| {st['name']}{' (loop)' if st['loop'] else ''} "
                             f"| {', '.join(st['clips'][:3]) or '—'} "
                             f"{'(+' + str(len(st['clips']) - 3) + ')' if len(st['clips']) > 3 else ''} "
                             f"| {'<br>'.join(tlist) or '—'} |")
            lines.append("")
        with open(os.path.join(OUT, f"{cname}.md"), "w") as f:
            f.write("\n".join(lines) + "\n")
        summary[cname] = {
            "layers": len(layers),
            "states": sum(len(L["states"]) for L in layers),
            "parameters": params,
            "parameter_defaults": defaults,
            "clips": len(d.get("m_AnimationClips", [])),
            "state_names": [s["name"] for L in layers for s in L["states"]],
        }
        print(f"{cname}: {len(layers)} layers, {summary[cname]['states']} states, "
              f"{len(params)} params, {summary[cname]['clips']} clips")
    with open(os.path.join(OUT, "controllers_summary.json"), "w") as f:
        json.dump(summary, f, indent=1)
    print(f"\nwrote {len(summary)} maps to {OUT}")


if __name__ == "__main__":
    sys.exit(main())
