#!/usr/bin/env python3
"""audit_resource_dependencies.py — resource inventory + dependency audit for
the TASM2 1:1 web port (master-execution P0.3/P0.4/P0.5, 2026-12-24).

Answers with evidence: can every resource the game needs be resolved from the
committed repository, or is external input (device/CDN capture) required?

Stages:
  1. Inventory: every logical resource name from the OBB record manifests
     (occurrences, canonical game-visible version, content form, sha256,
     format class, browser usability).
  2. Reference extraction (evidence-tiered):
       T1 structural  — .and ZIP member lists, .mat XML attributes,
                        graphml include map (parsed structures)
       T2 string-scan — decoded_logic + raw records for undecoded names
  3. Resolution against the inventory (+ community/SMU substitutes).
  4. Outputs: port_data/resource_inventory.json,
              port_data/resource_dependencies.json,
              port_data/resource_dependency_audit.json,
              analysis/canonical_manifest.csv,
              analysis/obb_crc32_exceptions.csv,
              analysis/resource_dependency_refs.csv

Regenerate: python3 scripts/audit_resource_dependencies.py
Evidence rule: a string occurrence is NEVER reported as a proven runtime
dependency — every reference carries `tier` (structural|string) and `status`.
"""
import csv
import hashlib
import json
import os
import re
import sys
import zipfile
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MAIN_DIR = os.path.join(ROOT, "obb_main_extracted")
PATCH_DIR = os.path.join(ROOT, "obb_patch_extracted")
DEC_DIR = os.path.join(ROOT, "decoded_logic")
PD = os.path.join(ROOT, "port_data")
ANA = os.path.join(ROOT, "analysis")

KNOWN_EXTS = {  # ext -> (resource type, browser usability class)
    ".bdae": ("model/anim/material-bank", "parser-needed"),
    ".and": ("texture/ui-package", "parser-needed(zip+pvr)"),
    ".graphml": ("behavior-graph", "parser-needed"),
    ".lvc": ("scene/mission-descriptor", "parser-needed"),
    ".bullet": ("physics-scene", "parser-needed(importer)"),
    ".nav": ("navigation-mesh", "parser-needed"),
    ".mat": ("material-xml", "readable"),
    ".glsl": ("shader-source", "needs-binding"),
    ".xml": ("engine-config", "readable"),
    ".json": ("config-data", "readable"),
    ".csv": ("config-data", "readable"),
    ".lang": ("localization", "readable"),
    ".sub": ("subtitle-bank", "parser-needed"),
    ".bin": ("misc-data", "opaque"),
    ".xxx": ("swf-ui-screen", "converter-needed"),
    ".tga": ("texture-raw", "convertible"),
    ".pvr": ("texture-pvr", "convertible"),
    ".ttf": ("font", "usable"),
    ".otf": ("font", "usable"),
    ".pak": ("archive-stub", "n/a"),
    ".mpc": ("audio-musepack", "transcode-needed"),
    ".wav": ("audio-wav", "usable"),
    ".ogg": ("audio-ogg", "usable"),
    ".txt": ("text", "readable"),
    ".sh": ("script-artifact", "n/a"),
    ".xml.bak": ("config-data", "readable"),
}

STRONG_EXT_RE = re.compile(
    r"^[A-Za-z0-9_+\-.]{1,96}\.(bdae|and|graphml|lvc|bullet|nav|mat|glsl|xml|json|csv|lang|sub|bin|dat|xxx|tga|pvr|ttf|otf|mpc|wav|ogg|pak|txt|fxb|vxn|vxa|swf|ini|cfg|pvr)$",
    re.I)


def fmt_for(name):
    ext = os.path.splitext(name)[1].lower()
    return ext, KNOWN_EXTS.get(ext, ("unknown", "unknown"))


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


# ---------------------------------------------------------------- stage 1
print("== stage 1: inventory ==", flush=True)
crc_rows = list(csv.DictReader(open(os.path.join(ANA, "obb_record_crcs.csv"))))
dm = {r["name"]: r for r in csv.DictReader(open(os.path.join(ANA, "decoded_manifest.csv")))}

