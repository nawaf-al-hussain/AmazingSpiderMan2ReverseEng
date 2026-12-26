#!/usr/bin/env python3
"""dump_variant_full.py — P8.3.6: complete annotated hexdump of small
variant graphs so every record boundary can be read by hand.

Prints: header zone decode, full hex with byte offsets (16 B/line,
ASCII gutter), and u32 streams at each plausible phase (the phase that
makes the first record's words land on small values).
"""
import struct
import sys

NAMES_DIR = "/home/z/my-project/decoded_logic"


def hexdump(b, base=0, width=16):
    for i in range(0, len(b), width):
        chunk = b[i:i + width]
        hx = " ".join(f"{c:02x}" for c in chunk)
        asc = "".join(chr(c) if 32 <= c < 127 else "." for c in chunk)
        print(f"  {base + i:5d}  {hx:<{width * 3}}  |{asc}|")


def words_at_phase(b, phase, start=16, count=40):
    out = []
    pos = start
    while pos + 4 <= len(b) and len(out) < count:
        out.append(struct.unpack_from("<I", b, pos)[0])
        pos += 4
    return out


def dump(fn):
    b = open(NAMES_DIR + "/" + fn, "rb").read()
    n = len(b)
    h = struct.unpack_from("<4I", b, 0)
    print(f"\n{'=' * 74}\n{fn}  size={n}  header={h}")
    print(f"  flag u32@16 = {h[0] if False else struct.unpack_from('<I', b, 16)[0]}")
    print(f"  bytes 20..23 = {b[20:24]!r}")
    print("  hexdump (byte offset | bytes | ascii):")
    hexdump(b[16:], base=16)
    # try each phase 20..27; report the one whose first 6 words are small
    for phase in range(20, 28):
        w = words_at_phase(b, phase, start=phase, count=8)
        if all(v < 4096 or v == 0xFFFFFFFF or v > 0x7F000000 for v in w[:6]):
            print(f"  u32 stream @phase {phase}: {w}")
    return b


for fn in sys.argv[1:] or ("Enemy_Air_FakeAttack.graphml",
                           "ClashmobRadar.graphml"):
    dump(fn)
