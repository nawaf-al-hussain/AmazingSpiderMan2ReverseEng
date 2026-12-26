#!/usr/bin/env python3
"""p85_probe2.py — P8.5.1b: hunt the clip->base-block link.

1. For each of the 69 native blocks: dump the 48B BEFORE and 32B AFTER
   the time-run (u32 view, resolve any word that lands in the name
   region as a string) — look for [name_off] / [clip_id] markers.
2. File-wide scan for u16 index arrays (runs >= 20 values < nblocks,
   excluding the node-default region) — candidate clip->block tables.
"""
import csv
import struct

SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
NBLOCK = {"aleksei": 29, "spiderman": 40}
NAME_REGION = {"aleksei": (0x1170, 0x3B98),
               "spiderman": (0x4478, 0xC268)}
# regions to exclude from the array scan (header+dir+names+bind stubs)
EXCL = {"aleksei": (0, 0x9100), "spiderman": (0, 0x16000)}


def str_at(b, so):
    if not (4 <= so < len(b) - 4):
        return None
    ln = struct.unpack_from("<I", b, so - 4)[0]
    if 1 <= ln <= 96 and so + ln <= len(b):
        try:
            s = b[so:so + ln].decode("latin1")
        except UnicodeDecodeError:
            return None
        if all(32 <= c < 127 for c in s):
            return s
    return None


def main():
    for ch in ("aleksei", "spiderman"):
        b = open(SRC[ch], "rb").read()
        nb = NBLOCK[ch]
        rows = list(csv.DictReader(open(
            f"/home/z/my-project/download/native_block_library/"
            f"{ch}_blocks_catalog.csv")))
        offs = sorted(int(r["times_off"], 16) for r in rows)
        print(f"== {ch}: {len(rows)} blocks")
        lo, hi = NAME_REGION[ch]
        for o in offs[:10] + offs[-4:]:
            before = struct.unpack_from("<12I", b, o - 48)
            after = struct.unpack_from("<8I", b, o)
            bn = [f"{w:#x}->{str_at(b, w)!r}" for w in before
                  if lo <= w < hi]
            an = [f"{w:#x}->{str_at(b, w)!r}" for w in after
                  if lo <= w < hi]
            print(f"  block@{o:#x} before={list(before)}")
            if bn:
                print(f"    before-names: {bn}")
            if an:
                print(f"    after-names:  {an}")
        # file-wide u16 index-array scan
        excl = EXCL[ch]
        best = []
        run = []
        prev = None
        for o in range(excl[1], len(b) - 2, 2):
            w = struct.unpack_from("<H", b, o)[0]
            if w < nb:
                if prev is not None and o == prev + 2:
                    run.append((o, w))
                else:
                    if len(run) >= 20:
                        best.append(run)
                    run = [(o, w)]
                prev = o
            else:
                prev = None
        if len(run) >= 20:
            best.append(run)
        best.sort(key=len, reverse=True)
        print(f"  u16 index-array candidates (len>=20, vals<{nb}): "
              f"{len(best)}")
        for r in best[:8]:
            print(f"    @{r[0][0]:#x} len={len(r)} vals="
                  f"{[v for _, v in r[:24]]}")


if __name__ == "__main__":
    main()
