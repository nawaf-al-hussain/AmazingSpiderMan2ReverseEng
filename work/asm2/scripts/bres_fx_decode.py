#!/usr/bin/env python3
"""bres_fx_decode.py — P4-C2: decoder for the FX/material BRES variant
carved from the patch OBB (scripts/carve_bres.py). Emits per-file:
version sentinel, technique, shader paths, param inventory, variant flags.

Structure (2026-12-25): same generic BRES package header as the anim
variant; name table = [version tag '0,0,0,911', '<MTL>-fx', '<MTL>',
technique, vp.glsl path, 'main', <param names...>, variant flags];
sec2 = 288B defaults block; sec3+ = param directories (name offsets).

Output: analysis/bres_fx_inventory.csv
"""
import csv
import glob
import os
import re
import struct

REC = "/home/z/my-project/work/asm2/recovered"
OUT = "/home/z/my-project/work/asm2/analysis/bres_fx_inventory.csv"
OUT_DL = "/home/z/my-project/download/bres_fx_inventory.csv"


def walk_names(b, start, end):
    """Names come in multiple tables separated by ln==0 terminators —
    skip forward to the next plausible record instead of stopping."""
    names, off = [], start
    while off + 4 <= end:
        ln = struct.unpack_from("<I", b, off)[0]
        if ln == 0 or ln > 96 or off + 4 + ln > end:
            skip = off + 4
            while skip + 4 <= end:
                l2 = struct.unpack_from("<I", b, skip)[0]
                if 1 <= l2 <= 96 and skip + 4 + l2 <= end and \
                        all(32 <= c < 127 for c in
                            b[skip + 4:skip + 4 + min(l2, 8)]):
                    break
                skip += 4
            if skip == off + 4 or skip + 4 > end:
                break
            off = skip
            continue
        names.append(b[off + 4:off + 4 + ln].rstrip(b"\x00").decode("latin1"))
        nxt = off + 4 + ln
        if nxt < end and b[nxt] == 0:
            nxt += 1
        nxt = (nxt + 3) & ~3
        if nxt <= off:
            break
        off = nxt
    return names


def main():
    rows = []
    for p in sorted(glob.glob(os.path.join(REC, "*.bres"))):
        b = open(p, "rb").read()
        trk = struct.unpack_from("<I", b, 16)[0]
        secs = struct.unpack_from("<6I", b, 0x20)
        names = walk_names(b, secs[0], min(secs[2], len(b))) \
            if 0 < secs[2] < len(b) else []
        fx = next((n for n in names if n.endswith("-fx")), "")
        mtl = next((n for n in names if n and not n.endswith("-fx")
                    and not re.match(r"^[\d,]+$", n)
                    and "/" not in n), "")
        tech = next((n for n in names if n in ("Default",) or
                     n.startswith("Technique")), "")
        shaders = [n for n in names if n.endswith(".glsl")]
        entry = "main" if "main" in names else ""
        sentinel = names[0] if names and re.match(r"^[\d,]+$", names[0]) else ""
        params = [n for n in names[1:] if n not in (fx, mtl, tech, entry)
                  and n not in shaders and not n.endswith(".glsl")]
        variants = [n for n in params if n.startswith(("USE_", "USE")) or
                    "2-Sided" in n or n in ("Layered",)]
        editor = [n for n in params if n.startswith("EDITOR_")]
        samplers = [n for n in params if n.endswith("Sampler")]
        rows.append({
            "file": os.path.basename(p), "size": len(b), "trk_field": trk,
            "sentinel": sentinel, "fx": fx, "material": mtl,
            "technique": tech, "entry": entry,
            "shaders": ";".join(shaders), "n_params": len(params),
            "samplers": ";".join(samplers), "variants": ";".join(variants),
            "editor_params": ";".join(editor[:6]),
        })
    for out in (OUT, OUT_DL):
        os.makedirs(os.path.dirname(out), exist_ok=True)
        with open(out, "w", newline="") as f:
            w = csv.DictWriter(f, fieldnames=list(rows[0].keys()))
            w.writeheader()
            w.writerows(rows)
    print(f"FX inventory: {len(rows)} files -> {OUT_DL}")
    sents = {r["sentinel"] for r in rows}
    print(f"version sentinels: {sents}")
    print(f"sample: {rows[0]['fx']} shaders={rows[0]['shaders']} "
          f"params={rows[0]['n_params']}")


if __name__ == "__main__":
    main()
