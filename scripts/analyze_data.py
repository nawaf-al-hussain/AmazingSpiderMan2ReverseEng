#!/usr/bin/env python3
"""analyze_data.py - extract text/structure from decoded .lang/.sub/.graphml/.csv/.xml for GAMEPLAY_LOGIC/ANIMATIONS docs."""
import csv, os, re, struct, collections

DEC = '/home/z/my-project/work/asm2_decoded'
OUT = '/home/z/my-project/work/analysis'
os.makedirs(OUT, exist_ok=True)
rows = list(csv.DictReader(open('/home/z/my-project/work/decoded_manifest.csv')))
have = set(r['name'] for r in rows if os.path.exists(os.path.join(DEC, r['name'])))
print('decoded files available:', len(have))

def p(name):
    return os.path.join(DEC, name)

# ---------- .lang: [u32 count][per entry: u32 off u32 len][blob] — keys ascii, values text
lang_stats = []
for n in sorted(have):
    if not n.endswith('.lang'): continue
    b = open(p(n), 'rb').read()
    cnt = struct.unpack_from('<I', b, 0)[0]
    ent = []
    ok = True
    try:
        for i in range(cnt):
            off, ln = struct.unpack_from('<II', b, 4 + i * 8)
            s = b[off:off+ln]
            ent.append((i, s))
    except Exception:
        ok = False
    if ok and ent:
        with open(os.path.join(OUT, n + '.txt'), 'wb') as f:
            for i, s in ent:
                f.write(f'[{i}] '.encode() + s + b'\n')
        lang_stats.append((n, cnt, len(b)))
print('lang files parsed:', len(lang_stats), 'sample:', lang_stats[:3])

# ---------- .sub: guess: [u32 a][u32 namelen][name][...] table of u32 offsets -> text blob
sub_out = []
for n in sorted(have):
    if not n.endswith('.sub'): continue
    b = open(p(n), 'rb').read()
    if len(b) < 12: continue
    a, nl = struct.unpack_from('<II', b, 0)
    name = b[8:8+nl]
    # find printable runs >=4 in the tail blob (text region) — dump raw strings
    txt = re.findall(rb'[\x20-\x7e\xc0-\xff][\x20-\x7e\xc0-\xff\n\r]{3,}', b[64:])
    sub_out.append((n, len(b), sum(len(t) for t in txt)))
with open(os.path.join(OUT, 'sub_census.txt'), 'w') as f:
    for n, sz, tlen in sub_out[:50]:
        f.write(f'{n}\t{sz}\t{tlen}\n')
print('sub files scanned:', len(sub_out), 'e.g.', sub_out[:3])

# ---------- .graphml: extract embedded strings (node/edge names, parameters)
graph_strings = collections.Counter()
graph_sizes = []
for n in sorted(have):
    if not n.endswith('.graphml'): continue
    b = open(p(n), 'rb').read()
    graph_sizes.append((len(b), n))
    for s in re.findall(rb'[\x20-\x7e]{4,}', b):
        t = s.decode()
        graph_strings[t] += 1
with open(os.path.join(OUT, 'graphml_strings.txt'), 'w') as f:
    for t, c in graph_strings.most_common(400):
        f.write(f'{c}\t{t}\n')
graph_sizes.sort(reverse=True)
print('graphml count:', len(graph_sizes), 'largest:')
for sz, n in graph_sizes[:8]:
    print(f'   {sz:>8,}  {n}')

# ---------- strings from decoded binaries for gameplay analysis
def cstrings(n, minlen=5):
    if n not in have: return []
    b = open(p(n), 'rb').read()
    return [s.decode() for s in re.findall(rb'[\x20-\x7e]{%d,}' % minlen, b)]

for n in sorted(have):
    if n.endswith(('.lvc', '.docc', '.soc')):
        cs = cstrings(n, 6)
        with open(os.path.join(OUT, n + '.strings.txt'), 'w') as f:
            f.write('\n'.join(cs[:2000]))
        if cs: print(f'{n}: {len(cs)} strings e.g. {cs[:6]}')

# ---------- XML/JSON/CSV quick view
for n in ['GameOptions.json', 'AVConfig.json', 'ClashmobBossConfig.csv']:
    src = os.path.join(DEC, n)
    src2 = os.path.join('/home/z/my-project/work/asm2_patch_out', n)
    f0 = src if os.path.exists(src) else src2
    if os.path.exists(f0):
        b = open(f0, 'rb').read()[:400]
        print(f'--- {n} ---')
        print(b.decode('utf-8', 'replace')[:400])