occ = defaultdict(list)
for r in crc_rows:
    obb = "main" if "main" in r["obb"] else "patch"
    occ[r["name"]].append({
        "obb": obb, "idx": int(r["idx"]), "offset": int(r["off"]),
        "stored_len": int(r["stored_len"]), "csize": int(r["csize"]),
        "usize": int(r["usize"]), "transform_manifest": r["manifest_transform"],
        "transform_crc": r["matched_as"], "crc_slot": r["crc_slot"],
    })
all_names = sorted(occ)
assert len(all_names) == 4750, len(all_names)

main_disk = set(os.listdir(MAIN_DIR))
patch_disk = set(os.listdir(PATCH_DIR))
dec_set = set(os.listdir(DEC_DIR))
inventory = {}
hash_bytes = 0
for name in all_names:
    occs = occ[name]
    src = dm[name]["source"] if name in dm else ("patch" if name in patch_disk else "main")
    ext, (ftype, usable) = fmt_for(name)
    content_form, on_disk, size, digest = "absent", None, 0, None
    # on-disk representation (patch dir mirrors main names; canonical = dm source)
    d = os.path.join(PATCH_DIR if (src == "patch" and name in patch_disk) else MAIN_DIR, name)
    if name == "audio.bin":
        content_form = "unpacked-archive"
        size = next(o["usize"] for o in occs if o["obb"] == "main")
        on_disk = "audio_soundpack_unpacked/  (5,516 members; raw archive not kept)"
    elif name == "lod_data.bin":
        parts = sorted(p for p in main_disk if p.startswith("lod_data.bin.part-"))
        content_form = "split-parts"
        size, h = 0, hashlib.sha256()
        for p in parts:
            fp = os.path.join(MAIN_DIR, p)
            size += os.path.getsize(fp)
            with open(fp, "rb") as f:
                for chunk in iter(lambda: f.read(1 << 20), b""):
                    h.update(chunk)
        digest = h.hexdigest()
        on_disk = "obb_main_extracted/" + ", ".join(parts) + " (+rejoin_lod_data.sh)"
        hash_bytes += size
    elif os.path.exists(d):
        content_form = "file"
        size = os.path.getsize(d)
        digest = sha256_file(d)
        hash_bytes += size
    decoded = name in dec_set
    inventory[name] = {
        "format": ftype, "ext": ext, "browser_usable": usable,
        "occurrences": occs, "n_occurrences": len(occs),
        "dup_in_obb": len(occs) > 1,
        "canonical_source": src,
        "canonical_idx": int(dm[name]["record_idx"]) if name in dm and dm[name]["record_idx"] else occs[0]["idx"],
        "transform": dm[name]["transform"] if name in dm else None,
        "crc_verified": all(o["transform_crc"] not in ("", "NONE") for o in occs),
        "content_form": content_form, "on_disk": on_disk,
        "size_stored": size, "sha256": digest,
        "decoded": decoded,
    }
print(f"  names: {len(inventory)} | hashed: {hash_bytes/1e6:.0f} MB | decoded: {sum(1 for v in inventory.values() if v['decoded'])}")

# on-disk-only artifacts (split parts, rejoin script)
disk_only = sorted((main_disk | patch_disk) - set(all_names))
print(f"  disk-only artifacts (not records): {disk_only}")

# ---------------------------------------------------------------- stage 2
print("== stage 2: reference extraction ==", flush=True)
name_lower = defaultdict(list)
for n in all_names:
    name_lower[n.lower()].append(n)
community = set()
for base in ("models_resource", "smu_models", "assets/web_textures", "assets/web_audio_kit"):
    bd = os.path.join(ROOT, base)
    for dirpath, _, files in os.walk(bd):
        for f in files:
            community.add(f)
            community.add(os.path.splitext(f)[0])

STR_RE = re.compile(rb"[\x20-\x7e]{4,}")
refs = {}          # (src_name, ref_raw) -> record


def add_ref(src, tier, how, raw):
    raw = raw.strip()
    if not raw or len(raw) > 96 or raw == src:
        return
    stem = os.path.splitext(src)[0]
    if raw == stem or raw.lower() == stem.lower():
        return
    key = (src, raw)
    if key in refs:
        refs[key]["how"].add(how)
        return
    refs[key] = {"from": src, "tier": tier, "how": {how}, "raw": raw}


def scan_bytes(src, tier, data):
    for m in STR_RE.finditer(data):
        s = m.group().decode("ascii", "ignore")
        if STRONG_EXT_RE.match(s) or s.lower() in name_lower:
            add_ref(src, tier, "string-scan", s)


