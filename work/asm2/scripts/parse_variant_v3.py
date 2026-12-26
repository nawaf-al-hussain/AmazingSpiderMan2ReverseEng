#!/usr/bin/env python3
"""parse_variant_v3.py — P8.3.7 (rev 2): deterministic lookahead walker.

Model (locked from Alexi/Fist run table + 1-vs-2-char digit files):
  [16B hdr A,1,0,0][u32 flag][ascii digits]
  stream from 20+len(digits); records byte-packed:
    NAME   [len 3..96][ascii]
    EVENT  [1|3, 0, 0]                       bare, 3 words
    BLOCK  [0] + header + optional middle(r4+pins4+f32) + optional tail4
           A: hdr [1, 2, cls, inst]        lens 5 | 14 | 18
           B: hdr [1, 5, cls, inst, 4, N, M]   lens 8 | 17 | 21
           C: hdr [2, 2, cls, inst, 2, 15, N]  lens 8 | 17 | 21
           E: hdr [0, 0] + params4 + f32 + tail4     lens 12
           F: hdr [2, 5, 6, 302, 5, 173]             lens 7
    NESTED [2, ascii-digit-word] + sub-stream -> skip to next plausible
  Candidate lengths tried longest-first; accepted only if the successor
  position starts a plausible record (or EOF).
"""
import glob
import json
import os
import struct
import sys

NAMES_DIR = "/home/z/my-project/decoded_logic"
F32M1 = b"\x00\x00\x80\xbf"


def rd(b, pos):
    return struct.unpack_from("<I", b, pos)[0] if pos + 4 <= len(b) else None


def name_at(b, pos):
    n = len(b)
    if pos + 4 > n:
        return None
    ln = rd(b, pos)
    if ln is None or not (3 <= ln <= 96) or pos + 4 + ln > n:
        return None
    s = b[pos + 4:pos + 4 + ln]
    return s.decode("ascii", "replace") if all(32 <= c < 127
                                               for c in s) else None


def is_digit_word(w):
    if w is None:
        return False
    b0, b1 = w & 0xFF, (w >> 8) & 0xFF
    return 0x30 <= b0 <= 0x39 and (b1 == 0 or 0x30 <= b1 <= 0x39)


def hdr_kind(w):
    """family for the header words AFTER the [0] separator."""
    if w is None or w[0] is None:
        return None
    w0 = w[0]
    if w0 == 1 and len(w) >= 4 and w[1] == 2:
        return "A"
    if w0 == 1 and len(w) >= 5 and w[1] == 5 and w[4] == 4:
        return "B"
    if w0 == 2 and len(w) >= 4 and w[1] == 2:
        return "C"
    if w0 == 0 and len(w) >= 2 and w[1] == 0:
        return "E"
    if w0 == 2 and len(w) >= 6 and w[1] == 5 and w[2] == 6 and w[3] == 302:
        return "F"
    if w0 == 2 and is_digit_word(w[1]):
        return "NESTED"
    return None


def plausible_next(b, pos):
    n = len(b)
    if pos >= n:
        return True
    if n - pos <= 3:
        return all(c == 0 for c in b[pos:])
    if name_at(b, pos) is not None:
        return True
    w0, w1, w2 = rd(b, pos), rd(b, pos + 4), rd(b, pos + 8)
    if w0 in (1, 3) and w1 == 0 and w2 == 0:
        return True                      # bare event
    if w0 == 0 and w1 in (0, 1, 2):
        return True                      # [0]-sep + header
    if w0 == 1 and w1 in (2, 5):
        return True                      # bare A/B header (defensive)
    if w0 == 2 and (w1 == 2 or is_digit_word(w1)):
        return True                      # bare C header / nested
    return False


def next_name_pos(b, pos):
    """byte-stepped scan for the next validated name record."""
    n = len(b)
    p = pos
    while p + 4 <= n:
        nm = name_at(b, p)
        if nm is not None and plausible_next(b, p + 4 + len(nm)):
            return p, nm
        p += 1
    return None, None


