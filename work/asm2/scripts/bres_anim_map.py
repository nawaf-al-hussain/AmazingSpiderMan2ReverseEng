#!/usr/bin/env python3
"""bres_anim_map.py — build a complete structural map of an anim bdae:
name tables (multi-table walk), frame-index runs, f32 zones, and the
per-clip data hypothesis. Prints a compact summary to stdout and a full
map to <file>.map.txt.
"""
import struct
import sys
from collections import Counter


def main():
    path = sys.argv[1]
    b = open(path, "rb").read()
    out = open(path + ".map.txt", "w")
    P = lambda *a: (print(*a), print(*a, file=out))

    size = len(b)
    trk = struct.unpack_from("<I", b, 16)[0]
    secs = struct.unpack_from("<6I", b, 0x20)
    P(f"size={size} trk_field={trk} secs={secs}")

    # --- name tables: robust multi-table walk ---
    def valid_rec(off):
        if off + 4 > size:
            return None
        ln = struct.unpack_from("<I", b, off)[0]
        if not (1 <= ln <= 96) or off + 4 + ln > size:
            return None
        s = b[off + 4:off + 4 + ln]
        if not all(32 <= c < 127 or c == 0 for c in s):
            return None
        return ln, s

    names = []
    off = secs[0]
    gaps = []
    while off + 4 <= size:
        r = valid_rec(off)
        if r is None:
            # skip forward: try next 4-aligned offsets until a valid run of 3
            skip = off + 4
            while skip + 12 <= size:
                r1 = valid_rec(skip)
                if r1 and valid_rec(skip + 4 + r1[0] + 1) :
                    break
                skip += 4
            gaps.append((off, skip))
            off = max(skip, off + 4)
            continue
        ln, s = r
        nm = s.rstrip(b"\x00").decode("latin1")
        names.append((off, nm))
        nxt = off + 4 + ln
        if nxt < size and b[nxt] == 0:
            nxt += 1
        nxt = (nxt + 3) & ~3
        off = nxt if nxt > off else off + 4
        if len(names) > 20000:
            break
    P(f"names walked: {len(names)}, gaps: {len(gaps)}")
    cat = Counter()
    for _, nm in names:
        if nm.startswith("Bip001"):
            cat["bip_track"] += 1
        elif "-node" in nm:
            cat["bone_track"] += 1
        elif nm.startswith("S_"):
            cat["audio_event"] += 1
        elif nm.startswith("E_"):
            cat["effect_binding"] += 1
        else:
            cat["other"] += 1
    P(f"categories: {dict(cat)}")
    others = [nm for _, nm in names
              if not nm.startswith(("Bip001", "S_", "E_")) and "-node" not in nm]
    P(f"other names (first 60): {others[:60]}")

    # --- frame-index runs (u16 monotonic starting 1) ---
    runs = []
    start = secs[0]
    n_items = (size - start) // 2
    u16 = struct.unpack_from(f"<{n_items}H", b, start)
    i = 0
    while i < n_items:
        if u16[i] == 1:
            j, prev = i, 1
            while j + 1 < n_items and u16[j + 1] == prev + 1:
                j += 1
                prev += 1
            if prev >= 4:
                runs.append((start + i * 2, prev))
                i = j + 1
                continue
        i += 1
    P(f"frame-index runs (1..N): {len(runs)}; lengths head: "
      f"{sorted((r[1] for r in runs), reverse=True)[:12]}")
    for roff, rlen in runs[:6]:
        after = roff + rlen * 2
        f32 = struct.unpack_from("<6f", b, after)
        P(f"  run @0x{roff:X} len={rlen} (end 0x{after:X}) "
          f"f32 after: {[round(x, 3) for x in f32]}")
    out.close()


if __name__ == "__main__":
    main()
