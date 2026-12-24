#!/usr/bin/env python3
"""bdae_explore.py — hands-on structural explorer for .bdae (BRES) files.

Prints: header fields, section table, outer chunks with boundaries,
per-chunk discriminator + hex/strings/float-scan samples. This is the
Phase-A workhorse; findings feed scripts/bdae_parse.py.

Usage: python3 scripts/bdae_explore.py <file.bdae> [--chunk N] [--deep]
"""
import os
import re
import struct
import sys

STR_RE = re.compile(rb"[\x20-\x7e]{4,}")


def header(b):
    magic = b[:4]
    ver, unk = struct.unpack_from("<HH", b, 4)
    base, size, count = struct.unpack_from("<III", b, 8)
    print(f"magic={magic} ver=0x{ver:04X} unk={unk} base=0x{base:X} "
          f"size={size} (file={len(b)} {'OK' if size == len(b) else 'MISMATCH'}) "
          f"declared_count={count}")
    return base, count


def table(b, base, count):
    """Dump the section table region [0x14, base) as u32 pairs."""
    print(f"--- section table region [0x14, 0x{base:X}) ---")
    n = (base - 0x14) // 4
    words = struct.unpack_from(f"<{n}I", b, 0x14)
    for i in range(0, n, 2):
        flags = words[i]
        off = words[i + 1] if i + 1 < n else None
        if off is None:
            print(f"  [{i//2:3d}] flags=0x{flags:08X}")
            continue
        note = ""
        if 0 < off < len(b):
            w = struct.unpack_from("<I", b, off)[0]
            note = f" -> first_u32={w}"
        print(f"  [{i//2:3d}] flags=0x{flags:08X} off=0x{off:X}{note}")
    return [words[i + 1] for i in range(0, n - 1, 2) if words[i + 1] >= base]


def floats_at(b, off, n=8):
    try:
        vals = struct.unpack_from(f"<{n}f", b, off)
        return ", ".join(f"{v:.4g}" for v in vals)
    except struct.error:
        return "<eof>"


def explore_chunk(b, off, end, idx, deep=False):
    size = end - off
    w0 = struct.unpack_from("<I", b, off)[0] if off + 4 <= len(b) else -1
    print(f"== chunk[{idx}] off=0x{off:X} end=0x{end:X} size={size} first_u32={w0}")
    # hex head
    head = b[off:off + 96]
    for row in range(0, len(head), 16):
        line = head[row:row + 16]
        hexs = " ".join(f"{c:02x}" for c in line)
        text = "".join(chr(c) if 32 <= c < 127 else "." for c in line)
        print(f"   {off+row:06x}: {hexs:<48} {text}")
    # strings
    strs = [m.group().decode() for m in STR_RE.finditer(b[off:min(end, off + 4096)])]
    if strs:
        print(f"   strings(first 12): {strs[:12]}")
    # float scan sample at +4 and +16
    print(f"   floats@+4: {floats_at(b, off + 4)}")
    print(f"   floats@+16: {floats_at(b, off + 16)}")
    if deep and size > 4096:
        # histogram of dword values mod patterns: sample stride 4
        import collections
        w = struct.unpack_from(f"<{min(20000, (size - 4)//4)}I", b, off + 4)
        c = collections.Counter(w)
        print(f"   top dwords(+4..): {c.most_common(8)}")
        # u16 index-run heuristic: count values < 65535 monotonic-ish
        u16 = struct.unpack_from(f"<{min(40000, (size)//2)}H", b, off)
        mx = max(u16[:40000])
        print(f"   u16 max(first 40k)={mx}; u16[0:12]={u16[:12]}")


def main():
    path = sys.argv[1]
    deep = "--deep" in sys.argv
    b = open(path, "rb").read()
    print(f"file: {path} ({len(b)} bytes)")
    base, count = header(b)
    offs = table(b, base, count)
    bounds = offs + [len(b)]
    for i, off in enumerate(offs):
        explore_chunk(b, off, bounds[i + 1], i, deep)


if __name__ == "__main__":
    main()