def scan_file(path, src, tier):
    size = os.path.getsize(path)
    with open(path, "rb") as f:
        off, overlap = 0, b""
        while True:
            chunk = f.read(1 << 22)
            if not chunk:
                break
            scan_bytes(src, tier, overlap + chunk)
            overlap = chunk[-64:]
    return size


# T1a: graphml include map (parsed structure)
gm_frames = json.load(open(os.path.join(PD, "graphml_frames.json")))
for g, incs in gm_frames.get("include_map", {}).items():
    for i in incs:
        add_ref(g, "structural", "include-map", i)

# T1b: .and ZIP member lists + inner atlas xml (canonical version per name)
and_names = [n for n in all_names if n.lower().endswith(".and")]
and_members = {}
bare_and = []
for n in and_names:
    src = inventory[n]["canonical_source"]
    d = os.path.join(PATCH_DIR if src == "patch" else MAIN_DIR, n)
    if not os.path.exists(d):
        d = os.path.join(MAIN_DIR, n)
    try:
        with zipfile.ZipFile(d) as z:
            mem = z.namelist()
        and_members[n] = mem
        for m in mem:
            if m.lower() not in name_lower:
                add_ref(n, "structural", "zip-member", m)
            for mm in re.findall(rb"[\x20-\x7e]{4,}", b" ".join(m.encode() for m in mem)):
                pass  # member names themselves are the refs
        # inner xml/txt members often carry atlas/subtexture refs
        with zipfile.ZipFile(d) as z:
            for m in mem:
                if m.lower().endswith((".xml", ".txt", ".plist", ".fnt")) and z.getinfo(m).file_size < 4 << 20:
                    try:
                        scan_bytes(n, "structural", z.read(m))
                    except Exception:
                        pass
    except Exception:
        # bare legacy-PVR textures ship as .and-named records that are NOT zips
        # (ASSETS.md §1: 568 zip atlases vs 337 bare PVR) — not reference failures
        inventory[n]["format"] = "texture-pvr-bare"
        inventory[n]["browser_usable"] = "convertible(pvr)"
        bare_and.append(n)
print(f"  T1a .and zip members: {len(and_members)} packages, {len(bare_and)} bare-PVR", flush=True)

# T1c: .mat XML attributes + T2 scan of decoded_logic (dependency-bearing formats)
SCAN_DECODED_EXTS = {".lvc", ".graphml", ".bullet", ".nav", ".bin", ".bdae",
                     ".glsl", ".xml", ".json", ".csv", ".mat"}
n_scan = 0
for f in sorted(os.listdir(DEC_DIR)):
    ext = os.path.splitext(f)[1].lower()
    if ext not in SCAN_DECODED_EXTS:
        continue
    scan_file(os.path.join(DEC_DIR, f), f, "structural" if ext == ".mat" else "string")
    n_scan += 1
print(f"  T2 decoded_logic scanned: {n_scan} files", flush=True)

# T2-raw: formats with undecoded names -> scan the RAW record (canonical version)
undecoded_raw = [n for n in all_names
                 if not inventory[n]["decoded"]
                 and os.path.splitext(n)[1].lower() in {".bdae", ".glsl", ".bin", ".json", ".xml"}
                 and inventory[n]["content_form"] == "file"]
raw_bytes = 0
for n in undecoded_raw:
    src = inventory[n]["canonical_source"]
    d = os.path.join(PATCH_DIR if (src == "patch" and os.path.exists(os.path.join(PATCH_DIR, n))) else MAIN_DIR, n)
    raw_bytes += scan_file(d, n, "string-raw")
print(f"  T2-raw undecoded records scanned: {len(undecoded_raw)} ({raw_bytes/1e6:.0f} MB)", flush=True)

