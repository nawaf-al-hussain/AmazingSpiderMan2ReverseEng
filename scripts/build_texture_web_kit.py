#!/usr/bin/env python3
"""build_texture_web_kit.py — bulk-decode the game's textures from the
committed OBB records into a web-ready kit (assets/web_textures/).

Sources (all committed):
  obb_main_extracted/*.and   bare legacy PVR v2 (337) + ZIP containers
                             (rgb.pvr ETC1 full-res + alpha.pvr half-res)
  obb_patch_extracted/*.and  same, patch layer (patch wins on name clash)
  *.tga                      plain TGA -> PIL

Decode: scripts/decode_textures.py logic (texture2ddecoder; ETC1 ptype
0x80000 for .and rgb; empirical smoothness sweep for bare PVRs). Alpha
composed from alpha.pvr (upscaled half-res luminance). Output WebP q85
(+lossless for tiny) + textures_index.json {name: {web, w, h, fmt, src,
bytes_src, bytes_web, has_alpha}} + _summary.

Policy note: follows the owner's 2026-12-21 override precedent (bulk decoded
data committed: OBB records, soundpack, logic layer) — the kit is derived
from those same committed records. Private research repo.

Usage: python3 scripts/build_texture_web_kit.py [--limit N] [--workers 4]
"""
import argparse
import json
import os
import struct
import sys
import time
import zipfile
from concurrent.futures import ProcessPoolExecutor

import texture2ddecoder as t2d
from PIL import Image

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "assets", "web_textures")
IDX = os.path.join(OUT, "textures_index.json")
SRC_DIRS = ["obb_main_extracted", "obb_patch_extracted"]  # patch wins on clash


def parse_pvr(b):
    """Legacy PVR v2 (hdr 0x34). Field map verified 2026-12-22 against
    datalen arithmetics: +0 hdrSize, +4 height, +8 width, +12 mips, +16
    pfFlags, +20 dwDataSize (NOT a pixel type — the 2026-12-19 study read
    it as 'ptype 0x80000'; 0x80000 == 1024*1024/2 == the data size), +24
    dwBPP."""
    hdr, height, width, mips = struct.unpack_from("<IIII", b, 0)
    flags, datasize, bpp = struct.unpack_from("<III", b, 16)
    return dict(hdr=hdr, h=height, w=width, mips=mips, flags=flags,
                datasize=datasize, bpp=bpp, data=b[hdr:])


def decode_4444(data, w, h):
    """Packed RGBA4444/ARGB4444 (2 B/px) — texture2ddecoder has no 4444."""
    import array
    words = array.array("H")
    words.frombytes(data[:w * h * 2])
    if sys.byteorder == "little":
        words.byteswap()
    out = bytearray(w * h * 4)
    for i, v in enumerate(words):
        out[4 * i] = ((v >> 8) & 0xF) << 4
        out[4 * i + 1] = ((v >> 4) & 0xF) << 4
        out[4 * i + 2] = (v & 0xF) << 4
        out[4 * i + 3] = ((v >> 12) & 0xF) << 4
    return Image.frombytes("RGBA", (w, h), bytes(out))


def smoothness(img):
    px = list(img.convert("L").getdata())
    w, h = img.size
    diffs = [abs(px[i] - px[i + 1])
             for i in range(w, min(len(px) - 1, w * (h - 1)))]
    return sum(diffs) / max(1, len(diffs))


def decode_pvr_best(b, prefer="etc1"):
    inf = parse_pvr(b)
    w, h, bpp, mips = inf["w"], inf["h"], inf["bpp"], inf["mips"]
    base_len = w * h * bpp // 8
    data = inf["data"][:base_len] if len(inf["data"]) >= base_len else None
    if data is None or (w < 4 or h < 4):
        return None, (f"{w}x{h} bpp={bpp} datalen={len(inf['data'])} "
                      f"(need {base_len})")
    best = None
    last_err = None
    try:
        if bpp == 32:
            img = Image.frombytes("RGBA", (w, h), data)
            return {"fmt": "rgba8888", "img": img, "w": w, "h": h}, None
        if bpp == 8:
            cands = []
            try:
                cands.append(("rgb565", Image.frombytes(
                    "RGBA", (w, h), bytes(t2d.decode_rgb565(data, w, h)))))
            except Exception as e:
                last_err = f"rgb565: {e}"
            cands.append(("argb4444", decode_4444(data, w, h)))
            best = min(cands, key=lambda kv: smoothness(kv[1]))
            return {"fmt": best[0], "img": best[1], "w": w, "h": h}, None
        if bpp == 4:
            # no shortcut: bare Iphone5 PVRs are PVRTC-family, .and rgb is
            # ETC1 — always try all, pick by smoothness (2026-12-19 log:
            # "bare Iphone5 PVR = PVRTC-family")
            best = None
            last_err = None
            for fmt in ("etc1", "pvrtc4", "pvrtc2"):
                try:
                    if fmt == "etc1":
                        out = t2d.decode_etc1(data, w, h)
                    elif fmt == "pvrtc4":
                        out = t2d.decode_pvrtc4(data, w, h)
                    else:
                        out = t2d.decode_pvrtc2(data, w, h)
                    img = Image.frombytes("RGBA", (w, h), bytes(out))
                    s = smoothness(img)
                    if best is None or s < best[0]:
                        best = (s, fmt, img)
                except Exception as e:
                    last_err = f"{fmt}: {type(e).__name__}: {e}"[:120]
            if best is None:
                return None, f"4bpp w={w} h={h} err={last_err}"
            return {"fmt": best[1], "img": best[2], "w": w, "h": h}, None
        return None, f"unsupported bpp={bpp} ({w}x{h})"
    except Exception as e:
        return None, f"{type(e).__name__}: {e}"[:160]


