#!/usr/bin/env python3
"""probe_xor.py - per-format single-byte XOR key sweep scored by printable ratio."""
import csv, collections, os

ROWS = list(csv.DictReader(open('/tmp/main_manifest.csv')))
BYNAME = {r['name']: r for r in ROWS}
OUT = '/home/z/my-project/work/asm2_main_out/'

def load(name, nbytes=2048):
    r = BYNAME.get(name)
    if not r:
        r2 = [x for x in ROWS if x['name'] == name]
        if not r2: return b''
        r = r2[0]
    off = int(r['data_offset'])
    with open(OUT + name, 'rb') as f:
        return f.read(nbytes)

def score(b):
    if not b: return 0
    good = sum(1 for c in b if 32 <= c < 127 or c in (9, 10, 13))
    return good / len(b)

def sweep(name, n=512):
    b = load(name, n)
    best = []
    for k in range(256):
        x = bytes(c ^ k for c in b)
        s = score(x)
        best.append((s, k, x[:48]))
    best.sort(reverse=True)
    return best[:3]

formats = {}
for r in ROWS:
    ext = r['name'].rsplit('.', 1)[-1].lower()
    if ext in ('and', 'xxx', 'pak', 'ttf', 'otf', 'tga', 'glsl', 'xml', 'json'):
        continue
    formats.setdefault(ext, r['name'])

for ext, name in sorted(formats.items()):
    top = sweep(name)
    s0, k0, x0 = top[0]
    print(f".{ext:9} {name[:40]:42} best_key=0x{k0:02x} printable={s0:.2f}")
    for s, k, x in top[:2]:
        print(f"    key=0x{k:02x} ({s:.2f}): {''.join(chr(c) if 32<=c<127 else '.' for c in x)}")
