#!/usr/bin/env python3
"""obb_fix_decoded.py — surgical repair of decoded_logic/ using the SOLVED
crc32 slot as ground truth for the true per-record storage transform.

Logic per main-ob correction name (from port_data/obb_crc32_tryboth.json):
  for EVERY occurrence of the name in the main container, compute the
  slot-matched member content (candidate whose crc32^KEY == that
  occurrence's slot). A committed decoded_logic file is CORRECT iff it
  equals the slot-matched content of ANY occurrence (multi-record names:
  GameOptions.json idx747 is committed and valid). Otherwise rewrite with
  the LAST occurrence's slot-matched content (container-order shadowing,
  documented assumption). Names with no committed file are extracted from
  the last occurrence. decoded_manifest.csv gains transform_original and
  transform_crc_verified columns; a duplicate-record inventory is written
  to analysis/obb_duplicate_records.csv.

Also reports how many patch-only names exist (patch 2652 vs main names).

Usage: python3 -I scripts/obb_fix_decoded.py [--apply]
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
KEY = 0x03454017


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


def slot_content(data, slot):
    """Return (cand, content) whose crc32^KEY == slot, or (None, None)."""
    for cand in ("plain+stored", "xor0xAB+stored", "inflate^0x00",
                 "inflate^0xAB"):
        try:
            c = content_for(data, cand)
        except Exception:
            continue
        if zlib.crc32(c) ^ KEY == slot:
            return cand, c
    return None, None


def main():
    apply = "--apply" in sys.argv
    tb = json.load(open(os.path.join(ROOT, "port_data/obb_crc32_tryboth.json")))
    corr_main = [x for x in tb["corrections"] if x["obb"].startswith("main")]
    corr_patch = [x for x in tb["corrections"] if x["obb"].startswith("patch")]
    need = {x["name"] for x in corr_main}

    # single parse; keep all occurrences only for names we touch
    occ = {}
    for r in parse_records(os.path.join(OBBDIR, MAIN)):
        if r["name"] in need:
            occ.setdefault(r["name"], []).append((r["idx"], r["data"],
                                                  r["crc_slot"]))

    fixed, kept, unresolved = [], [], []
    dup_rows = []
    for name in sorted(need):
        entries = occ.get(name, [])
        for idx, data, slot in entries:
            cand, _ = slot_content(data, slot)
            dup_rows.append({"name": name, "obb": "main", "idx": idx,
                             "stored_len": len(data),
                             "transform_crc": cand or "UNRESOLVED"})
        p = os.path.join(ROOT, "decoded_logic", name)
        committed = open(p, "rb").read() if os.path.exists(p) else None
        contents = []
        for idx, data, slot in entries:
            cand, c = slot_content(data, slot)
            if cand:
                contents.append((idx, cand, c))
        if not contents:
            unresolved.append((name, "no slot-valid candidate"))
            continue
        if committed is not None and any(
                hashlib.sha256(c).hexdigest() ==
                hashlib.sha256(committed).hexdigest()
                for _, _, c in contents):
            kept.append((name, next(idx for idx, _, c in contents
                                    if hashlib.sha256(c).hexdigest() ==
                                    hashlib.sha256(committed).hexdigest())))
            continue
        idx, cand, c = contents[-1]  # last occurrence (shadowing)
        if apply:
            os.makedirs(os.path.dirname(p), exist_ok=True)
            with open(p, "wb") as f:
                f.write(c)
        fixed.append({"name": name, "idx": idx, "transform": cand,
                      "was": len(committed) if committed is not None else -1,
                      "now": len(c)})

    # manifest update: add columns for the corrected names
    if apply:
        manp = os.path.join(ROOT, "analysis/decoded_manifest.csv")
        rows = list(csv.DictReader(open(manp)))
        if "transform_crc" not in rows[0]:
            for r in rows:
                r["transform_original"] = r["transform"]
                r["transform_crc"] = ""
                r["record_idx"] = r.get("record_idx", "")
            fx = {f["name"]: f for f in fixed}
            kp = {k: v for k, v in kept}
            for r in rows:
                if r["name"] in fx:
                    r["transform_crc"] = fx[r["name"]]["transform"]
                elif r["name"] in kp:
                    r["transform_crc"] = r["transform_original"]
            with open(manp, "w", newline="") as f:
                w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
                w.writeheader()
                w.writerows(rows)
        with open(os.path.join(ROOT, "analysis/obb_duplicate_records.csv"),
                  "w", newline="") as f:
            w = csv.DictWriter(f, fieldnames=["name", "obb", "idx",
                                              "stored_len", "transform_crc"])
            w.writeheader()
            w.writerows(dup_rows)

    # patch-only name census
    main_names = set()
    for r in parse_records(os.path.join(OBBDIR, MAIN)):
        main_names.add(r["name"])
    patch_names = set()
    for r in parse_records(os.path.join(OBBDIR, PATCH)):
        patch_names.add(r["name"])
    ponly = sorted(patch_names - main_names)

    print(f"main corrections: {len(corr_main)} | fixed: {len(fixed)} | "
          f"kept-correct: {len(kept)} | unresolved: {len(unresolved)}")
    for f_ in fixed[:14]:
        print("  FIXED:", f_)
    for k in kept[:6]:
        print("  KEPT (committed matches an occurrence):", k)
    for u in unresolved:
        print("  UNRESOLVED:", u)
    print(f"patch-ob corrections: {len(corr_patch)} (shared names, "
          f"drift noted; no committed outputs)")
    print(f"patch-only names: {len(ponly)} {ponly[:8]}")
    dups = {}
    for row in dup_rows:
        dups.setdefault(row["name"], 0)
        dups[row["name"]] += 1
    multi = {k: v for k, v in dups.items() if v > 1}
    print(f"duplicate-name records in main: {len(multi)} names {list(multi)[:8]}")
    if apply:
        print("APPLIED: files rewritten, manifest annotated, dup inventory written")


if __name__ == "__main__":
    main()
