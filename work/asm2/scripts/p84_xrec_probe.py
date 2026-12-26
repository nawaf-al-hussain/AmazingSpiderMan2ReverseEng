#!/usr/bin/env python3
"""p84_xrec_probe.py — P8.4.2: test whether P3 clip-directory records
(X 56B @key_off, meta 40B @meta_off) carry the master-table timings
(rs/re ms). Dump first dir pairs' full words for aleksei (whose master
strip is clean: alert 0..1400, combat_attack01 1567..3600, ...) and
grep all X/meta words for master rs/re values. Also parse the stride-8
event-name table @0x82A8 (aleksei).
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
        out.append({"key_off": x_off, "meta_off": y_off, "meta": meta,
                    "xrec": xrec,
                    "first_track": off_to_nm.get(meta[0])})
    return names, out


def main():
    for ch in ("aleksei", "spiderman"):
        b = open(SRC[ch], "rb").read()
        names, clips = clipdir(b)
        # master rs/re sets
        mrs, mre, durs = set(), set(), set()
        mlist = []
        for i in range(NCLIP[ch]):
            o = TABLE_OFF[ch] + 24 * i
            w = struct.unpack_from("<6I", b, o)
            mlist.append(w)
            mrs.add(w[2]); mre.add(w[3]); durs.add(w[3] - w[2])
        print(f"== {ch}: {len(clips)} dir pairs")
        # dump first 4 X+meta
        for c in clips[:4]:
            print(f"  X@{c['key_off']:#x}: {list(c['xrec'])}")
            print(f"  meta@{c['meta_off']:#x}: {list(c['meta'])} "
                  f"first_track={c['first_track']}")
        # grep X words for master values
        hx = hm = 0
        for c in clips:
            hx += sum(1 for w in c["xrec"] if w in mrs or w in mre)
            hm += sum(1 for w in c["meta"] if w in mrs or w in mre)
        tot_w = len(clips) * 24
        print(f"  X words hitting master rs/re: {hx}/{tot_w}  "
              f"meta words: {hm}/{tot_w}")
        # duration-in-X?
        hd = sum(1 for c in clips
                 if any(w in durs for w in c["xrec"]))
        print(f"  X records containing a master duration: {hd}/{len(clips)}")
        # stride-8 event table @0x82A8 (aleksei only for now)
        if ch == "aleksei":
            print("\n  -- stride-8 event table @0x82A8:")
            for k in range(12):
                o = 0x82A8 + 8 * k
                w = struct.unpack_from("<2I", b, o)
                nm = None
                if 1 <= w[0] <= 96:
                    so = w[0]
                    ln = struct.unpack_from("<I", b, so - 4)[0] \
                        if so >= 4 else 0
                    if 1 <= ln <= 96:
                        s = b[so:so + ln]
                        if all(32 <= c2 < 127 for c2 in s):
                            nm = s.decode()
                print(f"    [{k}] {w}  -> {nm!r}")


if __name__ == "__main__":
    main()