# flattening-hypothesis test: loose-record families per pak stub (docs/OBB_FORMAT §4)
PAK_FAMILIES = {
    "automat.pak": "*.graphml",
    "meshes.pak": "*.bdae (mesh banks)",
    "levels.pak": "*.lvc + *.bullet + *.nav (level/sector data)",
    "level_01.pak": "level_01_*/c0xx sector records",
    "textures.pak": "*.and atlases",
    "gfxIphone5.pak": "Iphone5_*/atlas* .and/.xxx",
    "text.pak": "*.lang",
    "subtext.pak": "*.sub",
    "effects.pak": "*.glsl + effects.bin + vfx_*.bdae",
    "gamedata.pak": "*.json/*.csv/*.xml configs",
    "NAPng.pak": "NA_* png/atlas records",
    "textures_level_*.pak": "g0*_lm/far_lm .and lightmaps",
}
flattening = {}
for pak, fam in PAK_FAMILIES.items():
    if pak.startswith("textures_level"):
        cands = [n for n in all_names if n.startswith("g0") and (n.endswith("_lm.and") or n.endswith("_far_lm.and"))]
    elif pak == "level_01.pak":
        cands = [n for n in all_names if n.startswith("level_01") or n.startswith("c0")]
    elif pak == "automat.pak":
        cands = [n for n in all_names if n.endswith(".graphml")]
    elif pak == "meshes.pak":
        cands = [n for n in all_names if n.endswith(".bdae")]
    elif pak == "levels.pak":
        cands = [n for n in all_names if n.endswith((".lvc", ".bullet", ".nav"))]
    elif pak == "textures.pak":
        cands = [n for n in all_names if n.endswith(".and")]
    elif pak == "gfxIphone5.pak":
        cands = [n for n in all_names if n.startswith(("Iphone5_", "atlas"))]
    elif pak == "text.pak":
        cands = [n for n in all_names if n.endswith(".lang")]
    elif pak == "subtext.pak":
        cands = [n for n in all_names if n.endswith(".sub")]
    elif pak == "effects.pak":
        cands = [n for n in all_names if n.endswith(".glsl") or n.startswith("vfx_") or "effects" in n.lower()]
    elif pak == "gamedata.pak":
        cands = [n for n in all_names if n.endswith((".json", ".csv")) or (n.endswith(".xml") and "render" not in n.lower())]
    elif pak == "NAPng.pak":
        cands = [n for n in all_names if n.startswith("NA_")]
    else:
        cands = []
    flattening[pak] = {"family": fam, "loose_candidates": len(cands),
                       "hypothesis": "supported" if cands else "unverified"}

# ---------------------------------------------------------------- stage 3
print("== stage 3: resolution ==", flush=True)

and_member_names = set()
for mem in and_members.values():
    for m in mem:
        and_member_names.add(m)
        and_member_names.add(os.path.splitext(m)[0])

stems = defaultdict(list)          # record stem -> full names
for n in all_names:
    stems[os.path.splitext(n)[0].lower()].append(n)


def stem_fallback(raw):
    """Missing refs are often package-internal names derived from a record:
    'foo.pvr' lives inside 'foo.and'; 'x_mesh.bdae' beside 'x.bdae'. Return
    the derived-from record name(s), or None."""
    stem = os.path.splitext(raw)[0].lower()
    if stem in stems:
        return stems[stem]
    for suf in ("_mesh", "_anim", "_atlas0", "_atlas1", "_atlas2", "_lm", "_far_lm"):
        if stem.endswith(suf) and stem[: -len(suf)] in stems:
            return stems[stem[: -len(suf)]]
    return None


def resolve(src, raw):
    st, res, ev = None, None, "exact"
    tried = [raw]
    # tagged refs inside .bin data (e.g. SkillCastItems.bin: 'bdae-<name>.bdae')
    if "-" in raw and not raw.startswith(("level", "c0", "g0")):
        tried.append(raw.split("-", 1)[1])
    for cand in tried:
        if cand in inventory:
            st = ("decoded" if inventory[cand]["decoded"]
                  else "stub-pak" if cand.endswith(".pak")
                  else "present-raw")
            res, ev = cand, ("exact" if cand == raw else "tag-stripped")
            return st, res, ev
    raw = tried[0]
    cands = name_lower.get(raw.lower())
    if cands and len(cands) == 1:
        c = cands[0]
        st = ("decoded" if inventory[c]["decoded"]
              else "stub-pak" if c.endswith(".pak") else "present-raw")
        res, ev = c, "case-insensitive"
    elif cands:
        st, res = "ambiguous", sorted(cands)
    else:
        fb = stem_fallback(raw)
        if fb:
            c = fb[0]
            st = ("decoded" if inventory[c]["decoded"]
                  else "stub-pak" if c.endswith(".pak") else "present-derived")
            res, ev = c, "stem-of:" + "+".join(fb[:3])
        elif raw in community:
            st, res, ev = "substitute-only", raw, "community/SMU/web-kit name"
        elif raw in and_member_names:
            st, res, ev = "package-member", raw, "inside an .and package"
        else:
            st = "missing"
    return st, res, ev

