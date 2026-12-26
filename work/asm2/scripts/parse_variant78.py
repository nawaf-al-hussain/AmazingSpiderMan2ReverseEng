#!/usr/bin/env python3
"""parse_variant78.py — P8.3.3: byte-packed variant grammar walker (DFS).

Layout (calibrated on hex evidence, 2026-12-25):
  [16B header: A,1,0,0][u32 flag][ascii digits NUL-padded to 4]
  [0..2 zero bytes][byte-packed record stream to EOF (<=3 zero pad)]

Records (byte-packed, no alignment):
  name   : u32 len(3..96) + len ascii bytes
  action : [1, 2, class, instance, r0..r3, pin0..pin3, f32]
           + tail [0, link]  or  [0, link, 0, 0]
  event  : [k, 0, 0] (k in 2..3)   |   anonymous [0] (1 word)
  blob   : (fallback) scan to the next (-1,-1,-1,-1,f32) signature

DFS over interpretation choices; success = EOF reached exactly (with
<=3 trailing zero bytes). Prefers solutions with more names.
"""
import glob
import json
import os
import struct
import sys

NAMES_DIR = "/home/z/my-project/decoded_logic"
MEMO = {}


def rd(b, pos):
    return struct.unpack_from("<I", b, pos)[0] if pos + 4 <= len(b) else None


def name_at(b, pos):
    n = len(b)
    if pos + 4 > n:
        return None
    ln = rd(b, pos)
    if ln is None or not (3 <= ln <= 96) or pos + 4 + ln > n:
        return None
    s = b[pos + 4:pos + 4 + ln]
    if not all(32 <= c < 127 for c in s):
        return None
    return s.decode("ascii")


def pins_sig(b, pos, limit=48):
    """offset of the (-1,-1,-1,-1) run at/after pos (word offsets)."""
    i = 0
    while i < limit:
        p = pos + i * 4
        if p + 20 > len(b):
            return None
        if struct.unpack_from("<4I", b, p) == (0xFFFFFFFF,) * 4:
            return i
        i += 1
    return None


def dfs(b, pos, depth, nodes):
    """Return (end_state) tuple: ('ok', consumed_pos, nodes) or None."""
    n = len(b)
    if n - pos <= 3:
        return (pos, nodes) if all(c == 0 for c in b[pos:]) else None
    if depth > 4000:
        return None
    key = pos
    if key in MEMO:
        return MEMO[key]
    out = None

    # 1. name record
    nm = name_at(b, pos)
    if nm is not None:
        r = dfs(b, pos + 4 + len(nm), depth + 1, nodes)
        if r:
            out = (r[0], [("name", nm)] + r[1])

    # 2. action [1,2,cls,inst,(params...),pins×4,f32] + tail
    if out is None and pos + 48 <= n:
        w0, two = rd(b, pos), rd(b, pos + 4)
        if w0 == 1 and two == 2:
            pins_off = pins_sig(b, pos + 16, limit=40)
            if pins_off is not None and pins_off <= 32:
                base = pos + 16 + (pins_off + 4) * 4  # after the 4 pins
                f32end = base + 4
                if f32end + 8 <= n and rd(b, f32end) == 0 and \
                        rd(b, f32end + 4) < 4096:
                    cls = rd(b, pos + 8)
                    inst = rd(b, pos + 12)
                    rd_f32 = struct.unpack_from("<f", b, base)[0]
                    link = rd(b, f32end + 4)
                    for tail in (2, 4):
                        end = f32end + tail * 4
                        if end > n:
                            continue
                        if tail == 4 and rd(b, f32end + 8) != 0:
                            continue
                        r = dfs(b, end, depth + 1, nodes)
                        if r:
                            out = (r[0], [("action", cls, inst, rd_f32,
                                           link)] + r[1])
                            break

    # 3. event [k,0,0], k in 1..3 (word1=0 distinguishes from actions)
    if out is None and pos + 12 <= n:
        w0 = rd(b, pos)
        if w0 in (1, 2, 3) and rd(b, pos + 4) == 0 and rd(b, pos + 8) == 0:
            r = dfs(b, pos + 12, depth + 1, nodes)
            if r:
                out = (r[0], [("event", w0)] + r[1])

    # 4. anonymous [0]
    if out is None and pos < n and rd(b, pos) == 0:
        r = dfs(b, pos + 4, depth + 1, nodes)
        if r:
            out = (r[0], [("anon0",)] + r[1])

    # 5. blob: scan to pins signature + f32 + [0, link]
    if out is None:
        off = pins_sig(b, pos, limit=64)
        if off is not None:
            base = pos + (off + 4) * 4
            if base + 4 <= n and rd(b, base) == 0:
                end = base + 4
                if end + 4 <= n and rd(b, base + 4) < 4096:
                    end += 4
                r = dfs(b, end, depth + 1, nodes)
                if r:
                    out = (r[0], [("blob", pos)] + r[1])

    MEMO[key] = out
    return out


def parse_variant(b):
    n = len(b)
    h = struct.unpack_from("<4I", b, 0)
    flag = rd(b, 16)
    digits = b[20:24]
    pos = 24
    while pos < n and b[pos] == 0 and n - pos > 3 and \
            not any(name_at(b, p) for p in (pos, pos + 1, pos + 2)):
        pos += 1
    MEMO.clear()
    r = dfs(b, pos, 0, [])
    if not r:
        raise ValueError(f"no decode from {pos}")
    end, recs = r
    names = [v[1] for v in recs if v[0] == "name"]
    actions = [(v[1], v[2], v[3], v[4]) for v in recs
               if v[0] == "action"]
    blobs = sum(1 for v in recs if v[0] == "blob")
    return {"header": h, "flag": flag,
            "digits": digits.rstrip(b"\x00").decode("ascii", "replace"),
            "names": names, "actions": actions, "blobs": blobs,
            "records": len(recs), "coverage_ok": n - end <= 3,
            "trailing": b[end:].hex()}


def coverage_failed_files():
    out = []
    for p in sorted(glob.glob("/home/z/my-project/port_data/"
                              "graphml_graph_ir/*.graphml.json")):
        if not json.load(open(p))["coverage_ok"]:
            out.append(os.path.basename(p).replace(".graphml.json",
                                                   ".graphml"))
    return out


def main():
    files = sys.argv[1:] or coverage_failed_files()
    ok = 0
    summary = []
    for fn in files:
        b = open(os.path.join(NAMES_DIR, fn), "rb").read()
        try:
            g = parse_variant(b)
            ok += 1
            print(f"OK   {fn}: digits={g['digits']!r} "
                  f"names={len(g['names'])} actions={len(g['actions'])} "
                  f"blobs={g['blobs']} records={g['records']} "
                  f"trailing={g['trailing']!r}")
            print(f"     first names: {g['names'][:6]}")
            summary.append({"file": fn, **{k: g[k] for k in
                                           ("flag", "digits", "names",
                                            "actions", "coverage_ok")}})
        except ValueError as e:
            print(f"FAIL {fn}: {e}")
    print(f"\nbyte-packed decode: {ok}/{len(files)}")
    json.dump(summary, open("/home/z/my-project/work/asm2/analysis/"
                            "variant78_decode.json", "w"), indent=1)


if __name__ == "__main__":
    main()
