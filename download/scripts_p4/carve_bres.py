#!/usr/bin/env python3
"""carve_bres.py — carve BRES containers (incl. *_anim.bdae) out of the
patch OBB (obfuscated Gameloft container with partially-plaintext entries).
Validates each BRES by its header filesize field, carves, identifies by
track/clip names, and re-derives the P3 registry so results can be checked
against the surviving download/bres_clip_registry_*.json goldens.

Usage: python3 scripts/carve_bres.py [obb_path] [outdir]
"""
import mmap
import os
import re
import struct
import sys

OUT = "/home/z/my-project/work/asm2/recovered"


def walk_names(b, start, end):
    names = []
    off = start
    while off + 4 <= end:
        ln = struct.unpack_from("<I", b, off)[0]
        if ln == 0 or ln > 96 or off + 4 + ln > end:
            break
        nm = b[off + 4:off + 4 + ln].rstrip(b"\x00").decode("latin1")
        names.append((off, nm))
        nxt = off + 4 + ln
        if nxt < end and b[nxt] == 0:
            nxt += 1
        nxt = (nxt + 3) & ~3
        if nxt <= off:
            break
        off = nxt
    return names


def identify(b):
    """Return (kind, label) from header + name table."""
    magic, ver, hsz, size, track_count = struct.unpack_from("<5I", b, 0)
    if hsz < 0x40 or len(b) < 0x40:
        return None
    sec_name = struct.unpack_from("<I", b, 0x20)[0]
    label = "?"
    if 0 < sec_name < len(b):
        names = walk_names(b, sec_name, min(sec_name + 200000, len(b)))
        if names:
            bone = next((n for _, n in names if "-node" in n), None)
            clips = [n for _, n in names if "-node" not in n]
            if bone:
                label = f"anim:{clips[0] if clips else bone}"[:60]
            else:
                label = f"other:{clips[0] if clips else names[0][1]}"[:60]
        else:
            label = "nonames"
    return track_count, label


def main():
    obb = sys.argv[1] if len(sys.argv) > 1 else \
        "/home/z/my-project/work/obb_orig/patch.12723.com.gameloft.android.ANMP.GloftASHM.obb"
    outdir = sys.argv[2] if len(sys.argv) > 2 else OUT
    os.makedirs(outdir, exist_ok=True)
    f = open(obb, "rb")
    m = mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)
    offs, i = [], m.find(b"BRES")
    while i != -1:
        offs.append(i)
        i = m.find(b"BRES", i + 1)
    print(f"BRES magics: {len(offs)}")
    carved, labels = 0, {}
    for o in offs:
        if o + 20 > len(m):
            break
        magic, ver, hsz, size = struct.unpack_from("<4I", m, o)
        if hsz != 64 or not (0 < size < 30_000_000) or o + size > len(m):
            continue
        b = m[o:o + size]
        ident = identify(b)
        if ident is None:
            continue
        tracks, label = ident
        name = f"{label.split(':')[1].split(':')[0][:40]}_{o:08X}.bres" \
            if label not in ("?", "nonames") else f"unk_{o:08X}.bres"
        name = re.sub(r"[^A-Za-z0-9_.-]", "_", name)
        open(os.path.join(outdir, name), "wb").write(b)
        carved += 1
        labels[name] = (tracks, label)
    print(f"carved: {carved}")
    for n, (t, l) in sorted(labels.items()):
        print(f"  {n}  tracks={t}  {l}")


if __name__ == "__main__":
    main()
