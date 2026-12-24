#!/usr/bin/env python3
"""obb_crc32_probe.py — crc32-slot hypothesis battery against the ORIGINAL
OBB container (user re-supplied 2026-12-23, dlvr.sh N34MChn1kC1y).

Container model (docs/OBB_FORMAT.md, verified): flat records with signature
0D F0 AD 8B, 30-byte header (u16s ^ 0xC242, u32 crc32 slot at +14 raw),
name XOR 0xCD, data = bytes to next signature.

Stages:
  0  locate the .obb inside the downloaded bundle (zip member or raw)
  1  parse records, verify count/names against analysis/decoded_manifest.csv
  2  candidate battery: checksum functions x payload scopes; then XOR-key
     relations (crc_slot ^ crc32(data) vs constant / offset / index / size /
     name-crc) and linear-fit diagnostics.

Usage: python3 -I scripts/obb_crc32_probe.py <bundle_or_obb>
"""
import csv
import hashlib
import io
import os
import struct
import sys
import zipfile
import zlib

SIG = b"\x0d\xf0\xad\x8b"
NAME_XOR = 0xCD
HDR_XOR = 0xC242
ROOT = "/home/z/my-project/work/asm2"


def u16le_xor(b):
    return (b[0] | (b[1] << 8)) ^ HDR_XOR


def find_obb(path):
    """Stage 0: return (path_to_obb_bytes, label)."""
    with open(path, "rb") as f:
        head = f.read(8)
    if head[:4] == SIG:
        return path, "raw obb"
    if head[:2] == b"PK":
        with zipfile.ZipFile(path) as z:
            names = z.namelist()
            print("zip members:", names[:10])
            for n in names:
                if n.endswith(".obb"):
                    print("extracting obb member:", n)
                    out = os.path.join(os.path.dirname(path),
                                       os.path.basename(n))
                    with z.open(n) as src, open(out, "wb") as dst:
                        while True:
                            chunk = src.read(1 << 22)
                            if not chunk:
                                break
                            dst.write(chunk)
                    return out, f"zip member {n}"
    # fallback: scan for first signature anywhere
    with open(path, "rb") as f:
        blob_head = f.read(1 << 20)
    i = blob_head.find(SIG)
    print("no PK/obb; first sig in first 1MiB at", i, "head:", head[:8].hex())
    return path, "unknown container"


def parse_records(obb_path):
    size = os.path.getsize(obb_path)
    recs = []
    with open(obb_path, "rb") as f:
        blob = f.read()
    start = 0
    sigs = []
    while True:
        i = blob.find(SIG, start)
        if i < 0:
            break
        sigs.append(i)
        start = i + 1
    for idx, s in enumerate(sigs):
        h = blob[s:s + 30]
        if len(h) < 30:
            break
        namesz = u16le_xor(h[26:28])
        comment_len = u16le_xor(h[28:30])
        name = bytes(c ^ NAME_XOR for c in blob[s + 30:s + 30 + namesz])
        data_start = s + 30 + namesz + comment_len
        data_end = sigs[idx + 1] if idx + 1 < len(sigs) else size
        recs.append({
            "idx": idx, "off": s,
            "crc_slot": struct.unpack_from("<I", h, 14)[0],
            "csize": struct.unpack_from("<I", h, 18)[0],
            "usize": struct.unpack_from("<I", h, 22)[0],
            "name": name.decode("latin1"),
            "data": blob[data_start:data_end],
            "hdr": h, "comment": blob[s + 30 + namesz:data_start],
        })
    return recs


def crc32c(data, _tab=[None]):
    if _tab[0] is None:
        poly = 0x82F63B78
        tab = []
        for i in range(256):
            c = i
            for _ in range(8):
                c = (c >> 1) ^ (poly if c & 1 else 0)
            tab.append(c)
        _tab[0] = tab
    tab = _tab[0]
    c = 0xFFFFFFFF
    for b in data:
        c = tab[(c ^ b) & 0xFF] ^ (c >> 8)
    return c ^ 0xFFFFFFFF


def fnv1a32(data):
    h = 0x811C9DC5
    for b in data:
        h = ((h ^ b) * 0x01000193) & 0xFFFFFFFF
    return h


def cksum_posix(data):
    # POSIX cksum (crc32/bzip2 poly, reflected? no — MSB-first custom)
    crc = 0
    tab = []
    poly = 0x04C11DB7
    for i in range(256):
        c = i << 24
        for _ in range(8):
            c = ((c << 1) ^ poly) & 0xFFFFFFFF if c & 0x80000000 else (c << 1) & 0xFFFFFFFF
        tab.append(c)
    for b in data:
        crc = tab[((crc >> 24) ^ b) & 0xFF] ^ ((crc << 8) & 0xFFFFFFFF)
    L = len(data)
    while L:
        if L & 1:
            crc = tab[(crc >> 24) ^ 0x80] ^ ((crc << 8) & 0xFFFFFFFF)
        L >>= 1
        if L:
            crc = tab[crc >> 24] ^ ((crc << 8) & 0xFFFFFFFF)
    return crc