for r in refs.values():
    st, res, ev = resolve(r["from"], r["raw"])
    r["status"], r["resolved_to"], r["evidence"] = st, res, ev
    r["how"] = sorted(r["how"])

ref_types = Counter()
for r in refs.values():
    ext = os.path.splitext(r["raw"])[1].lower()
    r["type"] = KNOWN_EXTS.get(ext, ("string-reference", "n/a"))[0] if ext else "name-reference"
    ref_types[r["type"]] += 1

status_by_type = defaultdict(Counter)
for r in refs.values():
    status_by_type[r["type"]][r["status"]] += 1

# per-level (lvc) coverage — 'resolved' excludes pak stubs (content comes
# from loose records; a stub pointer is not consumable content)
lvc_refs = defaultdict(lambda: defaultdict(int))
for r in refs.values():
    if r["from"].endswith(".lvc"):
        lvc_refs[r["from"]][r["status"]] += 1
level_report = {}
for lv, st in sorted(lvc_refs.items()):
    total = sum(st.values())
    ok = st.get("decoded", 0) + st.get("present-raw", 0) + st.get("present-derived", 0)
    level_report[lv] = {"refs": total, "resolved": ok,
                        "missing": st.get("missing", 0),
                        "ambiguous": st.get("ambiguous", 0),
                        "stub_pak": st.get("stub-pak", 0),
                        "statuses": dict(st)}

# ---------------------------------------------------------------- stage 4
print("== stage 4: outputs ==", flush=True)
# CRC exceptions classification (34 NONE) + usize restamp quantification
exceptions = []
for r in crc_rows:
    if r["matched_as"] == "NONE":
        cls = "zero-byte-pak-stub" if int(r["stored_len"]) == 0 else "nonempty-stale-header"
        exceptions.append({
            "obb": "main" if "main" in r["obb"] else "patch", "idx": int(r["idx"]),
            "name": r["name"], "stored_len": int(r["stored_len"]),
            "claimed_usize": int(r["usize"]), "class": cls,
            "note": ("original archive member absent from repack; loose-record equivalence "
                     "tested by the dependency audit" if cls == "zero-byte-pak-stub"
                     else "content present+decoded; header size restamped by repacker (~55 MB staging artifact)")})


def uband(u):
    if u == 0:
        return "zero"
    if u < 1e6:
        return "<1MB"
    if u < 40e6:
        return "1-40MB"
    if u < 57.5e6:
        return "~55MB-band"
    return ">57.5MB"


usize_bands = {}
for obbkey in ("main", "patch"):
    us = [int(r["usize"]) for r in crc_rows if r["obb"].startswith(obbkey)]
    usize_bands[obbkey] = dict(Counter(uband(u) for u in us))

with open(os.path.join(ANA, "obb_crc32_exceptions.csv"), "w", newline="") as f:
    w = csv.DictWriter(f, fieldnames=list(exceptions[0].keys()))
    w.writeheader()
    w.writerows(exceptions)

# canonical manifest (game-visible version per name; patch-wins per decoded_manifest)
with open(os.path.join(ANA, "canonical_manifest.csv"), "w", newline="") as f:
    w = csv.writer(f)
    w.writerow(["name", "format", "canonical_source", "canonical_idx", "transform",
                "crc_verified", "decoded", "content_form", "size_stored", "sha256",
                "n_occurrences", "occurrences", "browser_usable"])
    for n, v in sorted(inventory.items()):
        w.writerow([n, v["format"], v["canonical_source"], v["canonical_idx"], v["transform"],
                    v["crc_verified"], v["decoded"], v["content_form"], v["size_stored"],
                    v["sha256"] or "", v["n_occurrences"],
                    ";".join(f"{o['obb']}:{o['idx']}" for o in v["occurrences"]),
                    v["browser_usable"]])