def compose(record):
    """record: {name, src_zip_rgb, src_zip_alpha | bare | tga path} -> PIL RGBA"""
    if record["kind"] == "tga":
        img = Image.open(record["path"]).convert("RGBA")
        return img, "tga", img.size, False, None
    if record["kind"] == "bare":
        d, err = decode_pvr_best(open(record["path"], "rb").read())
        if not d:
            return None, None, None, False, err
        return d["img"], d["fmt"], (d["w"], d["h"]), False, None
    # .and zip: rgb ETC1 + optional half-res alpha
    zf = zipfile.ZipFile(record["path"])
    rgb = zf.read("rgb.pvr")
    d, err = decode_pvr_best(rgb, prefer="etc1")
    if not d:
        return None, None, None, False, err
    img = d["img"]
    has_alpha = False
    if "alpha.pvr" in zf.namelist():
        da, aerr = decode_pvr_best(zf.read("alpha.pvr"), prefer="etc1")
        if da and da["img"].size != (1, 1):
            a = da["img"].convert("L").resize(img.size, Image.BILINEAR)
            img = img.copy()
            img.putalpha(a)
            has_alpha = True
    return img, d["fmt"], (d["w"], d["h"]), has_alpha, None


def scan_records():
    """Collect texture records; patch layer wins on name clashes."""
    records = {}
    for d in SRC_DIRS:
        base = os.path.join(ROOT, d)
        if not os.path.isdir(base):
            continue
        for fn in sorted(os.listdir(base)):
            rec = None
            if fn.lower().endswith(".and"):
                p = os.path.join(base, fn)
                with open(p, "rb") as fh:
                    magic4 = fh.read(4)
                if magic4 == bytes.fromhex("34000000"):
                    rec = {"kind": "bare", "path": p}
                elif magic4 == b"PK\x03\x04":
                    try:
                        with zipfile.ZipFile(p) as z:
                            if "rgb.pvr" in z.namelist():
                                rec = {"kind": "zip", "path": p}
                    except zipfile.BadZipFile:
                        pass
            elif fn.lower().endswith(".tga"):
                rec = {"kind": "tga", "path": os.path.join(base, fn)}
            if rec:
                records[fn] = rec
    return records


def work_one(args):
    name, rec = args
    try:
        img, fmt, size, has_alpha, err = compose(rec)
        if img is None or img.size[0] == 0:
            return name, None, err or "decode-empty", 0
        stem = name[:-4] if name.lower().endswith((".and", ".tga")) else name
        dst = os.path.join(OUT, stem + ".webp")
        os.makedirs(OUT, exist_ok=True)
        small = img.size[0] * img.size[1] < 4096
        if small:
            img.save(dst, "WEBP", lossless=True)
        else:
            img.save(dst, "WEBP", quality=85, method=4)
        src_bytes = os.path.getsize(rec["path"])
        return name, {"web": f"web_textures/{stem}.webp", "w": size[0],
                      "h": size[1], "fmt": fmt, "src": rec["path"].split("asm2/")[-1],
                      "bytes_src": src_bytes, "bytes_web": os.path.getsize(dst),
                      "has_alpha": has_alpha}, None, os.path.getsize(dst)
    except Exception as e:
        return name, None, f"{type(e).__name__}: {e}"[:200], 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--workers", type=int, default=4)
    a = ap.parse_args()
    records = scan_records()
    names = sorted(records)
    if a.limit:
        names = names[:a.limit]
    os.makedirs(OUT, exist_ok=True)
    index = {}
    if os.path.exists(IDX) and not a.limit:
        index = json.load(open(IDX))
        index = {k: v for k, v in index.items() if not k.startswith("_")}
    todo = [(n, records[n]) for n in names
            if n not in index or not os.path.exists(
                os.path.join(OUT, index[n]["web"].split("/")[-1]))]
    print(f"records: {len(names)} ({len(todo)} to decode, "
          f"{len(names) - len(todo)} resumed)")
    ok = skip = fail = 0
    with ProcessPoolExecutor(max_workers=a.workers) as pool:
        for i, (name, entry, err, _nb) in enumerate(
                pool.map(work_one, todo, chunksize=8)):
            if entry:
                index[name] = entry
                ok += 1
            else:
                fail += 1
                if err and "decode-empty" not in err:
                    print(f"  fail {name}: {err}", file=sys.stderr)
            if (i + 1) % 200 == 0:
                print(f"  {i + 1}/{len(todo)}")
    b_src = sum(v["bytes_src"] for v in index.values())
    b_web = sum(v["bytes_web"] for v in index.values())
    alpha_n = sum(1 for v in index.values() if v.get("has_alpha"))
    index["_summary"] = {
        "generated_utc": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
        "records": len(names), "decoded": len(index) - 0, "alpha_composed": alpha_n,
        "bytes_src": b_src, "bytes_web": b_web,
        "note": "bare legacy PVR + .and ZIP (rgb ETC1 + half-res alpha) + TGA; "
                "WebP q85, lossless for tiny; patch layer wins on clash",
    }
    with open(IDX, "w") as f:
        json.dump(index, f, indent=1, sort_keys=True)
    s = index["_summary"]
    print(f"textures_index.json: {len(index) - 1} decoded ({alpha_n} with alpha), "
          f"{b_src >> 20} MB src -> {b_web >> 20} MB web, {fail} failed")


if __name__ == "__main__":
    main()
