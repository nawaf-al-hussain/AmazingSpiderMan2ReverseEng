#!/usr/bin/env python3
"""bres_keys_probe.py — P5.4 prep: probe an anim bdae's post-directory
sections to locate the key-data layout (u16@30fps time arrays, f32/vec3/
quat4 keys with strides from X-record w13>>16).

Usage: python3 scripts/bres_keys_probe.py <anim.bdae> [registry.json]
"""
import json
import struct
import sys


def main():
    path = sys.argv[1]
    reg = json.load(open(sys.argv[2])) if len(sys.argv) > 2 else None
    b = open(path, "rb").read()
    n_clips = len(reg["clips"]) if reg else 173
    dir_end = 0x70 + 16 * n_clips
    print(f"file {len(b)}B; clip dir ends @0x{dir_end:X}")
    # section table after directory: (off, 0) pairs
    k = dir_end
    print("post-dir offsets:", end=" ")
    offs = []
    while k + 8 <= min(dir_end + 0x200, len(b)):
        v, z = struct.unpack_from("<II", b, k)
        if z != 0 or v == 0 or v >= len(b):
            break
        offs.append(v)
        print(f"0x{v:X}", end=" ")
        k += 8
    print()
    # scan from data start for monotonic u16 runs >= 4 (candidate time arrays)
    runs = []
    sec_lo = struct.unpack_from("<I", b, 0x20)[0]
    start = max(sec_lo, dir_end)
    n_items = (len(b) - start) // 2
    u16 = struct.unpack_from(f"<{n_items}H", b, start)
    run_start, run_len, prev = 0, 0, -1
    for idx, v in enumerate(u16):
        if v > prev and v - prev <= 60:
            if run_len == 0:
                run_start = idx
            run_len += 1
        else:
            if run_len >= 6:
                runs.append((start + run_start * 2, run_len))
            run_len, prev = 0, v
            continue
        prev = v
    if run_len >= 6:
        runs.append((start + run_start * 2, run_len))
    runs.sort(key=lambda r: -r[1])
    print(f"u16 monotonic runs (top 12 of {len(runs)}):")
    for off, ln in runs[:12]:
        vals = struct.unpack_from(f"<{min(ln,8)}H", b, off)
        print(f"  @0x{off:X} len={ln} head={vals}")
    # key-count structure check: sum of per-track key counts should match
    # a region size; dump X-record w9/w12 from registry if present
    if reg:
        c0 = reg["clips"][0]
        print("clip0 xrec:", c0["xrec"], "meta:", c0["meta"])


if __name__ == "__main__":
    main()
