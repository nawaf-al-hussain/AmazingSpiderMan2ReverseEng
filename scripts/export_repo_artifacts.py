#!/usr/bin/env python3
"""export_repo_artifacts.py - build code/ and assets/ artifacts for the repo (subset strategy)."""
import os, re, struct, subprocess, csv, shutil

W = '/home/z/my-project/work'
R = '/home/z/my-project/download/AmazingSpiderMan2ReverseEng'
APKDIR = os.path.join(W, 'asm2_apk')
os.makedirs(f'{R}/code/mono_dump', exist_ok=True)
os.makedirs(f'{R}/code/ghidra_project', exist_ok=True)
os.makedirs(f'{R}/assets/textures/verify_subset', exist_ok=True)
os.makedirs(f'{R}/assets/animations', exist_ok=True)
os.makedirs(f'{R}/assets/audio', exist_ok=True)

# ---------- 1. dex class inventory (minimal dex parser)
def dex_classes(path):
    b = open(path, 'rb').read()
    if b[:4] != b'dex\n': return []
    string_ids_size, string_ids_off = struct.unpack_from('<II', b, 0x38)
    out = []
    for i in range(string_ids_size):
        off = struct.unpack_from('<I', b, string_ids_off + i * 4)[0]
        # uleb128 length
        p = off; shift = 0; rlen = 0
        while True:
            c = b[p]; p += 1
            rlen |= (c & 0x7f) << shift
            if not (c & 0x80): break
            shift += 7
        end = b.find(b'\x00', p)
        s = b[p:end].decode('utf-8', 'replace')
        out.append(s)
    return out

all_classes = []
for d in sorted(os.listdir(APKDIR)):
    if d.startswith('classes') and d.endswith('.dex'):
        cs = dex_classes(os.path.join(APKDIR, d))
        all_classes += [c for c in cs if c.startswith('L')]
        print(f'{d}: {len(cs)} strings, {len([c for c in cs if c.startswith("L")])} class descriptors')
with open(f'{R}/code/mono_dump/dex_class_descriptors.txt', 'w') as f:
    f.write('\n'.join(sorted(set(all_classes))))
print('unique class descriptors:', len(set(all_classes)))

# ---------- 2. JNI symbol list
with open(f'{R}/code/mono_dump/libtasm2_jni_symbols.txt', 'w') as f:
    out = subprocess.run(['readelf', '-sW', f'{APKDIR}/lib/armeabi-v7a/libtasm2.so'],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        m = re.match(r'\s*\d+:\s+([0-9a-f]+)\s+(\d+)\s+FUNC\s+GLOBAL\s+DEFAULT\s+\d+\s+(\S+)', line)
        if m and m.group(3).startswith('Java_'):
            f.write(f'{m.group(1)}  {m.group(3)}\n')
print('jni symbols:', sum(1 for _ in open(f'{R}/code/mono_dump/libtasm2_jni_symbols.txt')))

# ---------- 3. capstone spot-check of 3 JNI functions (Ghidra unavailable in sandbox)
import capstone
with open(f'{R}/code/ghidra_project/capstone_spotcheck.md', 'w') as f:
    f.write('# Capstone spot-checks (Ghidra headless unavailable in this sandbox)\n\n')
    f.write('ELF: lib/armeabi-v7a/libtasm2.so (original Gameloft engine, stripped, ARMv7).\n')
    f.write('Image base 0x0 (ET_DYN); vaddr == file vaddr from symtab. Functions are Thumb (LSB set).\n\n')
    syms = {}
    for line in out.splitlines():
        m = re.match(r'\s*\d+:\s+([0-9a-f]+)\s+(\d+)\s+FUNC\s+GLOBAL\s+DEFAULT\s+\d+\s+(\S+)', line)
        if m and m.group(3).startswith('Java_'):
            syms[m.group(3)] = (int(m.group(1), 16), int(m.group(2)))
    picks = [s for s in sorted(syms) if 'GLUtils_Device_NativeSetUserLocation' in s or 'nativeInit' in s][:3]
    so = open(f'{APKDIR}/lib/armeabi-v7a/libtasm2.so', 'rb').read()
    for name in picks:
        addr, size = syms[name]
        md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)
        code = so[addr:addr + min(size, 160)]
        f.write(f'## {name} @ 0x{addr:x} (size {size}, Thumb)\n\n```asm\n')
        for ins in md.disasm(code, addr | 1):
            f.write(f'0x{ins.address-1:08x}:  {ins.mnemonic:<8} {ins.op_str}\n')
        f.write('```\n\n')
    print('capstone spotchecks for:', picks)

# ---------- 4. texture verify subset (small previews only - copyright-conscious)
def thumb(src, dst, size=(220, 220)):
    from PIL import Image
    im = Image.open(src).convert('RGB')
    im.thumbnail(size)
    im.save(dst, optimize=True)

thumb(f'{W}/tex_combined_preview.png', f'{R}/assets/textures/verify_subset/c7_atlas0_rgba_preview.png')
# one more: bare iphone pvr etc1-attempt (shows why bare PVR needs PVRTC) + lut tga
from PIL import Image
im = Image.open(f'{W}/asm2_main_out/lut_daylight.tga'); im.thumbnail((220, 220)); im.save(f'{R}/assets/textures/verify_subset/lut_daylight_tga_preview.png', optimize=True)
print('texture subset saved')

# ---------- 5. audio: decode one MPC to ogg as verification artifact (short)
os.makedirs(f'{W}/audio_out', exist_ok=True)
mpc = f'{W}/audio_check/soundpack/MUSIC/Chase/m_c1_phone_chase.mpc'
subprocess.run(['ffmpeg', '-y', '-i', mpc, '-t', '8', '-b:a', '48k', f'{R}/assets/audio/m_c1_phone_chase_8s_preview.ogg'], capture_output=True)
print('mpc->ogg exists:', os.path.getsize(f'{R}/assets/audio/m_c1_phone_chase_8s_preview.ogg'))

# ---------- 6. gameplay analysis extracts into code/mono_dump
shutil.copy(f'{W}/analysis/graphml_strings.txt', f'{R}/code/mono_dump/graphml_behavior_strings.txt')
en = f'{W}/analysis/text.EN.lang.txt'
if os.path.exists(en):
    shutil.copy(en, f'{R}/code/mono_dump/localization_EN_dump.txt')
shutil.copy(f'{W}/decoded_manifest.csv', f'{R}/code/mono_dump/payload_decode_manifest.csv')
shutil.copy(f'{W}/format_census.txt', f'{R}/code/mono_dump/payload_format_census.txt')
print('analysis extracts copied')
