#!/usr/bin/env python3
"""p85_probe1.py — P8.5.1: probe the per-track dir pairs for a direct
clip-name link, and the master-table neighborhood for a clip->base-block
index array (u16/u32 values < 29/40).

1. Resolve NAME STRINGS at X-record w0 and meta w0 for the first 20 dir
   pairs per file (bone names? channel variants? clip labels?).
2. Dump u32s ±256B around each master table; flag any value < nblocks.
3. Header sections @0x20 (name, ?, sec2, ?).
"""
import struct

SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
TABLE_OFF = {"aleksei": 0x205850, "spiderman": 0xD33398}
NCLIP = {"aleksei": 79, "spiderman": 404}
NBLOCK = {"aleksei": 29, "spiderman": 40}


def walk_names(b, start, end):
    names, off = [], start
    while off + 4 <= end:
        ln = struct.unpack_from("<I", b, off)[0]
        if ln == 0 or ln > 96 or off + 4 + ln > end:
            break
        nm = b[off + 4:off + 4 + ln].rstrip(b"\x00").decode("latin1")
        names.append((off + 4, nm))
        nxt = off + 4 + ln
        if nxt < end and b[nxt] == 0:
            nxt += 1
        nxt = (nxt + 3) & ~3
        if nxt <= off:
            break
        off = nxt
    return names


def clipdir(b):
    sec_name, _, sec2, _ = struct.unpack_from("<4I", b, 0x20)
    names = walk_names(b, sec_name, sec2)
    off_to_nm = dict(names)
    p0 = struct.unpack_from("<4I", b, 0x70)
    p1 = struct.unpack_from("<4I", b, 0x80)
    dx, dy = p1[0] - p0[0], p1[2] - p0[2]
    pairs, n = [], 0
    while True:
        k = 0x70 + 16 * n
        if k + 16 > len(b):
            break
        x, zz, y, zz2 = struct.unpack_from("<4I", b, k)
        if zz or zz2 or x != p0[0] + dx * n or y != p0[2] + dy * n:
            break
        pairs.append((x, y))
        n += 1
    out = []
    for x_off, y_off in pairs:
        xrec = struct.unpack_from("<14I", b, x_off)
        meta = struct.unpack_from("<10I", b, y_off)
        out.append({"key_off": x_off, "meta_off": y_off, "xrec": xrec,
                    "meta": meta,
                    "x_name": off_to_nm.get(xrec[0]),
                    "meta_name": off_to_nm.get(meta[0]),
                    "stride": xrec[13] >> 16})
    return names, out, sec_name, sec2


def str_at(b, so):
    if not (4 <= so < len(b) - 4):
        return None
    ln = struct.unpack_from("<I", b, so - 4)[0]
    if 1 <= ln <= 96 and so + ln <= len(b):
        try:
            return b[so:so + ln].decode("latin1")
        except UnicodeDecodeError:
            return None
    return None


def main():
    for ch in ("aleksei", "spiderman"):
        b = open(SRC[ch], "rb").read()
        names, clips, sec_name, sec2 = clipdir(b)
        print(f"== {ch}: {len(clips)} dir pairs, {len(names)} names, "
              f"sec_name={sec_name:#x} sec2={sec2:#x}")
        # 1. name strings for first 20 + last 6 pairs (raw resolve)
        for c in clips[:20] + clips[-6:]:
            xn = str_at(b, c["xrec"][0])
            mn = str_at(b, c["meta"][0])
            print(f"  X@{c['key_off']:#x} str={xn!r} | meta str={mn!r} "
                  f"| stride={c['stride']} data=[{c['meta'][3]},"
                  f"{c['meta'][5]}) xw9={c['xrec'][9]} xw12={c['xrec'][12]}")
        # 2. master-table neighborhood: values < nblocks
        to = TABLE_OFF[ch]
        nb = NBLOCK[ch]
        hits = []
        for o in range(max(0, to - 256), min(len(b) - 4,
                                             to + 24 * NCLIP[ch] + 256), 4):
            w = struct.unpack_from("<I", b, o)[0]
            if w < nb and o < to or w < nb and o >= to + 24 * NCLIP[ch]:
                hits.append((o, w))
        print(f"  master-neighborhood u32 < {nb}: {len(hits)} "
              f"({hits[:10]})")
        # u16 variant too
        hits16 = []
        for o in range(max(0, to - 256),
                       min(len(b) - 2, to + 24 * NCLIP[ch] + 256), 2):
            w = struct.unpack_from("<H", b, o)[0]
            if w < nb:
                hits16.append((o, w))
        print(f"  master-neighborhood u16 < {nb}: {len(hits16)} "
              f"({hits16[:12]})")


if __name__ == "__main__":
    main()
