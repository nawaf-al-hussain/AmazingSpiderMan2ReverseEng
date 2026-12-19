#!/usr/bin/env python3
"""study2_obb.py - crack the method-8 payload encoding + size-field semantics."""
import sys, zlib, itertools

SIG = b'\x0d\xf0\xad\x8b'

def read_entry(f, s):
    f.seek(s)
    h = f.read(30)
    d = dict(
        ver=int.from_bytes(h[4:6],'little')^0xC242,
        flags=int.from_bytes(h[6:8],'little')^0xC242,
        method=int.from_bytes(h[8:10],'little')^0xC242,
        crc=int.from_bytes(h[14:18],'little'),
        csize_raw=h[18:22], usize_raw=h[22:26],
        ns=int.from_bytes(h[26:28],'little')^0xC242,
        cl=int.from_bytes(h[28:30],'little')^0xC242)
    d['name_raw'] = f.read(d['ns'])
    d['name'] = bytes(b^0xCD for b in d['name_raw']).decode('utf-8','replace')
    d['ds'] = s + 30 + d['ns'] + d['cl']
    return d

def next_sig(f, pos, size, skip=0):
    f.seek(pos + skip)
    win = f.read(1 << 22)
    j = win.find(SIG)
    return pos + skip + j if j >= 0 else size

def autocorr_period(b, maxlen=64):
    """Return list of (shift, zero_count) for XOR-with-self shifts; spikes = key period."""
    res = []
    for k in range(1, maxlen):
        n = len(b) - k
        if n <= 0: break
        z = sum(1 for i in range(n) if b[i] == b[i+k])
        res.append((k, z))
    res.sort(key=lambda t: -t[1])
    return res[:6]

def attempts(b, name, d):
    """Try many decodings; yield (label, preview) for anything printable/valid."""
    out = []
    def note(label, data):
        printable = sum(1 for c in data[:64] if 32 <= c < 127 or c in (9,10,13))
        if printable >= 56 or data[:5] in (b'<?xml', b'<graph', b'PK\x03\x04') or data[:4] == SIG:
            out.append((label, data[:80]))
    # 1. single-byte XOR
    for k in range(256):
        x = bytes(c ^ k for c in b)
        note(f'xor{k:02x}', x)
        for wbits in (15, -15, 47):
            try:
                o = zlib.decompress(x, wbits); note(f'xor{k:02x}+inf{wbits}', o)
            except Exception: pass
    # 2. name-repeat XOR (raw and 0xCD-ed)
    for tag, key in (('name', d['name_raw']), ('nameCD', bytes(c^0xCD for c in d['name_raw']))):
        x = bytes(c ^ key[i % len(key)] for i, c in enumerate(b))
        note(f'xor-{tag}', x)
        for wbits in (15, -15):
            try:
                o = zlib.decompress(x, wbits); note(f'xor-{tag}+inf{wbits}', o)
            except Exception: pass
    # 3. crc-key XOR
    key = (d['crc']).to_bytes(4, 'little')
    x = bytes(c ^ key[i % 4] for i, c in enumerate(b))
    note('xor-crc', x)
    try: o = zlib.decompress(x); note('xor-crc+inf', o)
    except Exception: pass
    # 4. inflate skipping first n bytes
    for n in range(1, 9):
        for wbits in (15, -15):
            try:
                o = zlib.decompress(b[n:], wbits); note(f'skip{n}+inf{wbits}', o)
            except Exception: pass
    # 5. byte-swap 16-bit words, then inflate
    sw = bytearray(b)
    for i in range(0, len(sw)-1, 2):
        sw[i], sw[i+1] = sw[i+1], sw[i]
    for wbits in (15, -15):
        try: o = zlib.decompress(bytes(sw), wbits); note(f'swap16+inf{wbits}', o)
        except Exception: pass
    # 6. bit-flip first byte variants
    for mb in range(1, 255):
        x = bytes([b[0] ^ mb]) + b[1:]
        for wbits in (-15,):
            try: o = zlib.decompress(x, wbits); note(f'flip{mb:02x}+inf{wbits}', o)
            except Exception: pass
    return out

path = sys.argv[1]
f = open(path,'rb'); f.seek(0,2); size = f.tell()
print(f'=== {path} ({size:,} bytes) ===')
# collect first 12 entries
entries = []
pos = 0
for _ in range(12):
    s = next_sig(f, pos, size)
    if s >= size: break
    d = read_entry(f, s)
    entries.append((s, d))
    pos = d['ds']
# print raw size fields + gaps
print(f"{'name':32} {'m':>2} {'csize_raw':>11} {'usize_raw':>11} {'gap':>7} autocorr-top")
for s, d in entries:
    f.seek(d['ds']); nxt = next_sig(f, d['ds'], size)
    f.seek(d['ds']); gap = f.read(nxt - d['ds'])
    ac = autocorr_period(gap) if len(gap) > 64 else []
    print(f"{d['name'][:32]:32} {d['method']:>2} {d['csize_raw'].hex(' '):>11} {d['usize_raw'].hex(' '):>11} {len(gap):>7} {ac}")
    if d['method'] == 8:
        hits = attempts(gap, d['name'], d)
        for label, prev in hits[:8]:
            print(f"    HIT [{label}]: {prev!r}")
        if not hits:
            print('    no decode hypothesis produced plaintext')
