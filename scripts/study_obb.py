#!/usr/bin/env python3
"""study_obb.py - empirical format study for the Gameloft OBB variant in this build."""
import sys, re, zlib, struct

SIG = b'\x0d\xf0\xad\x8b'

def headers(path, max_n=None):
    """Yield (sig_pos, fields dict) for every sig, reading only 30+ns bytes each time."""
    f = open(path, 'rb')
    size = f.seek(0, 2)
    f.seek(0)
    pos = 0
    n = 0
    while True:
        f.seek(pos)
        chunk = f.read(1 << 22)
        if not chunk:
            return
        i = chunk.find(SIG)
        if i < 0:
            return
        s = pos + i
        f.seek(s)
        h = f.read(30)
        if len(h) < 30:
            return
        d = {}
        d['ver'] = int.from_bytes(h[4:6], 'little') ^ 0xC242
        d['flags'] = int.from_bytes(h[6:8], 'little') ^ 0xC242
        d['method'] = int.from_bytes(h[8:10], 'little') ^ 0xC242
        d['crc'] = int.from_bytes(h[14:18], 'little')
        d['csize_raw'] = h[18:22]
        d['usize_raw'] = h[22:26]
        d['csize'] = int.from_bytes(h[18:22], 'little')
        d['usize'] = int.from_bytes(h[22:26], 'little')
        d['ns'] = int.from_bytes(h[26:28], 'little') ^ 0xC242
        d['cl'] = int.from_bytes(h[28:30], 'little') ^ 0xC242
        nm = f.read(d['ns'])
        d['name'] = bytes(b ^ 0xCD for b in nm).decode('utf-8', 'replace')
        d['ds'] = s + 30 + d['ns'] + d['cl']
        yield s, d
        n += 1
        if max_n and n >= max_n:
            return
        # next sig strictly after this header's name
        f.seek(d['ds'])
        win = f.read(1 << 22)
        j = win.find(SIG)
        pos = d['ds'] + j if j >= 0 else size

def gap_of(path, s, d):
    f = open(path, 'rb')
    f.seek(0, 2); size = f.tell()
    f.seek(d['ds'])
    win = f.read(1 << 22)
    j = win.find(SIG)
    nxt = d['ds'] + j if j >= 0 else size
    f.seek(d['ds'])
    return f.read(nxt - d['ds']), nxt

def try_inflate(b):
    outs = []
    for key in (0x00, 0xCD, 0xC2, 0x42, 0xFF):
        x = bytes(c ^ key for c in b)
        for wbits, tag in ((15, 'zlib'), (-15, 'raw'), (47, 'gzip')):
            try:
                o = zlib.decompress(x, wbits)
                outs.append((key, tag, len(o), o[:24]))
            except Exception:
                pass
    return outs

path = sys.argv[1]
max_n = int(sys.argv[2]) if len(sys.argv) > 2 else 12
print(f'=== {path} — first {max_n} sig entries ===')
prev_ds = None
for s, d in headers(path, max_n):
    gap, nxt = gap_of(path, s, d)
    note = ''
    if d['method'] == 8:
        infl = try_inflate(gap)
        note = ' inflate:' + (f' {infl}' if infl else ' NONE')
    crc = zlib.crc32(gap) & 0xFFFFFFFF
    print(f"@{s:>10} {d['name']!r:30} ver={d['ver']} fl={d['flags']} m={d['method']} "
          f"crc={d['crc']:08x} csize={d['csize']:,} usize={d['usize']:,} ns={d['ns']} cl={d['cl']} "
          f"ds={d['ds']:,} gap={len(gap):,} gapcrc={crc:08x}{note}")
    if d['method'] == 0 and gap[:4] == SIG:
        print('    -> gap begins with SIG (nested container!)')
    prev_ds = d['ds']
