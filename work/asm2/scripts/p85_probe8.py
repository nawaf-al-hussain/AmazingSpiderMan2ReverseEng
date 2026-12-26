#!/usr/bin/env python3
"""p85_probe8.py — P8.5.2 decisive scan: ALL maximal v0=0 +1-runs
(any alignment, len 8..120) in the key region. If the file stores one
[section: local time table 0..N-1 + curve streams] per master window,
the run count should approximate 79/404 and run lengths should agree
with window durations IN ORDER.
"""
import struct

SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
TABLE_OFF = {"aleksei": 0x205850, "spiderman": 0xD33398}
NCLIP = {"aleksei": 79, "spiderman": 404}
KEY_START = {"aleksei": 0x9100, "spiderman": 0x16000}
FPS = 30


def master(ch):
    b = open(SRC[ch], "rb").read()
    out = []
    for i in range(NCLIP[ch]):
        o = TABLE_OFF[ch] + 24 * i
        w = struct.unpack_from("<6I", b, o)
        so = w[0] - 4
        ln = struct.unpack_from("<I", b, so)[0]
        nm = b[so + 4:so + 4 + ln].decode("latin1")
        out.append({"name": nm, "start_ms": w[2], "end_ms": w[3],
                    "dur_f": round((w[3] - w[2]) / 1000 * FPS)})
    return sorted(out, key=lambda c: c["start_ms"])


def main():
    for ch in ("aleksei", "spiderman"):
        b = open(SRC[ch], "rb").read()
        u16 = struct.unpack_from(f"<{len(b)//2}H", b, 0)
        lo = KEY_START[ch] // 2
        runs = []
        i = lo
        n = len(u16)
        while i < n - 1:
            if u16[i] == 0 and u16[i + 1] == 1:
                j = i
                while j < n - 1 and u16[j + 1] == u16[j] + 1:
                    j += 1
                L = j - i + 1
                if 8 <= L <= 120:
                    runs.append((i * 2, L))
                i = j + 1
            else:
                i += 1
        clips = master(ch)
        print(f"== {ch}: {len(runs)} v0=0 runs (len 8..120) vs "
              f"{len(clips)} windows")
        m = min(len(runs), len(clips))
        agree = sum(1 for k in range(m)
                    if abs(runs[k][1] - clips[k]["dur_f"]) <= 2)
        print(f"   order agreement (first {m}): {agree}/{m}")
        for k in range(min(m, 20)):
            print(f"   [{k:3d}] run@{runs[k][0]:#x} len={runs[k][1]:3d}"
                  f" | {clips[k]['name'][:30]:30s} dur_f="
                  f"{clips[k]['dur_f']}")
        if m > 20:
            print("   ...")
            for k in range(m - 5, m):
                print(f"   [{k:3d}] run@{runs[k][0]:#x} "
                      f"len={runs[k][1]:3d} | "
                      f"{clips[k]['name'][:30]:30s} dur_f="
                      f"{clips[k]['dur_f']}")


if __name__ == "__main__":
    main()
