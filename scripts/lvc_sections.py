#!/usr/bin/env python3
"""lvc_sections.py — header field map + string-table census for the 161
.lvc mission/scene descriptors (docs/FILE_FORMATS, extends
port_data/missions_scenes.json).

Verified on level_01.lvc: magic "TCID", u16 version tag 'C9' at +4, u16 12
at +6, "VN" marker at +10, unit scale vector 1.0f x3 at +52, byte triple
01 01 01 at +64. Sections follow; string tables are length-prefixed ASCII.

Outputs port_data/lvc_sections.json: header map + per-file section census
+ readable-string counts.

Usage: python3 scripts/lvc_sections.py
"""
import glob
import json
import os
import struct
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "port_data")
STR_RE = None
import re
STR_RE = re.compile(rb"[A-Za-z0-9_.\-/]{4,64}")


def strings_of(b):
    """Greedy sequential (u32 len, ascii) walk after the 0x50-byte header."""
    out = []
    pos = 0x50
    n = len(b)
    while pos + 4 <= n:
        ln = struct.unpack_from("<I", b, pos)[0]
        if 4 <= ln <= 64 and pos + 4 + ln <= n and STR_RE.fullmatch(b[pos + 4:pos + 4 + ln]):
            out.append(b[pos + 4:pos + 4 + ln].decode("latin1"))
            pos += 4 + ln
        else:
            pos += 4
    return out


def main():
    files = sorted(glob.glob(os.path.join(ROOT, "decoded_logic", "*.lvc")))
    per, hdr_votes = [], Counter()
    for p in files:
        b = open(p, "rb").read()
        votes = []
        if b[:4] == b"TCID":
            ver = b[4:6].decode("latin1", "replace")
            w6 = struct.unpack_from("<H", b, 6)[0]
            vn = b[10:12].decode("latin1", "replace") if len(b) >= 12 else ""
            scale = struct.unpack_from("<3f", b, 52) if len(b) >= 64 else (0, 0, 0)
            votes = [ver, w6, vn, round(scale[0], 3)]
            hdr_votes[(ver, w6, vn)] += 1
        strs = strings_of(b)
        per.append({"file": os.path.basename(p), "bytes": len(b),
                    "magic_ok": b[:4] == b"TCID",
                    "header": votes,
                    "strings_after_hdr": len(strs),
                    "graphml_refs": [s for s in strs if s.endswith(".graphml")][:6]})
    doc = {
        "_provenance": "lvc header field map + string census (2026-12-22, "
                       "scripts/lvc_sections.py). Header verified: 'TCID' | "
                       "u16 version tag at +4 | u16 at +6 | 'VN' marker at "
                       "+10 | unit scale 1.0f x3 at +52. Binary tables "
                       "beyond strings remain open (GAMEPLAY_LOGIC §7); "
                       "extraction of scene strings/graph refs does not "
                       "depend on them.",
        "header_consensus": [{"ver": k[0], "w6": k[1], "vn": k[2], "files": v}
                             for k, v in hdr_votes.most_common(6)],
        "per_file": per,
    }
    with open(os.path.join(OUT, "lvc_sections.json"), "w") as f:
        json.dump(doc, f, indent=1)
    print(f"lvc_sections.json: {len(files)} files; header consensus "
          f"{hdr_votes.most_common(3)}")


if __name__ == "__main__":
    main()
