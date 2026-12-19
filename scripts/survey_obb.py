#!/usr/bin/env python3
"""survey_obb.py - full structural survey + CRC-anchored extent hunting."""
import sys, zlib, collections, os

SIG = b'\x0d\xf0\xad\x8b'

def load(path):
    return open(path, 'rb').read()

def find_sigs(blob):
    out, start = [], 0
    while True:
        i = blob.find(SIG, start)
        if i < 0: break
        out.append(i)
        start = i + 1
    return out

def parse_hdr(blob, s):
    h = blob[s:s+30]
    if len(h) < 30: return None
    d = dict(
        ver=int.from_bytes(h[4:6],'little')^0xC242,
        flags=int.from_bytes(h[6:8],'little')^0xC242,
        method=int.from_bytes(h[8:10],'little')^0xC242,
        crc=int.from_bytes(h[14:18],'little'),
        csize=int.from_bytes(h[18:22],'little'),
        usize=int.from_bytes(h[22:26],'little'),
        ns=int.from_bytes(h[26:28],'little')^0xC242,
        cl=int.from_bytes(h[28:30],'little')^0xC242)
    d['name'] = bytes(b^0xCD for b in blob[s+30:s+30+d['ns']]).decode('utf-8','replace')
    d['ds'] = s + 30 + d['ns'] + d['cl']
    return d

path = sys.argv[1]
blob = load(path)
sigs = find_sigs(blob)
print(f'{os.path.basename(path)}: size={len(blob):,} sigs={len(sigs):,}')

# ---- CRC hunt: for entry at sigs[0] (automat.pak / accid ttf), find end position whose crc matches
def crc_hunt(blob, ds, target_crc, sig_positions):
    crc = 0
    prev = ds
    hits = []
    for p in sig_positions:
        if p <= ds: continue
        crc = zlib.crc32(blob[prev:p], crc)
        if (crc & 0xFFFFFFFF) == target_crc:
            hits.append(p)
        prev = p
        if p > ds + 200_000_000: break
    return hits

d0 = parse_hdr(blob, sigs[0])
print(f"entry0: {d0['name']!r} m={d0['method']} crc={d0['crc']:08x} declared={d0['csize']:,}/{d0['usize']:,} ds={d0['ds']:,}")
hits = crc_hunt(blob, d0['ds'], d0['crc'], sigs)
print(f"crc-hunt end positions for entry0: {hits[:5]}")

# ---- survey all sigs: method by extension, gap stats, crc verification for method-0
ext_m = collections.Counter()
m_cnt = collections.Counter()
crc_ok = crc_bad = 0
samples = {}
for idx, s in enumerate(sigs):
    d = parse_hdr(blob, s)
    if d is None: continue
    nxt = sigs[idx+1] if idx+1 < len(sigs) else len(blob)
    gap = blob[d['ds']:nxt]
    m_cnt[d['method']] += 1
    ext = os.path.splitext(d['name'])[1].lower() or '(none)'
    ext_m[(ext, d['method'])] += 1
    if d['method'] == 0 and ext not in samples:
        samples[ext] = (d['name'], len(gap), gap[:16].hex(' '))
    if d['method'] == 0:
        if (zlib.crc32(gap) & 0xFFFFFFFF) == d['crc']: crc_ok += 1
        else: crc_bad += 1
print('methods:', dict(m_cnt))
print(f'method-0 crc gap-match: ok={crc_ok} bad={crc_bad}')
print('top ext/method combos:')
for (ext, m), c in ext_m.most_common(25):
    sm = samples.get(ext, ('', 0, ''))
    print(f'  {ext:12} m={m}: {c:5}   sample0: {sm[0][:30]!r} len={sm[1]:,} head={sm[2]}')