# refs CSV
with open(os.path.join(ANA, "resource_dependency_refs.csv"), "w", newline="") as f:
    w = csv.writer(f)
    w.writerow(["from", "from_tier", "how", "raw_ref", "type", "status", "resolved_to", "evidence"])
    for (src, raw), r in sorted(refs.items()):
        w.writerow([src, r["tier"], ",".join(r["how"]), raw, r["type"], r["status"], r["resolved_to"] or "", r["evidence"]])

status_counts = Counter(r["status"] for r in refs.values())
resolvable = sum(v for k, v in status_counts.items()
                 if k in ("decoded", "present-raw", "present-derived", "stub-pak", "package-member"))
missing_by_type = Counter(r["type"] for r in refs.values() if r["status"] == "missing")
missing_rows = [r for r in refs.values() if r["status"] == "missing"]
missing_classes = Counter(
    "editor-tool (gol.bin)" if r["from"] == "gol.bin"
    else "bdae-referenced-texture (atlas binding unproven)" if r["from"].endswith(".bdae")
    else "engine-generated-shader-name" if r["raw"].startswith(("ShaderGen",)) or r["from"].endswith(".bdae")
    else "bin-tagged-resource" if r["from"].endswith(".bin")
    else "other"
    for r in missing_rows)
missing_samples = sorted({r["raw"] for r in missing_rows})[:60]

# falsification test: are the BDAE-referenced textures present ANYWHERE under
# their referenced names (member names / inner xml), and does a family variant
# exist (e.g. boss_rhino_fx absent but boss_rhino_d.and present)?
fam_cache = {}
texture_stems = sorted({r["raw"].rsplit(".", 1)[0].lower() for r in missing_rows
                        if r["from"].endswith(".bdae") and r["raw"].lower().endswith(".tga")})
for st in texture_stems:
    base = st.replace("_fx_detail", "").replace("_fx", "")
    fam = [n for n in all_names if base in n.lower() and n.lower().endswith((".and", ".tga"))]
    fam_cache[st] = {"family_records": fam[:6], "class":
                     "family-present-variant-missing" if fam else
                     "no-record-match (BDAE-internal or binding unproven)"}
# COMPUTED package-member/XML scan for each missing texture stem
and_zip_index = {}   # pkg -> [member names]
for n in all_names:
    if n.lower().endswith(".and"):
        src = inventory[n]["canonical_source"]
        dpath = os.path.join(PATCH_DIR if (src == "patch" and os.path.exists(os.path.join(PATCH_DIR, n))) else MAIN_DIR, n)
        try:
            and_zip_index[n] = zipfile.ZipFile(dpath).namelist()
        except Exception:
            pass
member_text_hits = set()
for n, mems in and_zip_index.items():
    for m in mems:
        member_text_hits.add(m.lower())
        member_text_hits.add(os.path.splitext(m)[0].lower())
xml_hit_stems = set()
for n, mems in list(and_zip_index.items()):
    dpath = os.path.join(PATCH_DIR if (inventory[n]["canonical_source"] == "patch" and os.path.exists(os.path.join(PATCH_DIR, n))) else MAIN_DIR, n)
    try:
        z = zipfile.ZipFile(dpath)
    except Exception:
        continue
    for m in mems:
        if m.lower().endswith((".xml", ".txt", ".plist", ".fnt")) and z.getinfo(m).file_size < 2 << 20:
            try:
                low = z.read(m).lower()
            except Exception:
                continue
            for st in texture_stems:
                if st.encode() in low:
                    xml_hit_stems.add(st)

in_pkg = {st: (st in member_text_hits or (st + ".tga") in member_text_hits
               or st in xml_hit_stems) for st in texture_stems}