def try_block(b, pos):
    """[0] seen at pos-4; dispatch header at pos. Returns (fam, end)."""
    n = len(b)
    w = [rd(b, pos + 4 * k) for k in range(7)]
    fam = hdr_kind(w)
    if fam is None:
        return None
    if fam == "NESTED":
        p, _ = next_name_pos(b, pos + 8)
        return ("NESTED", p if p is not None else n)
    if fam == "F":
        end = pos + 24
        return ("F", end) if plausible_next(b, end) else None
    if fam == "E":
        end = pos + 44
        return ("E", end) if plausible_next(b, end) else None
    # A / B / C: header 4 or 7 words, optional middle(9), optional tail(4)
    hl = 4 if fam == "A" else 7
    lens = [1 + hl + 9 + 4, 1 + hl + 9, 1 + hl]     # 18/14/5 or 21/17/8
    for L in lens:
        end = pos - 4 + 4 * L
        if end > n:
            continue
        if plausible_next(b, end):
            return (fam, end)
    return None


def parse(fn):
    b = open(os.path.join(NAMES_DIR, fn), "rb").read()
    n = len(b)
    h = struct.unpack_from("<4I", b, 0)
    dpos = 20
    while dpos < n and 0x30 <= b[dpos] <= 0x39:
        dpos += 1
    digits = b[20:dpos].decode()
    pos = dpos
    names, nodes, events, nested, opaque = [], [], [], [], []
    fail = None
    while pos < n:
        nm = name_at(b, pos)
        if nm is not None:
            names.append(nm)
            pos += 4 + len(nm)
            continue
        w0, w1, w2 = rd(b, pos), rd(b, pos + 4), rd(b, pos + 8)
        # zero-run: >=4 consecutive zero words (ambiguous pad/params)
        if w0 == 0 and w1 == 0 and w2 == 0 and rd(b, pos + 12) == 0:
            end = pos
            while end + 4 <= n and rd(b, end) == 0 and \
                    name_at(b, end) is None:
                end += 4
            if plausible_next(b, end) and end > pos:
                nodes.append({"family": "Z", "at": pos})
                pos = end
                continue
        if w0 is not None and w0 <= 0xFFFF and w1 == 0 and w2 == 0 and \
                plausible_next(b, pos + 12):
            events.append({"k": w0, "at": pos})
            pos += 12
            continue
        r = None
        if w0 == 0:
            r = try_block(b, pos + 4)
        elif w0 == 2 and is_digit_word(w1):
            p, _ = next_name_pos(b, pos + 8)
            r = ("NESTED", p if p is not None else n)
        elif w0 in (1, 2):
            r = try_block(b, pos)    # defensive: bare header
        if r is not None:
            fam, end = r
            if fam == "NESTED":
                nested.append({"at": pos})
            else:
                nodes.append({"family": fam, "at": pos})
            pos = end
            continue
        # opaque fallback: consume to the next validated name (or EOF)
        npos, _ = next_name_pos(b, pos + 4)
        if npos is not None and npos > pos:
            opaque.append({"at": pos, "end": npos,
                           "preview": b[pos:pos + 16].hex(' ', 4)})
            pos = npos
            continue
        # no re-anchor ahead: consume to EOF as tail-opaque (logged)
        opaque.append({"at": pos, "end": n, "tail": True,
                       "preview": b[pos:pos + 16].hex(' ', 4)})
        pos = n
        continue
    res = {"file": fn, "digits": digits, "header": h,
           "names": names, "nodes": nodes, "events": events,
           "nested": nested, "opaque": opaque,
           "ok": fail is None and pos >= n}
    if fail:
        res.update(fail)
    return res


def main():
    files = sys.argv[1:] or [
        os.path.basename(p).replace(".graphml.json", ".graphml")
        for p in sorted(glob.glob("/home/z/my-project/port_data/"
                                  "graphml_graph_ir/*.graphml.json"))
        if not json.load(open(p))["coverage_ok"]]
    ok = 0
    out = []
    for fn in files:
        g = parse(fn)
        out.append(g)
        opq = sum(o["end"] - o["at"] for o in g["opaque"])
        if g["ok"]:
            ok += 1
            print(f"OK   {fn}: digits={g['digits']!r} "
                  f"names={len(g['names'])} blocks={len(g['nodes'])} "
                  f"events={len(g['events'])} nested={len(g['nested'])} "
                  f"opaque={len(g['opaque'])}r/{opq}B")
        else:
            print(f"FAIL {fn}: stuck @{g.get('stuck_at')}: "
                  f"{g.get('trail')}")
    print(f"\ndeterministic decode: {ok}/{len(files)} "
          f"(opaque residue reported per file)")
    json.dump(out, open("/home/z/my-project/work/asm2/analysis/"
                        "variant78_v3_decode.json", "w"), indent=1)


if __name__ == "__main__":
    main()
