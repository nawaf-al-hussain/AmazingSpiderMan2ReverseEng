#!/usr/bin/env python3
"""parse_variant_v4.py — P8.3b.4: completes the variant grammar.

v4 changes over v3:
  E family: header [0, K] any K (12-word total unchanged)
  EVENT: bare [K,0,0] AND after-sep [0]+[K,0,0]; optional [x, f32] body
         (the [1,0,0]+[73,f32]+name shape)
  G family: generic block [0]+[T,K,cls,inst] with header len 4..11 and
         optional middle(9)+tail(4) — covers B/C variants ([1,7,..],
         [1,9,..], [2,5,..], [3,5,..], [6,4,..] ...)
  NESTED: recursive parse attempt of the sub-stream (same grammar at
         phase digits_end or +2), else skip-to-name
  plausible_next: widened (w0==0 / [K,0,0] / [T 1..9,*] / [2][digits])
Validation: 27/27 EOF-exact + Alexi-vs-Fist decoded sequence equality.
"""
import glob
import json
import os
import struct
import sys

NAMES_DIR = "/home/z/my-project/decoded_logic"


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


def hdr_probe(w):
    """(family, header_len) for header words (post-sep or bare)."""
    if w is None or w[0] is None:
        return None
    w0 = w[0]
    if w0 == 0:
        return ("E", 2)                    # [0, K, params...]
    if 1 <= w0 <= 9:
        if is_digit_word(w[1] if len(w) > 1 else None):
            return ("NESTED", 2)           # [T][digits] sub-graph
        return ("G", None)                 # generic: len resolved by scan
    return None


def plausible_next(b, pos):
    n = len(b)
    if pos >= n:
        return True
    if n - pos <= 3:
        return all(c == 0 for c in b[pos:])
    if name_at(b, pos) is not None:
        return True
    w0, w1 = rd(b, pos), rd(b, pos + 4)
    w2 = rd(b, pos + 8)
    if w0 == 0:
        return True                        # sep / E / Z
    if w0 is not None and w0 <= 0xFF and w1 == 0 and w2 == 0:
        return True                        # event
    if w0 is not None and 1 <= w0 <= 9:
        return True                        # bare G/NESTED header
    return False


def next_name_pos(b, pos):
    n = len(b)
    p = pos
    while p + 4 <= n:
        nm = name_at(b, p)
        if nm is not None and plausible_next(b, p + 4 + len(nm)):
            return p, nm
        p += 1
    return None, None


def float_plausible(w):
    """word plausible as the f32 slot of a middle (default/weight)."""
    if w is None or w == 0 or w == 0xBF800000:
        return True
    return (0x33000000 <= w <= 0x4F000000 or
            0xB0000000 <= w <= 0xC4000000 or
            0x7E000000 <= w <= 0x80200000)


def try_g_anchor(b, pos, depth):
    """Generic block by f32-anchor: header = words[pos..p-8), middle =
    8 words ending at the f32 slot p, optional tail4 with tail[0]==0.
    Returns (fam, end, info) or None."""
    n = len(b)
    best = None
    p = pos + 4 * 12                       # header >= 4 words before middle
    while p + 4 <= n:
        if float_plausible(rd(b, p)):
            hlen = (p - pos) // 4 - 8      # header word count
            if hlen >= 4:
                # no tail: successor must validate
                if plausible_next(b, p + 4):
                    best = (p + 4, hlen, 0)
                    break
                # tail4 with tail[0]==0
                if p + 20 <= n and rd(b, p + 4) == 0 and \
                        plausible_next(b, p + 20):
                    best = (p + 20, hlen, 4)
                    break
        p += 4
    if best is None:
        return None
    end, hlen, tail = best
    w = [rd(b, pos + 4 * k) for k in range(min(hlen, 12))]
    return ("G", end, {"T": w[0], "K": w[1] if hlen > 1 else None,
                       "cls": w[2] if hlen > 2 else None,
                       "inst": w[3] if hlen > 3 else None,
                       "hlen": hlen, "tail": tail})


def try_record(b, pos, depth=0):
    """Best record at pos. Returns (fam, end, info) or None.
    info: dict with family-specific fields."""
    n = len(b)
    w = [rd(b, pos + 4 * k) for k in range(12)]
    w0 = w[0]
    # NAME handled by caller. EVENT: [K, 0, 0] (+ optional [x, f32])
    if w0 is not None and w0 <= 0xFF and w[1] == 0 and w[2] == 0:
        for L in (3, 5):                   # 12B or 20B (x, f32 body)
            end = pos + 4 * L
            if end <= n and plausible_next(b, end):
                return ("EVENT", end, {"k": w0})
    if w0 == 2 and is_digit_word(w[1]):
        # NESTED sub-graph: recursive parse of the sub-stream
        dpos = pos + 4
        while dpos < n and 0x30 <= b[dpos] <= 0x39:
            dpos += 1
        sub = {"digits": b[pos + 4:dpos].decode()}
        ends = []
        for ph in (dpos, dpos + 2):
            e, cnt = parse_stream(b, ph, depth + 1, stop_name=True)
            if e is not None:
                ends.append((e, cnt))
        if ends:
            end = max(e for e, _ in ends)
            return ("NESTED", end, {"digits": sub["digits"],
                                    "sub_records": max(c for _, c in ends)})
        p, _ = next_name_pos(b, pos + 8)
        return ("NESTED", p if p is not None else n, sub)
    if w0 == 0:
        # E: [0, K] + params4 + f32 + tail4 = 12 words
        end = pos + 48
        if plausible_next(b, end):
            return ("E", end, {"k": w[1], "params": w[2:6]})
        return None
    if w0 is not None and 1 <= w0 <= 9:
        g = try_g_anchor(b, pos, depth)
        if g is not None:
            return g
    return None


