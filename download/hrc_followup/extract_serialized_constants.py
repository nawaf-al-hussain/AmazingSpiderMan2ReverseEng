#!/usr/bin/env python3
"""Extract serialized constants from MonoBehaviour typetree dumps (session 5).

For each target class: read every instance JSON, collect primitive fields
(float/int/bool/Vector2/3/4), cross-check field names+types against the
class's dump.cs block, and summarize:
  - per-field: values across instances (identical -> canonical; differing ->
    listed), dump.cs type + offset, dump.cs match verdict
Outputs a summary file for the doc work.
"""
import json, os, re, sys, glob, collections

REPO = "/tmp/my-project/work/heroes/HeroesRiseChampionsReverseEng"
MB = os.path.join(REPO, "assets/monobehaviours")
DUMP = os.path.join(REPO, "code/il2cpp_dump/dump.cs")
OUT = "/tmp/my-project/work/heroes/serialized_constants_summary.txt"

CLASSES = sys.argv[1:] or [
    "SwingMechanics", "PendulumBehavior", "SwingBehavior",
    "GrappleTargetFinder", "GrappleInfo", "WebZipAttackAbility",
]

def dump_fields(cls):
    """class -> {field: (type_str, offset_str)} from dump.cs block"""
    lines = open(DUMP, encoding="utf-8", errors="replace").read().splitlines()
    tabs = {}
    cur = None
    in_cls = False
    pat = re.compile(r"^\t+(?:public|private|protected|internal) ([\w<>\[\],\. ]+?) (\w+); // (0x[0-9A-Fa-f]+)$")
    for ln in lines:
        stripped = ln.strip()
        if not ln.startswith("\t"):
            m = re.match(r"^(?:[\w ]+?\s)?class (\w+)\b", stripped)
            if m:
                in_cls = (m.group(1) == cls)
            elif stripped == "}":
                in_cls = False
            # any other top-level line (attributes, blank) leaves state unchanged
            continue
        if in_cls:
            fm = pat.match(ln.rstrip())
            if fm:
                tabs[fm.group(2)] = (fm.group(1).strip(), fm.group(3))
    return tabs

def flatten(v, prefix=""):
    out = {}
    if isinstance(v, dict):
        if set(v.keys()) <= {"x", "y", "z", "w"} and any(k in v for k in ("x", "y")):
            vec = ",".join(f"{v.get(k)}" for k in ("x", "y", "z", "w") if k in v)
            return {prefix or "value": vec}
        for k, sub in v.items():
            out.update(flatten(sub, f"{prefix}.{k}" if prefix else k))
    elif isinstance(v, list):
        out[prefix or "value"] = f"[{len(v)} items]"
    elif isinstance(v, (int, float, str, bool)):
        out[prefix or "value"] = v
    return out

def main():
    report = []
    for cls in CLASSES:
        ddir = os.path.join(MB, cls)
        files = sorted(glob.glob(os.path.join(ddir, "*.json")))
        if not files:
            report.append(f"### {cls}: NO INSTANCES on disk")
            continue
        refs = dump_fields(cls)
        vals = collections.defaultdict(list)   # field -> [(value, file)]
        for f in files:
            try:
                data = json.load(open(f, encoding="utf-8"))
            except Exception as e:
                report.append(f"### {cls}: PARSE FAIL {os.path.basename(f)}: {e}")
                continue
            for k, v in flatten(data).items():
                if k.startswith(("m_GameObject", "m_Script", "m_Enabled", "m_Name",
                                 "m_ObjectHideFlags", "m_CorrespondingSourceObject",
                                 "m_PrefabInstance", "m_EditorHideFlags", "m_EditorClassIdentifier",
                                 "m_Component", "m_Layer", "m_Tag", "m_TransformParent",
                                 "m_Children", "m_Father", "m_LocalEulerAnglesHint",
                                 "m_LocalPosition", "m_LocalScale", "m_LocalRotation",
                                 "m RootOrder", "m_Anchor", "m_IsPrefab", "m_Modification",
                                 "m_SourcePrefab")):
                    continue
                vals[k].append((v, os.path.basename(f)))
        report.append(f"### {cls}: {len(files)} instance(s), "
                      f"{len(refs)} public fields in dump.cs")
        for k in sorted(vals):
            entries = vals[k]
            uniq = []
            for v, _f in entries:
                if v not in uniq:
                    uniq.append(v)
            names = sorted({n for _, n in entries})[:2]
            decl = refs.get(k.split(".")[0])
            if decl:
                verdict = "OK"
            else:
                verdict = "NOT-IN-DUMP.CS(public)"
            vs = "; ".join(str(u) for u in uniq[:4])
            if len(uniq) > 4:
                vs += f" (+{len(uniq)-4} more distinct)"
            report.append(f"  {k} = {vs}   [{len(entries)}x, files: {', '.join(names)}]  "
                          f"decl: {decl} -> {verdict}")
        missing = [f for f in refs if f not in vals and
                   not refs[f][0].startswith(("Transform", "GameObject"))]
        if missing:
            report.append(f"  (serialized but absent/empty: {len(missing)} fields, "
                          f"e.g. {', '.join(missing[:8])})")
        report.append("")
    with open(OUT, "w", encoding="utf-8") as w:
        w.write("\n".join(report) + "\n")
    print(f"wrote {OUT} ({len(report)} lines)")

if __name__ == "__main__":
    main()
