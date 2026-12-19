#!/usr/bin/env python3
"""
unpack_obb.py - unpacker for the Gameloft OBB variant shipped with
The Amazing Spider-Man 2 v1.2.8d (com.gameloft.android.ANMP.GloftASHM).

VERIFIED container model (this build's repack, validated by byte-exact tiling):
  The OBB is a flat sequence of records; each record:
      +0  : signature 0D F0 AD 8B (replaces PK\x03\x04)
      +4  : u16 version_needed  ^ 0xC242
      +6  : u16 flags           ^ 0xC242
      +8  : u16 method          ^ 0xC242   (STALE in this repack - do not trust)
      +10 : u16 DOS time        ^ 0xC242
      +12 : u16 DOS date        ^ 0xC242
      +14 : u32 crc32           (encoding unresolved - see docs/OBB_FORMAT.md)
      +18 : u32 csize           (STALE offsets/values from original CDN pack)
      +22 : u32 usize           (STALE - e.g. automat.pak claims 54,732,529 but is a 0-byte stub)
      +26 : u16 namesz          ^ 0xC242
      +28 : u16 comment_len     ^ 0xC242
      +30 : NAME (namesz bytes, XOR 0xCD)
            COMMENT (comment_len bytes)
            DATA  (raw, stored, runs to the next signature; tiling is byte-exact)
  The community QuickBMS script (next-signature between headers) matches this model
  for data extents; its NAMESZ/COMM_LEN reads are one field earlier than this
  layout (it counts the signature inside its 0x1A DUMMY read - same result).
  The declared csize/usize of THIS repack do NOT hold sizes; data extents come
  from the next-signature rule.

Usage:
  python3 unpack_obb.py <input.obb> <output_dir> [--manifest out.csv]
"""
import os, csv, argparse, sys

SIG = b"\x0d\xf0\xad\x8b"
NAME_XOR = 0xCD
HDR_XOR = 0xC242


def u16le_xor(b):
    return (b[0] | (b[1] << 8)) ^ HDR_XOR


def unpack(obb_path, out_dir, manifest_path):
    size = os.path.getsize(obb_path)
    with open(obb_path, "rb") as f:
        blob = f.read()
    # locate all signatures
    sigs = []
    start = 0
    while True:
        i = blob.find(SIG, start)
        if i < 0:
            break
        sigs.append(i)
        start = i + 1
    entries = []
    for idx, s in enumerate(sigs):
        h = blob[s:s + 30]
        if len(h) < 30:
            break
        ver = u16le_xor(h[4:6]); flags = u16le_xor(h[6:8]); method = u16le_xor(h[8:10])
        mtime = u16le_xor(h[10:12]); mdate = u16le_xor(h[12:14])
        crc_slot = int.from_bytes(h[14:18], "little")
        csize = int.from_bytes(h[18:22], "little")
        usize = int.from_bytes(h[22:26], "little")
        namesz = u16le_xor(h[26:28]); comm_len = u16le_xor(h[28:30])
        name = bytes(b ^ NAME_XOR for b in blob[s + 30:s + 30 + namesz]).decode("utf-8", "replace")
        data_start = s + 30 + namesz + comm_len
        data_end = sigs[idx + 1] if idx + 1 < len(sigs) else size
        payload = blob[data_start:data_end]
        out_path = os.path.join(out_dir, name.replace("\\", "/"))
        os.makedirs(os.path.dirname(out_path) or out_dir, exist_ok=True)
        with open(out_path, "wb") as o:
            o.write(payload)
        entries.append((name, s, data_start, len(payload), ver, flags, method,
                        crc_slot, csize, usize))
    with open(manifest_path, "w", newline="", encoding="utf-8") as m:
        w = csv.writer(m)
        w.writerow(["name", "sig_offset", "data_offset", "data_size",
                    "ver", "flags", "method_flag", "crc_slot", "declared_csize", "declared_usize"])
        w.writerows(entries)
    return entries


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("obb")
    ap.add_argument("outdir")
    ap.add_argument("--manifest", default=None)
    args = ap.parse_args()
    manifest = args.manifest or os.path.join(args.outdir, "_manifest.csv")
    os.makedirs(args.outdir, exist_ok=True)
    ents = unpack(args.obb, args.outdir, manifest)
    total = sum(e[3] for e in ents)
    print(f"entries={len(ents)}  data_bytes={total:,}")
