#!/usr/bin/env python3
"""survey2_obb.py - validate the FLAT sequential model: magic checks, CRC decodes, gaps, dupes."""
import sys, zlib, collections

SIG = b'\x0d\xf0\xad\x8b'
blob = open(sys.argv[1], 'rb').read()

sigs = []
start = 0
while True:
    i = blob.find(SIG, start)
    if i < 0: break
    sigs.append(i); start = i + 1

entries = []
for idx, s in enumerate(sigs):
    h = blob[s:s+30]
    if len(h) < 30: break
    ns = int.from_bytes(h[26:28],'little')^0xC242
    cl = int.from_bytes(h[28:30],'little')^0xC242
    nxt = sigs[idx+1] if idx+1 < len(sigs) else len(blob)
    entries.append(dict(
        s=s, method=int.from_bytes(h[8:10],'little')^0xC242,
        crc=int.from_bytes(h[14:18],'little'),
        name=bytes(b^0xCD for b in blob[s+30:s+30+ns]).decode('utf-8','replace'),
        ds=s+30+ns+cl, de=nxt))
print(f'{sys.argv[1]}: {len(entries)} entries, total gap bytes = {sum(e["de"]-e["ds"] for e in entries):,}')

MAGIC = {b'PK\x03\x04':'zip', b'\x89PNG':'png', b'\xff\xd8\xff':'jpg', b'OggS':'ogg',
         b'RIFF':'riff', b'FWS':'swf', b'CWS':'swf', b'\x00\x00\x02\x00':'tga',
         b'ID3':'mp3', b'\x1a\x45\xdf\xa3':'mkv', b'<?xml':'xml', b'{' :'json', b'<':'xmlish'}

# 1. per-extension gap stats + magic match for method-0-ish plaintext formats
ext_stats = collections.defaultdict(lambda: [0,0,0])  # count, nonzero_gaps, magic_ok
for e in entries:
    ext = e['name'].rsplit('.',1)[-1].lower() if '.' in e['name'] else '(none)'
    gap = blob[e['ds']:e['de']]
    st = ext_stats[ext]
    st[0] += 1
    if len(gap) > 0: st[1] += 1
    for m, tag in MAGIC.items():
        if gap.startswith(m): st[2] += 1; break
print('ext: count / nonzero_gap / magic_ok')
for ext, st in sorted(ext_stats.items(), key=lambda kv: -kv[1][0])[:28]:
    print(f'  .{ext:9} {st[0]:5} / {st[1]:5} / {st[2]:5}')

# 2. duplicates
names = collections.Counter(e['name'] for e in entries)
dups = {n:c for n,c in names.items() if c>1}
print(f'duplicate names: {len(dups)} of {len(names)} unique; top: {collections.Counter(dups).most_common(3)}')

# 3. CRC decode test on plaintext-looking entries
ok = collections.Counter(); n_tested = 0
for e in entries:
    gap = blob[e['ds']:e['de']]
    if len(gap) < 64: continue
    if not (gap[:5]==b'<?xml' or gap[:1]==b'<' or gap[:2]==b'PK' or gap[:2]==b'//'
            or gap[:1]==b'{' or gap[:4]==b'\x00\x00\x02\x00' or gap[:3] in (b'FWS',b'CWS')):
        continue
    n_tested += 1
    c = zlib.crc32(gap) & 0xFFFFFFFF
    tests = {'plain': e['crc']==c, 'xorC2': (e['crc']^0xC2C2C2C2)==c,
             'xor42': (e['crc']^0x42424242)==c,
             'rev': e['crc']==int.from_bytes(c.to_bytes(4,'big'),'little'),
             'low16hi16x': e['crc']==(((c&0xFFFF)^0xC242) | (((c>>16)^0xC242)<<16))}
    for k,v in tests.items():
        if v: ok[k]+=1
print(f'crc tests on {n_tested} plaintext entries:', dict(ok))

# 4. entry sizes: header overhead check — headers should tile the file exactly
overhead = sum(e['ds']-e['s'] for e in entries)
print(f'header+name overhead total: {overhead:,}; file={len(blob):,}; gaps={len(blob)-overhead:,}')

# 5. sample of 0-length entries by ext
zero = collections.Counter(e['name'].rsplit('.',1)[-1].lower() for e in entries if e['de']==e['ds'])
print('zero-length by ext (top):', zero.most_common(8))
