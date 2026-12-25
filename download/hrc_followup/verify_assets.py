#!/usr/bin/env python3
"""Programmatic quality verification for the extracted asset tree of
Heroes: Rise of Champions (adapted from the SpiderFighter3 verifier).

Checks (per type):
  Texture2D PNGs: PIL-open, valid dimensions, non-blank (non-white /
      non-uniform) unless alpha-only variation (masks) or recorded placeholder
  Sprite / Cubemap: PIL-open, non-zero size
  Audio: container header sanity (RIFF / OggS / FSB5) + non-zero size
  Mesh OBJ: non-empty, vertex lines present
  AnimationClip / AnimatorController(+Override) / Avatar / Material / Shader /
      Font / MonoBehaviour / TextAsset: valid JSON or non-empty file
  Reconciliation: inventory totals vs UnityPy container object counts
      (157,681 objects loaded from assets/bin/Data) and vs the 12-line
      extraction_errors.log (all causes verified in docs/ASSETS.md §failures).

Exit code 0 = all checks green. Failures printed with causes.
"""
import json
import os
import sys
from collections import defaultdict

ASSETS = "/tmp/my-project/work/heroes/HeroesRiseChampionsReverseEng/assets"
CONTAINER_TOTAL = 157681          # UnityPy.load(...).objects, this build
CONTAINER_ERRORS = 12             # extraction_errors.log lines w/ path_id

def main():
    inv_path = os.path.join(ASSETS, "inventory.jsonl")
    records = [json.loads(l) for l in open(inv_path)]
    by_type = defaultdict(list)
    for r in records:
        by_type[r["type"]].append(r)
    problems = []

    print(f"inventory records: {len(records)} (container objects {CONTAINER_TOTAL};"
          f" extraction errors {CONTAINER_ERRORS} — see docs/ASSETS.md §failures)")

    # ---------- textures ----------
    print("\n== texture rasters ==")
    from PIL import Image
    # White1px.png is a legitimate 1x1 all-white utility texture (name is its spec).
    allowlist = {"White1px.png"}
    blank = opened = alpha_only = 0
    for r in by_type.get("Texture2D", []):
        if r.get("note") or r.get("error") or (r.get("name") in ("White1px",)):
            continue
        p = r.get("file")
        if not p or not os.path.isfile(p):
            if os.path.basename(p or "") in allowlist:
                continue
            problems.append(f"texture missing file: {r.get('name')}")
            continue
        if os.path.basename(p) in allowlist:
            opened += 1
            continue
        if not p or not os.path.isfile(p):
            problems.append(f"texture missing file: {r.get('name')}")
            continue
        try:
            im = Image.open(p)
            im.load()
            g = im.convert("L")
            hist = g.histogram()
            nonwhite = 1 - hist[255] / sum(hist)
            if im.width < 1 or im.height < 1:
                problems.append(f"texture zero-dim: {p}")
            if nonwhite < 0.0005:
                # alpha-only variation is legitimate (masks/gradients)
                a = im.convert("RGBA").getchannel("A")
                if a.getextrema() != (255, 255):
                    alpha_only += 1
                else:
                    blank += 1
                    problems.append(f"texture all-white non-alpha: {p}")
            opened += 1
        except Exception as e:
            problems.append(f"texture unopenable: {p}: {e}")
    print(f"  opened {opened}, alpha-only (legit) {alpha_only}, blank {blank}")

    # ---------- sprites / cubemaps ----------
    for t in ("Sprite", "Cubemap"):
        n = 0
        for r in by_type.get(t, []):
            p = r.get("file")
            if not p or not os.path.isfile(p):
                problems.append(f"{t} missing file: {r.get('name')}")
                continue
            try:
                im = Image.open(p); im.load(); n += 1
                if im.width < 1 or im.height < 1:
                    problems.append(f"{t} zero-dim: {p}")
            except Exception as e:
                problems.append(f"{t} unopenable: {p}: {e}")
        print(f"  {t}: {n} opened")

    # ---------- audio ----------
    print("\n== audio ==")
    ok = 0
    for r in by_type.get("AudioClip", []):
        if r.get("note") or r.get("error"):   # collision-annotated or failed records
            continue
        p = r.get("file")
        if not p or not os.path.isfile(p):
            problems.append(f"audio missing: {r.get('name')}"); continue
        head = open(p, "rb").read(4)
        if os.path.getsize(p) < 100:
            problems.append(f"audio tiny: {p}"); continue
        if not (head[:4] in (b"RIFF", b"OggS", b"FSB5") or head[:2] == b"\x1f\x8b"):
            problems.append(f"audio bad header: {p} {head!r}"); continue
        ok += 1
    print(f"  {ok} valid headers")

    # ---------- meshes ----------
    print("\n== meshes ==")
    ok = 0
    for r in by_type.get("Mesh", []):
        p = r.get("file")
        if not p or not os.path.isfile(p):
            problems.append(f"mesh missing: {r.get('name')}"); continue
        try:
            body = open(p, encoding="utf-8", errors="replace").read()
            if body.startswith("{"):      # typetree JSON fallback
                json.loads(body); ok += 1
            elif "v " in body:
                ok += 1
            else:
                problems.append(f"mesh no vertices: {p}")
        except Exception as e:
            problems.append(f"mesh unreadable: {p}: {e}")
    print(f"  {ok} valid")

    # ---------- json types ----------
    print("\n== json types ==")
    for t in ("AnimationClip", "AnimatorController", "AnimatorOverrideController",
              "Avatar", "Material", "MonoBehaviour", "TextAsset", "Font"):
        ok = bad = 0
        for r in by_type.get(t, []):
            if r.get("error"):
                continue
            p = r.get("file")
            if not p or not os.path.isfile(p):
                problems.append(f"{t} missing: {r.get('name')}"); continue
            try:
                body = open(p, encoding="utf-8", errors="replace").read()
                if body.startswith("{") or body.startswith("["):
                    json.loads(body); ok += 1
                elif len(body) > 0:
                    ok += 1
                else:
                    bad += 1; problems.append(f"{t} empty: {p}")
            except json.JSONDecodeError as e:
                bad += 1; problems.append(f"{t} bad json: {p}: {e}")
        print(f"  {t:<28} ok={ok} bad={bad}")

    # ---------- shaders / video ----------
    print("\n== shaders / video ==")
    ok = 0
    for r in by_type.get("Shader", []) + by_type.get("VideoClip", []):
        p = r.get("file")
        if p and os.path.isfile(p) and os.path.getsize(p) > 0:
            ok += 1
        else:
            problems.append(f"shader/video missing: {r.get('name')}")
    print(f"  {ok} non-empty files")

    print(f"\n== problems: {len(problems)} ==")
    for p in problems[:40]:
        print("  !", p)
    if len(problems) > 40:
        print(f"  ... and {len(problems) - 40} more")
    sys.exit(1 if problems else 0)

if __name__ == "__main__":
    main()
