#!/usr/bin/env python3
"""obb_corrections_check.py — classify the 162 crc-slot transform corrections
(port_data/obb_crc32_tryboth.json) per container, memory-lean:

  main-ob corrections  -> authoritative for decoded_logic/ (built from main
                          records): compare each corrected record's
                          crc-matched content against the committed file.
  patch-ob corrections -> patch shadows main; note drift only (patch-only
                          names / main-record transform status), no rewrite.

Also prints a semantic (non-crc) sanity check: first bytes of the
crc-matched content for one .and and GameOptions.json.

Usage: python3 -I scripts/obb_corrections_check.py [--write-bad out.csv]
"""
import csv
import hashlib
import json
import os
import sys
import zlib

sys.path.insert(0, "/home/z/my-project/scripts")
from obb_crc32_probe import parse_records  # noqa: E402

ROOT = "/home/z/my-project/work/asm2"
OBBDIR = "/home/z/my-project/work/obb_orig"
MAIN = "main.12032.com.gameloft.android.ANMP.GloftASHM.obb"
PATCH = "patch.12723.com.gameloft.android.ANMP.GloftASHM.obb"


def inflate_raw(x):
    d = zlib.decompressobj(-15)
    return d.decompress(x) + d.flush()


def content_for(data, cand):
    if cand == "plain+stored":
        return data
    if cand == "xor0xAB+stored":
        return bytes(c ^ 0xAB for c in data)
    if cand == "inflate^0x00":
        return inflate_raw(data)
    if cand == "inflate^0xAB":
        return inflate_raw(bytes(c ^ 0xAB for c in data))
    raise ValueError(cand)


def main():
    tb = json.load(open(os.path.join(ROOT, "port_data/obb_crc32_tryboth.json")))
    corr = tb["corrections"]
    mains = [x for x in corr if x["obb"].startswith("main")]
    patcs = [x for x in corr if x["obb"].startswith("patch")]
    print(f"split: main-ob corrections={len(mains)} patch-ob={len(patcs)}")

    # main pass: name -> first record data (only for correction names)
    need = {x["name"] for x in mains}
    want_semantic = {"NA_bg.and", "GameOptions.json"}
    main_data = {}
    for i, r in enumerate(parse_records(os.path.join(OBBDIR, MAIN))):
        if r["name"] in need or r["name"] in want_semantic:
            main_data.setdefault(r["name"], (i, r["data"]))
    del need

    bad, ok, missing = [], 0, []
    for x in mains:
        name, hit = x["name"], x["matched"][0]
        if name not in main_data:
            missing.append(name)
            continue
        p = os.path.join(ROOT, "decoded_logic", name)
        if not os.path.exists(p):
            missing.append(name)
            continue
        cur = open(p, "rb").read()
        try:
            good = content_for(main_data[name][1], hit)
        except Exception:
            missing.append(name + "(inflate-err)")
            continue
        if hashlib.sha256(cur).hexdigest() == hashlib.sha256(good).hexdigest():
            ok += 1
        else:
            bad.append({"name": name, "matched_as": hit,
                        "committed_len": len(cur), "true_len": len(good)})
    print(f"main-ob decoded_logic: correct={ok} WRONG={len(bad)} "
          f"missing={len(missing)}")
    for b in bad[:10]:
        print("  WRONG:", b)
    print("  missing:", missing[:12])

    # semantic (non-crc) check
    for nm in sorted(want_semantic):
        if nm not in main_data:
            continue
        hit = next((x["matched"][0] for x in mains if x["name"] == nm), None)
        if hit is None:
            continue
        c = content_for(main_data[nm][1], hit)
        print(f"semantic {nm} ({hit}): {c[:56]!r}")

    # patch pass: drift notes only
    needp = {x["name"] for x in patcs}
    man = {m["name"]: m["transform"] for m in
           csv.DictReader(open(os.path.join(ROOT, "analysis/decoded_manifest.csv")))}
    patch_only, shared = [], 0
    got = set()
    for r in parse_records(os.path.join(OBBDIR, PATCH)):
        if r["name"] in needp and r["name"] not in got:
            got.add(r["name"])
    for x in patcs:
        if x["name"] not in got:
            patch_only.append(x["name"])
        else:
            shared += 1
    print(f"patch-ob: shared-name-with-main={shared} patch-only={len(patch_only)}")
    print("  patch-only:", patch_only[:10])

    if "--write-bad" in sys.argv:
        out = sys.argv[sys.argv.index("--write-bad") + 1]
        with open(out, "w", newline="") as f:
            w = csv.DictWriter(f, fieldnames=["name", "matched_as",
                                              "committed_len", "true_len"])
            w.writeheader()
            w.writerows(bad)
        print("wrote", out)


if __name__ == "__main__":
    main()
