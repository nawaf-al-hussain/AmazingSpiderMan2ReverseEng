#!/usr/bin/env python3
"""
decode_asset.py - master payload decoder for TASM2 OBB contents.

Encoding model (verified):
  - Some payloads are XORed with 0xAB (main OBB configs, .graphml, .sub, ...).
  - Many payloads are raw-DEFLATE compressed (after de-XOR if applicable).
  - Others are stored verbatim (ZIPs, PVRs, TTFs, SWFs, plaintext xml/json in patch OBB).
  Strategy per file: try {plain, xor0xAB} x {raw-inflate, zlib-inflate, stored},
  validate by printable ratio / known magic / structure heuristics.
"""
import zlib, os, sys, csv

XOR_KEYS = (0x00, 0xAB)


def try_inflate(b, wbits=-15):
    try:
        d = zlib.decompressobj(wbits)
        o = d.decompress(b)
        if d.eof or len(o) > 0:
            return o
    except Exception:
        pass
    return None


def printable_ratio(b, n=512):
    b = b[:n]
    if not b:
        return 0.0
    return sum(1 for c in b if 32 <= c < 127 or c in (9, 10, 13)) / len(b)


MAGICS = [b'PK\x03\x04', b'\x89PNG', b'\xff\xd8\xff', b'OggS', b'RIFF', b'FWS', b'CWS',
          b'\x00\x00\x02\x00', b'<?xml', b'<graphml', b'BRES', b'ID3', b'{', b'<',
          b'BULLET', b'\x1aE\xdf\xa3']


def looks_valid(b):
    if not b:
        return (False, 'empty')
    for m in MAGICS:
        if b.startswith(m):
            return (True, 'magic:' + m[:6].hex())
    pr = printable_ratio(b)
    if pr > 0.85:
        return (True, f'text({pr:.2f})')
    # binary graphml-ish / structured binaries accepted only via deflate path
    return (False, f'pr={pr:.2f}')


def decode(payload):
    """Return (transform_tag, decoded_bytes) best-effort."""
    cands = []
    for key in XOR_KEYS:
        x = bytes(c ^ key for c in payload) if key else payload
        cands.append((f'xor0x{key:02X}+stored' if key else 'plain+stored', x))
        for wbits, tag in ((-15, 'inflate'), (15, 'zlib')):
            o = try_inflate(x, wbits)
            if o is not None and len(o) > 0:
                cands.append((f'{tag}^0x{key:02X}', o))
    # score candidates
    def score(tag, b):
        ok, why = looks_valid(b)
        s = printable_ratio(b) * 0.6 + (1.5 if ok else 0) + (1.0 if 'inflate' in tag or 'zlib' in tag else 0)
        return s, ok, why
    best = None
    for tag, b in cands:
        s, ok, why = score(tag, b)
        if best is None or s > best[0]:
            best = (s, ok, tag, b, why)
    s, ok, tag, b, why = best
    return ok, tag, b, why


if __name__ == '__main__':
    p = sys.argv[1]
    payload = open(p, 'rb').read()
    ok, tag, b, why = decode(payload)
    print(f'{os.path.basename(p)}: in={len(payload):,} -> transform={tag} valid={ok} out={len(b):,} ({why})')
    print('preview:', b[:96])