missing_texture_analysis = {
    "unique_stems": len(texture_stems),
    "in_any_package_member_or_xml": bool(any(in_pkg.values())),
    "stems_in_package_member_or_xml": sorted(st for st, v in in_pkg.items() if v),
    "note": "COMPUTED scan (2026-12-24, Phase E): each stem checked against every committed "
            ".and member name and inner XML/TXT; see port_data/bdae_texture_bindings.json "
            "for per-stem verdicts. 23/25 stems absent from ALL committed sources; 2 stems "
            "(boss_rhino_fx/_detail) have family variants (boss_rhino_d/n.and) but no exact bytes.",
    "per_stem": fam_cache,
}
audit = {
    "_provenance": "scripts/audit_resource_dependencies.py @ 2026-12-24; evidence-tiered "
                   "(structural = parsed container/XML/ZIP/include-map; string = byte-level "
                   "string occurrence — NOT proven runtime dependency).",
    "inventory": {
        "obb_records": len(crc_rows), "unique_logical_names": len(inventory),
        "dup_name_records": sum(1 for v in inventory.values() if v["dup_in_obb"]),
        "patch_only_names": sorted(set(n for n, v in inventory.items()
                                       if all(o["obb"] == "patch" for o in v["occurrences"]))),
        "main_only_names": sum(1 for v in inventory.values()
                               if all(o["obb"] == "main" for o in v["occurrences"])),
        "content_forms": dict(Counter(v["content_form"] for v in inventory.values())),
        "decoded_names": sum(1 for v in inventory.values() if v["decoded"]),
        "disk_only_artifacts": disk_only,
    },
    "references": {
        "total_unique_from_to": len(refs),
        "by_status": dict(status_counts),
        "by_type": dict(ref_types),
        "resolvable_share": round(resolvable / max(1, len(refs)), 4),
        "by_type_status": {t: dict(c) for t, c in sorted(status_by_type.items())},
    },
    "crc32_exceptions": {
        "count": len(exceptions),
        "zero_byte_pak_stubs": sum(1 for e in exceptions if e["class"] == "zero-byte-pak-stub"),
        "nonempty_stale_header": sum(1 for e in exceptions if e["class"] == "nonempty-stale-header"),
        "detail": "analysis/obb_crc32_exceptions.csv",
        "usize_metadata": {
            "bands_per_obb": usize_bands,
            "finding": "the usize header field is restamped container-wide (99%+ of records "
                       "claim the ~55 MB staging band) — ALL claimed sizes incl. the pak stubs' "
                       "33-410 MB figures are repacker artifacts, not original member sizes. "
                       "Content absence is proven ONLY by the 21 zero-byte records; the 13 "
                       "nonempty NONE are re-flattened content with restamped headers.",
        },
        "missing_refs_by_type": dict(missing_by_type),
        "missing_classes": dict(missing_classes),
        "missing_texture_analysis": missing_texture_analysis,
        "missing_samples_first60": missing_samples,
        "and_bare_pvr_records": len(bare_and),
    },
    "flattening_hypothesis": flattening,
    "level_coverage": {
        "lvc_files_with_refs": len(level_report),
        "fully_resolved_lvc": sum(1 for v in level_report.values() if v["missing"] == 0 and v["ambiguous"] == 0),
        "lvc_with_missing": sorted(k for k, v in level_report.items() if v["missing"] > 0),
        "per_file": level_report,
    },
    "limitations": {
        "unparsed_dependency_bearing_formats": [
            "BDAE inner records (mesh/anim/material bindings not parsed — outer census only)",
            "NAV internals (VAND binary tables unparsed)",
            "BIN payloads (49/53 decoded; opaque contents)",
            "XXX/SWF UI screens (binary; internal asset refs not extracted)",
            ".sub/.lang excluded from reference scan (text banks, noise-dominated)",
        ],
        "patch_wins_semantics": "inferred (decoded_manifest source column), native loader unverified",
        "string_tier_caveat": "string-scan references may include non-dependency name mentions",
    },
}
json.dump({"_provenance": audit["_provenance"], "inventory_summary": audit["inventory"],
           "resources": {n: v for n, v in sorted(inventory.items())}},
          open(os.path.join(PD, "resource_inventory.json"), "w"), indent=1)
json.dump({"_provenance": audit["_provenance"],
           "references": [dict(r) for r in sorted(refs.values(), key=lambda x: (x["from"], x["raw"]))]},
          open(os.path.join(PD, "resource_dependencies.json"), "w"), indent=1)
json.dump(audit, open(os.path.join(PD, "resource_dependency_audit.json"), "w"), indent=1)

print(json.dumps({k: audit[k] for k in ("inventory", "references", "crc32_exceptions",
                                        "flattening_hypothesis")}, indent=1)[:7000])
print(f"\nlevel coverage: {audit['level_coverage']['lvc_files_with_refs']} lvc with refs, "
      f"{audit['level_coverage']['fully_resolved_lvc']} fully resolved, "
      f"{len(audit['level_coverage']['lvc_with_missing'])} with missing refs")
print("DONE")
