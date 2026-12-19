#!/usr/bin/env python3
"""
extract_assets.py - mass decode of TASM2 OBB payloads (merged view: patch overrides main).

Outputs:
  work/asm2_decoded/<name>       - decoded payloads only where transform != plain stored
  work/decoded_manifest.csv      - name, source, transform, valid, in_size, out_size
  work/format_census.txt         - per-extension transform census
"""
import csv, os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from decode_asset import decode

WORK = '/home/z/my-project/work'
MAIN = os.path.join(WORK, 'asm2_main_out')
PATCH = os.path.join(WORK, 'asm2_patch_out')
DEC = os.path.join(WORK, 'asm2_decoded')
os.makedirs(DEC, exist_ok=True)

main_rows = list(csv.DictReader(open('/tmp/main_manifest.csv')))
patch_rows = list(csv.DictReader(open('/tmp/patch_manifest.csv')))

# merged view: patch wins on name conflicts
merged = {}
for r in main_rows:
    merged[r['name']] = ('main', r)
for r in patch_rows:
    merged[r['name']] = ('patch', r)
print(f'merged entries: {len(merged)} (main {len(main_rows)}, patch {len(patch_rows)})')

w = csv.writer(open(os.path.join(WORK, 'decoded_manifest.csv'), 'w', newline=''))
w.writerow(['name', 'source', 'transform', 'valid', 'why', 'in_size', 'out_size'])
census = {}
for i, (name, (src, r)) in enumerate(sorted(merged.items())):
    path = os.path.join(MAIN if src == 'main' else PATCH, name)
    if not os.path.exists(path):
        w.writerow([name, src, 'MISSING', '', '', 0, 0])
        continue
    payload = open(path, 'rb').read()
    ok, tag, b, why = decode(payload)
    ext = name.rsplit('.', 1)[-1].lower()
    c = census.setdefault(ext, {})
    c[tag] = c.get(tag, 0) + 1
    if tag.startswith(('inflate', 'zlib')) or tag.startswith('xor'):
        # transformed content: write it (keeps originals intact on disk)
        out = os.path.join(DEC, name)
        os.makedirs(os.path.dirname(out) or DEC, exist_ok=True)
        with open(out, 'wb') as f:
            f.write(b)
    w.writerow([name, src, tag, ok, why, len(payload), len(b)])
    if i % 1000 == 0:
        print(f'  {i}/{len(merged)}')

with open(os.path.join(WORK, 'format_census.txt'), 'w') as f:
    for ext, c in sorted(census.items(), key=lambda kv: -sum(kv[1].values())):
        f.write(f'.{ext}\t{c}\n')
print('--- census ---')
for ext, c in sorted(census.items(), key=lambda kv: -sum(kv[1].values()))[:24]:
    print(f'.{ext:10} {c}')
