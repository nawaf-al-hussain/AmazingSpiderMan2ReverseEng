#!/usr/bin/env python3
"""decode_textures.py - parse legacy PVR v2 textures and identify pixel format empirically."""
import struct, io, os, csv, zipfile
import texture2ddecoder as t2d
from PIL import Image

WORK = '/home/z/my-project/work'

def parse_pvr(b):
    hdr_size, height, width, mip = struct.unpack_from('<IIII', b, 0)
    pf_flags, pixel_type = struct.unpack_from('<II', b, 16)
    data = b[hdr_size:]
    return dict(hdr=hdr_size, h=height, w=width, mip=mip, flags=pf_flags,
                ptype=pixel_type, data=data)

def smoothness(img):
    px = list(img.convert('L').getdata())
    w, h = img.size
    diffs = [abs(px[i] - px[i + 1]) for i in range(w, (w * (h - 1)) if len(px) > w * h else len(px) - 1)]
    return sum(diffs) / max(1, len(diffs))

def decode_try(fmt, data, w, h):
    n = w * h
    try:
        if fmt == 'etc1':
            out = t2d.decode_etc1(data, w, h)
        elif fmt == 'pvrtc2':
            out = t2d.decode_pvrtc2(data, w, h)
        elif fmt == 'pvrtc4':
            out = t2d.decode_pvrtc4(data, w, h)
        elif fmt == 'rgb565':
            out = t2d.decode_rgb565(data, w, h)
        elif fmt == 'argb4444':
            out = t2d.decode_argb4444(data, w, h)
        elif fmt == 'rgba8888':
            if len(data) < n * 4: return None
            img = Image.frombytes('RGBA', (w, h), data[:n*4]); return img
        else:
            return None
        img = Image.frombytes('RGBA', (w, h), bytes(out))
        return img
    except Exception as e:
        print(f'      decode_try {fmt} error: {e}')
        return None

# --- sample bare PVRs from main OBB and rgb.pvr from an .and zip
rows = list(csv.DictReader(open('/tmp/main_manifest.csv')))
bare_pvr = [r['name'] for r in rows if r['name'].endswith('.and')][:200]
tests = []
for n in bare_pvr:
    p = os.path.join(WORK, 'asm2_main_out', n)
    b = open(p, 'rb').read(4)
    if b == bytes.fromhex('34000000'):
        tests.append(('bare', n, open(p, 'rb').read(1 << 20)))
        if len(tests) >= 2: break
andz = None
for n in bare_pvr:
    p = os.path.join(WORK, 'asm2_main_out', n)
    try:
        z = zipfile.ZipFile(p)
        if 'rgb.pvr' in z.namelist():
            andz = (n, z)
            break
    except Exception:
        pass
print('bare PVR samples:', [t[1] for t in tests])
if andz:
    n, z = andz
    rgb = z.read('rgb.pvr'); alp = z.read('alpha.pvr') if 'alpha.pvr' in z.namelist() else None
    tests.append(('zip-rgb', n + ':rgb.pvr', rgb))
    if alp: tests.append(('zip-alpha', n + ':alpha.pvr', alp))

for kind, name, b in tests:
    inf = parse_pvr(b)
    print(f'\n{kind}: {name} hdr={inf["hdr"]} {inf["w"]}x{inf["h"]} flags={inf["flags"]:#x} ptype={inf["ptype"]:#x} datalen={len(inf["data"]):,}')
    results = []
    for fmt in ('etc1', 'pvrtc2', 'pvrtc4', 'rgb565', 'argb4444', 'rgba8888'):
        img = decode_try(fmt, inf['data'], inf['w'], inf['h'])
        if img is not None:
            s = smoothness(img)
            results.append((s, fmt, img))
    results.sort()
    for s, fmt, img in results:
        print(f'   {fmt:9} smoothness={s:.2f}')
    if results:
        s, fmt, img = results[0]
        outp = f'/home/z/my-project/work/tex_{kind}.png'
        img.save(outp)
        print(f'   -> best={fmt}, saved {outp} (preview for visual check)')
