#!/usr/bin/env python3
"""build_audio_web_kit.py — Musepack SV8 → web audio kit.

The committed soundpack (audio_soundpack_unpacked/, 5,445 .mpc, 240 MB:
MUSIC 88M / SFX 43M / VO 109M + tasm2_vox_sdd.xml soundbank descriptor with
5,381 <sound> entries) is converted with ffmpeg's native MPC SV8 decoder
(mpc8). Full-set conversion is a one-time offline step for the port build
(BROWSER_PORT.md); this script defaults to a curated verify subset committed
under assets/web_audio_kit/verify_subset/ + a full catalog index JSON
(categories + sizes + sdd metadata), so the port feed is machine-readable
without doubling the repo's audio payload.

Usage:
  python3 scripts/build_audio_web_kit.py            # subset (48) + catalog
  python3 scripts/build_audio_web_kit.py --all      # full conversion
  python3 scripts/build_audio_web_kit.py --limit 12 # smoke
"""
import argparse
import json
import os
import subprocess
import sys
import time
import xml.etree.ElementTree as ET
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SP = os.path.join(ROOT, "audio_soundpack_unpacked", "soundpack")
SDD = os.path.join(ROOT, "audio_soundpack_unpacked", "tasm2_vox_sdd.xml")
OUT = os.path.join(ROOT, "assets", "web_audio_kit")
IDX = os.path.join(OUT, "audio_catalog.json")
SUBSET = os.path.join(OUT, "verify_subset")

SUBSET_TASTE = ("MUSIC/Misc", "MUSIC/Menu", "MUSIC/Spider", "MUSIC/Story",
                "SFX/UI", "SFX/Ambient", "VO/Spiderman", "VO/BlackCat")


def sdd_groups():
    """label -> {bank, group, basegain, loop} from the soundbank descriptor."""
    try:
        root = ET.parse(SDD).getroot()
    except ET.ParseError:
        return {}
    out = {}
    for s in root.iter("sound"):
        lbl = s.get("label", "")
        if lbl and lbl != "na":
            out.setdefault(lbl, {
                "bank": s.get("bank"), "group": s.get("group"),
                "basegain": s.get("basegain"), "loop": s.get("loop"),
                "priority": s.get("priority")})
    return out


def catalog():
    groups = sdd_groups()
    files = []
    for dirpath, _dirs, fns in os.walk(SP):
        for fn in fns:
            if not fn.lower().endswith((".mpc", ".xml")):
                continue
            p = os.path.join(dirpath, fn)
            rel = os.path.relpath(p, SP)
            cat = rel.split(os.sep)[0]
            stem = os.path.splitext(fn)[0]
            files.append({
                "file": rel, "cat": cat, "bytes": os.path.getsize(p),
                "sdd": groups.get(stem) or groups.get(stem.lower()),
            })
    return files


def convert(rel, dst):
    src = os.path.join(SP, rel)
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    r = subprocess.run(
        ["ffmpeg", "-v", "error", "-y", "-i", src, "-c:a", "libvorbis",
         "-q:a", "4", dst], capture_output=True, text=True)
    if r.returncode != 0 or not os.path.exists(dst) or os.path.getsize(dst) == 0:
        return False, (r.stderr or "")[-200:]
    return True, os.path.getsize(dst)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--limit", type=int, default=48)
    a = ap.parse_args()
    files = [f for f in catalog() if f["cat"] in ("MUSIC", "SFX", "VO")]
    os.makedirs(OUT, exist_ok=True)
    cats = Counter(f["cat"] for f in files)
    n_sdd = sum(1 for f in files if f["sdd"])
    doc = {
        "_provenance": "Full catalog of audio_soundpack_unpacked/soundpack "
                       f"({len(files)} audio files). Musepack SV8; browser "
                       "has no MPC decoder — one-time offline conversion is "
                       "a port-build step (scripts/build_audio_web_kit.py "
                       "--all, ffmpeg libvorbis q4). sdd = matched entry "
                       "from tasm2_vox_sdd.xml (soundbank descriptor, 5,381 "
                       "sounds). verify_subset under assets/web_audio_kit/ "
                       "carries pre-converted OGG samples.",
        "counts": {"audio_files": len(files), "by_cat": dict(cats),
                   "sdd_matched": n_sdd},
        "bytes_mpc": sum(f["bytes"] for f in files),
        "files": files,
    }
    with open(IDX, "w") as f:
        json.dump(doc, f, indent=1)

    # curated subset: taste categories first, then top-up per category
    picked = []
    for taste in SUBSET_TASTE:
        m = [f for f in files if f["file"].startswith(taste)]
        picked.extend(m[:6])
    if a.all:
        todo = files
    else:
        have = {p["file"] for p in picked}
        todo = picked
        for f in files:
            if f["file"] not in have:
                todo.append(f)
            if len(todo) >= max(a.limit, len(picked)):
                break
    os.makedirs(SUBSET, exist_ok=True)
    ok = fail = 0
    for f in todo:
        stem = f["file"].replace(os.sep, "__")
        dst = os.path.join(SUBSET, stem[:-4] + ".ogg")
        if os.path.exists(dst) and os.path.getsize(dst) > 0:
            ok += 1
            continue
        good, info = convert(f["file"], dst)
        if good:
            ok += 1
        else:
            fail += 1
            print(f"  fail {f['file']}: {info}", file=sys.stderr)
    s = {
        "generated_utc": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
        "catalog_files": len(files), "converted_subset": ok, "failed": fail,
        "full_set": a.all,
        "note": "OGG q4 (libvorbis) via ffmpeg mpc8; subset follows the "
                "repo verify_subset precedent — full set converts locally.",
    }
    doc["_summary"] = s
    with open(IDX, "w") as f:
        json.dump(doc, f, indent=1)
    print(f"audio_catalog.json: {len(files)} files "
          f"({dict(cats)}, sdd-matched {n_sdd}); converted {ok}, failed {fail}")


if __name__ == "__main__":
    main()