def parse_stream(b, pos, depth=0, stop_name=False):
    """Walk records from pos. Returns (end_pos, record_count) —
    end_pos = where the walk stopped (a name boundary or EOF)."""
    n = len(b)
    start = pos
    count = 0
    while pos < n:
        nm = name_at(b, pos)
        if nm is not None:
            pos += 4 + len(nm)
            if stop_name:
                return pos, count
            continue
        if depth > 3:
            p, _ = next_name_pos(b, pos)
            return (p if p is not None else n), count
        w0 = rd(b, pos)
        r = None
        if w0 == 0:
            # zero-run?
            if rd(b, pos + 4) == 0 and rd(b, pos + 8) == 0 and \
                    rd(b, pos + 12) == 0:
                end = pos
                while end + 4 <= n and rd(b, end) == 0 and \
                        name_at(b, end) is None:
                    end += 4
                if end > pos and plausible_next(b, end):
                    pos = end
                    count += 1
                    continue
            # sep + record (or sep + E)
            r = try_record(b, pos + 4, depth)
            if r is None:
                # sep + event?
                w1, w2, w3 = rd(b, pos + 4), rd(b, pos + 8), rd(b, pos + 12)
                if w1 is not None and w1 <= 0xFF and w2 == 0 and w3 == 0:
                    end = pos + 16
                    for L in (16, 24):
                        e = pos + L
                        if e <= n and plausible_next(b, e):
                            pos = e
                            count += 2
                            break
                    else:
                        pos = end
                        count += 2
                    continue
            else:
                fam, end, info = r
                if fam == "E":
                    count += 1
                else:
                    count += 2             # sep + record
                pos = end
                continue
        else:
            r = try_record(b, pos, depth)
            if r is not None:
                fam, end, info = r
                count += 1
                pos = end
                continue
        # opaque fallback: to next name (or EOF)
        npos, _ = next_name_pos(b, pos + 4)
        if npos is not None and npos > pos:
            pos = npos
            count += 1
            continue
        return n, count + 1
    return pos, count


def parse(fn):
    b = open(os.path.join(NAMES_DIR, fn), "rb").read()
    n = len(b)
    h = struct.unpack_from("<4I", b, 0)
    dpos = 20
    while dpos < n and 0x30 <= b[dpos] <= 0x39:
        dpos += 1
    digits = b[20:dpos].decode()
    seq, opaque, fail = [], [], None
    pos = dpos
    while pos < n:
        nm = name_at(b, pos)
        if nm is not None:
            seq.append(("NAME", nm))
            pos += 4 + len(nm)
            continue
        w0 = rd(b, pos)
        r = try_record(b, pos)
        if r is None and w0 == 0:
            r = try_record(b, pos + 4)
            if r is not None:
                seq.append(("SEP", 0))
        if r is None:
            npos, _ = next_name_pos(b, pos + 4)
            end = npos if npos is not None else n
            opaque.append({"at": pos, "end": end,
                           "preview": b[pos:pos + 16].hex(' ', 4)})
            seq.append(("OPAQUE", end - pos))
            if npos is None:
                break
            pos = end
            continue
        fam, end, info = r
        seq.append((fam, info))
        pos = end
    res = {"file": fn, "digits": digits, "header": h, "seq": seq,
           "opaque": opaque, "ok": fail is None and pos >= n}
    return res


def main():
    files = sys.argv[1:] or [
        os.path.basename(p).replace(".graphml.json", ".graphml")
        for p in sorted(glob.glob("/home/z/my-project/port_data/"
                                  "graphml_variant_ir/*.json"))]
    ok = 0
    out = []
    for fn in files:
        g = parse(fn)
        out.append(g)
        opq = sum(o["end"] - o["at"] for o in g["opaque"])
        fams = {}
        for f, _i in [(s, i) for s, i in g["seq"] if s != "NAME"]:
            fams[f] = fams.get(f, 0) + 1
        tag = "OK  " if g["ok"] else "FAIL"
        if g["ok"]:
            ok += 1
        print(f"{tag} {fn}: opaque={len(g['opaque'])}r/{opq}B {fams}")
    print(f"\nv4 decode: {ok}/{len(files)}")
    json.dump(out, open("/home/z/my-project/work/asm2/analysis/"
                        "variant78_v4_decode.json", "w"), indent=1)

    # semantic validator: Alexi vs Fist sequence equality
    def sig(g):
        return [(f, json.dumps(i, sort_keys=True) if isinstance(i, dict)
                 else i) for f, i in g["seq"] if f != "NAME"]
    by = {g["file"]: g for g in out}
    a, f_ = sig(by["Enemy_Alexi_Passive.graphml"]), \
        sig(by["Enemy_Fist_Passive.graphml"])
    same = sum(1 for x, y in zip(a, f_) if x == y)
    print(f"\nAlexi-vs-Fist sequence: {same}/{min(len(a), len(f_))} "
          f"positions equal (len {len(a)} vs {len(f_)})")
    for i, (x, y) in enumerate(zip(a, f_)):
        if x != y:
            print(f"  first diff @{i}: {x} vs {y}")
            break


if __name__ == "__main__":
    main()
