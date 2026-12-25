#!/usr/bin/env python3
"""Heal inventory.jsonl records whose 'file' field is None but whose asset
exists on disk (the AudioClip lane lost its file field during extraction).

Matches by asset name (basename match, case-insensitive), writes the absolute
path + byte size back into the record. Idempotent.
"""
import json
import os
import sys

ASSETS = "/tmp/my-project/work/heroes/HeroesRiseChampionsReverseEng/assets"
inv = os.path.join(ASSETS, "inventory.jsonl")
records = [json.loads(l) for l in open(inv)]

# index disk files by lowercase basename -> full path
disk = {}
for root, _dirs, fs in os.walk(ASSETS):
    for f in fs:
        disk.setdefault(f.lower(), os.path.join(root, f))

fixed = 0
still_missing = []
for r in records:
    if r.get("file") or r.get("error"):
        continue
    # try name match with known extensions
    base = r.get("name") or ""
    for cand in (base.lower(),):
        hit = disk.get(cand) or disk.get(cand + ".wav") or disk.get(cand + ".ogg") \
             or disk.get(cand + ".mp3") or disk.get(cand + ".fsb")
        if hit:
            r["file"] = hit
            r["bytes"] = os.path.getsize(hit)
            fixed += 1
            break
    else:
        still_missing.append((r["type"], r.get("name"), r.get("path_id")))

with open(inv, "w") as f:
    for r in records:
        f.write(json.dumps(r, ensure_ascii=False) + "\n")
print(f"healed {fixed} records; still missing: {len(still_missing)}")
for t, n, p in still_missing[:20]:
    print("  !", t, n, p)
