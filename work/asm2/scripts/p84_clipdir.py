#!/usr/bin/env python3
"""p84_clipdir.py — P8.4.2: correlate master-table clips (stride-24
[name,0,rs,re,0,0]) with the P3 clip directory (@0x70 stride pairs:
X-record 56B @key_off [w13=stride<<16], meta 40B @meta_off
[first_track_name_off,0,1,end_off,1,x,0..]). Dump per-clip structure +
raw byte/u16 views of the range for representative clips.
"""
import struct

SRC = {"spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae",
       "aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae"}
TABLE_OFF = {"spiderman": 0xD33398, "aleksei": 0x205850}
NCLIP = {"spiderman": 404, "aleksei": 79}


def walk_names(b, start, end):
    names, off = [], start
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
        meta = struct.unpack_from("<10I", b, y_off)
        xrec = struct.unpack_from("<14I", b, x_off)
        ft = off_to_nm.get(meta[0], None)
        out.append({"key_off": x_off, "meta_off": y_off, "meta": meta,
                    "xrec": xrec, "first_track": ft,
                    "stride": xrec[13] >> 16})
    return names, out


def main():
    for ch in ("spiderman", "aleksei"):
        b = open(SRC[ch], "rb").read()
        names, clips = clipdir(b)
        print(f"== {ch}: {len(clips)} dir pairs, {len(names)} names")
        # master table
        master = []
        for i in range(NCLIP[ch]):
            o = TABLE_OFF[ch] + 24 * i
            name_off, _z, rs, re_ = struct.unpack_from("<IIII", b, o)
            so = name_off - 4
            ln = struct.unpack_from("<I", b, so)[0]
            nm = b[so + 4:so + 4 + ln].decode("latin1")
            master.append((nm, rs, re_, name_off))
        # correlate: master name_off appears in a clip's meta[0]?
        meta_by_ft = {}
        for c in clips:
            meta_by_ft.setdefault(c["meta"][0], []).append(c)
        nm_off_to_nm = dict(names)
        hit = 0
        m0 = master[0]
        for nm, rs, re_, noff in master[:12]:
            cands = meta_by_ft.get(noff, [])
            print(f"  {nm[:34]:34s} rs={rs:#x} re={re_:#x} "
                  f"n={re_-rs:5d} meta_hits={len(cands)}"
                  + (f" stride={cands[0]['stride']}"
                     f" xrec[5]={cands[0]['xrec'][5]:#x}"
                     f" xrec[12]={cands[0]['xrec'][12]:#x}"
                     if cands else ""))
            hit += bool(cands)
        print(f"  master->meta name_off hits (first 12): {hit}")
        # dump attack_box / alert fully
        tgt = "attack_box" if ch == "spiderman" else "alert"
        for nm, rs, re_, noff in master:
            if nm != tgt:
                continue
            seg = b[rs:re_]
            print(f"\n  -- {nm}: @{rs:#x}..{re_:#x} ({len(seg)}B)")
            print(f"  bytes[0:64] : {seg[:64].hex(' ')}")
            u16s = [struct.unpack_from('<H', seg, i)[0]
                    for i in range(1, len(seg) - 1, 2)]
            print(f"  u16@+1 first 24: {u16s[:24]}")
            print(f"  u16@+1 last  8 : {u16s[-8:]}")
            u16a = [struct.unpack_from('<H', seg, i)[0]
                    for i in range(0, len(seg) - 1, 2)]
            print(f"  u16@+0 first 16: {u16a[:16]}")
            s8s = [struct.unpack_from('<b', seg, i)[0]
                   for i in range(len(seg))]
            print(f"  s8   first 48 : {s8s[:48]}")
        # stride histogram over dir clips
        from collections import Counter
        strd = Counter(c["stride"] for c in clips)
        print(f"\n  stride histogram: {dict(strd)}")


if __name__ == "__main__":
    main()