def main():
    bundle = sys.argv[1]
    obb, label = find_obb(bundle)
    print("stage0:", label, "->", obb, os.path.getsize(obb) >> 20, "MiB")

    recs = parse_records(obb)
    print(f"stage1: {len(recs)} records parsed")
    manifest = list(csv.DictReader(open(os.path.join(ROOT, "analysis/decoded_manifest.csv"))))
    mnames = [m["name"] for m in manifest]
    names = [r["name"] for r in recs]
    print("  manifest rows:", len(mnames), "record names:", len(names),
          "name-set equal:", set(names) == set(mnames))
    common = 0
    for r in recs:
        p = os.path.join(ROOT, "obb_main_extracted", r["name"])
        if os.path.exists(p):
            if hashlib.sha256(open(p, "rb").read()).hexdigest() == \
               hashlib.sha256(r["data"]).hexdigest():
                common += 1
    print(f"  byte-identical vs obb_main_extracted (sampled): {common}")

    # stage 2: candidate battery on all records
    cands = {}
    rates = {}
    def reg(key, fn):
        cands[key] = fn
        rates[key] = 0
    reg("crc32(data)", lambda r: zlib.crc32(r["data"]))
    reg("crc32(name)", lambda r: zlib.crc32(r["name"].encode("latin1")))
    reg("crc32(name+data)", lambda r: zlib.crc32(r["name"].encode("latin1") + r["data"]))
    reg("crc32(hdr0crc+name+data)", lambda r: zlib.crc32(r["hdr"][:14] + b"\0" * 4 + r["hdr"][18:] + r["name"].encode("latin1") + r["data"]))
    reg("crc32(hdr+name+data)", lambda r: zlib.crc32(r["hdr"] + r["name"].encode("latin1") + r["data"]))
    reg("crc32(data)xorAB", lambda r: zlib.crc32(bytes(c ^ 0xAB for c in r["data"][:1 << 20])) if False else None)
    reg("crc32c(data)", lambda r: crc32c(r["data"]))
    reg("~crc32(data)", lambda r: ~zlib.crc32(r["data"]) & 0xFFFFFFFF)
    reg("crc32init0(data)", lambda r: zlib.crc32(r["data"], 0))
    reg("adler32(data)", lambda r: zlib.adler32(r["data"]))
    reg("fnv1a32(data)", lambda r: fnv1a32(r["data"]))
    reg("cksum_posix(data)", lambda r: cksum_posix(r["data"]))
    reg("crc32(name_le_u32)", lambda r: zlib.crc32(struct.pack("<I", len(r["name"])) + r["name"].encode("latin1")))
    reg("crc32(csize+usize+name+data)", lambda r: zlib.crc32(r["hdr"][18:26] + r["name"].encode("latin1") + r["data"]))

    D = {k: [] for k in cands}
    for r in recs:
        for k, fn in cands.items():
            v = fn(r)
            if v is None:
                continue
            D[k].append(v ^ r["crc_slot"])
            if v == r["crc_slot"]:
                rates[k] += 1
    print("\nstage2: exact-match rates over", len(recs), "records")
    for k in cands:
        if rates[k] / max(len(recs), 1) > 0.01:
            print(f"  MATCH {k}: {rates[k]}/{len(recs)}")
    for k in cands:
        ds = [x for x in D[k] if x is not None]
        if not ds:
            continue
        uniq = len(set(ds))
        if uniq / len(ds) < 0.05:
            from collections import Counter
            print(f"  LOW-ENTROPY KEY {k}: xor-distinct={uniq} "
                  f"top={Counter(ds).most_common(3)}")

    # XOR-relation diagnostics on the strongest candidate
    base = [zlib.crc32(r["data"]) for r in recs]
    diffs = [r["crc_slot"] ^ b for r, b in zip(recs, base)]
    offs = [r["off"] for r in recs]
    sizes = [len(r["data"]) for r in recs]
    idxs = [r["idx"] for r in recs]
    ncr = [zlib.crc32(r["name"].encode("latin1")) for r in recs]
    def relate(a, b, la, lb):
        same = sum(1 for x, y in zip(a, b) if x == y)
        if same / len(a) > 0.02:
            print(f"  REL {la} == {lb}: {same}/{len(a)}")
    relate(diffs, offs, "crc^crc32(data)", "offset")
    relate(diffs, sizes, "crc^crc32(data)", "size")
    relate(diffs, idxs, "crc^crc32(data)", "index")
    relate(diffs, ncr, "crc^crc32(data)", "crc32(name)")
    relate(recs_crc := [r["crc_slot"] for r in recs], ncr, "crc_slot", "crc32(name)")
    # linear fit check: crc_slot vs crc32(data) as XOR with word-offset key
    wordoffs = [o // 4 for o in offs]
    relate(diffs, wordoffs, "crc^crc32(data)", "offset>>2")
    print("\nfirst 5 records: (name, crc_slot, crc32(data), xor-diff)")
    for r, b in list(zip(recs, base))[:5]:
        print(f"  {r['name'][:24]:<24} {r['crc_slot']:#010x} {b:#010x} "
              f"{r['crc_slot'] ^ b:#010x}")


if __name__ == "__main__":
    main()
