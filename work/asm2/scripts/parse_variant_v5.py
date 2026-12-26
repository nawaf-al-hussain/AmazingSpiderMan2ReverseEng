#!/usr/bin/env python3
"""parse_variant_v5.py — P8.3b.4 (final): NAME-ANCHORED walker.

Invariant (locked from 89/89 runs + v4 evidence): every record is
followed by its trailing NAME (variable tails [0, ...pairs..., 0, 0]
also end at the name). So: precompute all validated name positions;
each record candidate is accepted iff it ends EXACTLY on a name start
(or chains into a record that does, depth 2).

Families:
  A  [0]+[1,2,cls,inst]           lens 18|14|5   (incl. sep)
  B  [0]+[1,5,cls,inst,4,*,*]     lens 21|17|8
  C  [0]+[2,2,cls,inst,2,*,*]     lens 21|17|8
  E  [0]+[0,K]+params4+f32+tail4  len 12
  F  [0]+[2,5,6,302,5,173]        len 7
  EVENT [K,0,0] (+ optional [x,f32] body), bare or after sep
  NESTED [2][digits] + sub-stream (recursive attempt, else to-name)
  G    anything else [T, ...] with f32-anchor middles (mid 8|4|0 words)
  L    list/table record: consume to next name (typed, hex-logged)
"""
import glob
import json
import os
import struct
import sys

NAMES_DIR = "/home/z/my-project/decoded_logic"


def rd(b, pos):
    return struct.unpack_from("<I", b, pos)[0] if pos + 4 <= len(b) else None


def raw_name_at(b, pos):
    n = len(b)
    if pos + 4 > n:
        return None
    ln = rd(b, pos)
    if ln is None or not (3 <= ln <= 96) or pos + 4 + ln > n:
        return None
    s = b[pos + 4:pos + 4 + ln]
    return s.decode("ascii", "replace") if all(32 <= c < 127
                                               for c in s) else None


def loose_start(b, pos):
    """could a record plausibly start here (for name validation)?"""
    n = len(b)
    if pos >= n:
        return True
    if n - pos <= 3:
        return all(c == 0 for c in b[pos:])
    w0, w1, w2 = rd(b, pos), rd(b, pos + 4), rd(b, pos + 8)
    if w0 == 0 or (w0 is not None and w0 <= 0xFF and w1 == 0 and
                   w2 == 0) or (w0 is not None and 1 <= w0 <= 9):
        return True
    return False


def build_name_positions(b):
    n = len(b)
    out = {}
    p = 20
    while p + 4 <= n:
        nm = raw_name_at(b, p)
        if nm is not None and loose_start(b, p + 4 + len(nm)):
            out[p] = nm
            p += 4 + len(nm)
        else:
            p += 1
    return out


def is_dig(w):
    if w is None:
        return False
    b0, b1 = w & 0xFF, (w >> 8) & 0xFF
    return 0x30 <= b0 <= 0x39 and (b1 == 0 or 0x30 <= b1 <= 0x39)


def float_plausible(w):
    if w is None or w == 0 or w == 0xBF800000:
        return True
    return (0x33000000 <= w <= 0x4F000000 or
            0xB0000000 <= w <= 0xC4000000 or
            0x7E000000 <= w <= 0x80200000)


def parse(fn):
    b = open(os.path.join(NAMES_DIR, fn), "rb").read()
    n = len(b)
    h = struct.unpack_from("<4I", b, 0)
    dpos = 20
    while dpos < n and 0x30 <= b[dpos] <= 0x39:
        dpos += 1
    digits = b[20:dpos].decode()
    names = build_name_positions(b)
    seq, opaque = [], []
    pos = dpos

    def at_name(p):
        return p in names

    def sub_end(p, depth=0):
        """recursive attempt for NESTED sub-streams: returns end or None"""
        q = p
        cnt = 0
        while q < n and depth < 3:
            if q in names:
                return q, cnt
            r = candidates(b, q, names, depth + 1)
            if r is None:
                return None, cnt
            fam, end, _info = r
            q = end
            cnt += 1
        return (q if q >= n else None), cnt

    def candidates(bb, p, nm, depth):
        """(fam, end, info) candidates at p, name-anchored preferred."""
        w = [rd(bb, p + 4 * k) for k in range(12)]
        w0 = w[0]
        out = []

        def g_anchor(pp):
            """G by f32-anchor from pp (post-sep header start). Anchors
            scored: +2 canonical middle (>=3 of last 4 pre-f32 words
            zero), +1 tail; higher score wins, then longer header.
            All scans bounded by the next name (records never span one)."""
            res = []
            nxt = min((q for q in nm if q > pp), default=n)
            for mid in (8, 4, 0):
                pgh = pp + 4 * (4 + mid)   # f32 slot; header >= 4 words
                while pgh + 20 <= min(n, nxt):
                    if float_plausible(rd(bb, pgh)):
                        hlen = (pgh - pp) // 4 - mid
                        if hlen >= 4:
                            ww = [rd(bb, pp + 4 * k)
                                  for k in range(min(hlen, 10))]
                            info = {"T": ww[0], "K": ww[1],
                                    "cls": ww[2] if hlen > 2 else None,
                                    "inst": ww[3] if hlen > 3 else None,
                                    "hlen": hlen, "mid": mid}
                            score = 0
                            if mid == 8:
                                rz = sum(1 for k in (1, 2, 3, 4)
                                         if rd(bb, pgh - 4 * k) == 0)
                                if rz >= 3:
                                    score += 2
                            ends = []
                            ce = pgh + 4   # no tail
                            if ce in nm or ce >= n:
                                ends.append((min(ce, n), 0))
                            e = pgh + 4    # tail: [0]...[0,0] to name
                            while e + 8 <= n and e < nxt:
                                if rd(bb, e) == 0 and rd(bb, e + 4) == 0:
                                    ce2 = e + 8
                                    if ce2 in nm or ce2 >= nxt and \
                                            ce2 <= n:
                                        ends.append((min(ce2, n), 1))
                                    e = ce2
                                    continue
                                e += 4
                            for ce2, ct in ends:
                                res.append((score + (1 if ct else 0),
                                            hlen, ("G", ce2,
                                                   dict(info,
                                                        tail=ct))))
                    pgh += 4
            res.sort(key=lambda x: (-x[0], -x[1]))
            return [r[2] for r in res]

        if w0 == 0:
            post = p + 4
            if w[1] == 1 and w[2] == 2:    # sep + A
                for L in (18, 14, 5):
                    out.append(("A", p + 4 * L,
                                {"cls": w[3], "inst": w[4]}))
            if w[1] == 1 and w[2] == 5:    # sep + B
                for L in (21, 17, 8):
                    out.append(("B", p + 4 * L,
                                {"cls": w[3], "inst": w[4]}))
            if w[1] == 2 and w[2] == 2:    # sep + C
                for L in (21, 17, 8):
                    out.append(("C", p + 4 * L,
                                {"cls": w[3], "inst": w[4]}))
            if w[1] == 0:                  # sep + E
                out.append(("E", p + 48, {"k": w[2], "params": w[3:7]}))
            if w[1] == 2 and w[2] == 5 and w[3] == 6:   # sep + F
                out.append(("F", p + 28, {}))
            if w[1] is not None and w[1] <= 0xFF and w[2] == 0 and \
                    w[3] == 0:             # sep + EVENT (+ [x, f32])
                for L in (4, 6):
                    out.append(("EVENT", p + 4 * L, {"k": w[1]}))
            if w[1] == 2 and w[2] is not None and \
                    0x30 <= (w[2] & 0xFF) <= 0x39:      # sep + NESTED
                dpos = post + 4
                while dpos < n and 0x30 <= bb[dpos] <= 0x39:
                    dpos += 1
                e2, cnt = sub_end(dpos, depth)
                dd = bb[post + 4:dpos].decode()
                if e2 is not None:
                    out.append(("NESTED", e2, {"digits": dd, "sub": cnt}))
                else:
                    np2 = min((q for q in nm if q > p), default=None)
                    if np2 is not None:
                        out.append(("NESTED", np2, {"digits": dd}))
            out.extend(g_anchor(post))
        elif w0 == 2 and is_dig(w[1]):     # bare NESTED
            dpos = p + 4
            while dpos < n and 0x30 <= bb[dpos] <= 0x39:
                dpos += 1
            e2, cnt = sub_end(dpos, depth)
            dd = bb[p + 4:dpos].decode()
            if e2 is not None:
                out.append(("NESTED", e2, {"digits": dd, "sub": cnt}))
            else:
                np2 = min((q for q in nm if q > p), default=None)
                if np2 is not None:
                    out.append(("NESTED", np2, {"digits": dd}))
        elif w0 in (1, 3) and w[1] == 0 and w[2] == 0:  # bare EVENT
            for L in (3, 5):
                out.append(("EVENT", p + 4 * L, {"k": w0}))
        elif w0 in (1, 2, 3, 4, 5, 6, 7, 8, 9):
            out.extend(g_anchor(p))
        np_ = min((q for q in nm if q > p), default=n)
        out.append(("L", np_, {"bytes": np_ - p}))
        return out

    while pos < n:
        if pos in names:
            seq.append(("NAME", names[pos]))
            pos += 4 + len(names[pos])
            continue
        cands = candidates(b, pos, names, 0)
        # name-anchored candidate: shortest then longest? prefer strict
        picked = None
        for fam, end, info in cands:
            if end <= n and (end in names or end >= n):
                # chain check not needed: end ON a name
                picked = (fam, end, info)
                if fam != "L":
                    break
        if picked is None:
            # depth-2 chain: end starts a record that reaches a name
            for fam, end, info in cands:
                if end <= n and end not in names:
                    c2 = candidates(b, end, names, 1)
                    if any(e2 in names or e2 >= n
                           for _f2, e2, _i2 in c2[:6]):
                        picked = (fam, end, info)
                        break
        if picked is None:
            picked = cands[-1]             # L to-name fallback
        fam, end, info = picked
        info = dict(info)
        info["len"] = min(end, n) - pos    # relative byte length
        if fam == "L" and end >= n and end - pos > 40:
            opaque.append({"at": pos, "end": end,
                           "preview": b[pos:pos + 16].hex(' ', 4)})
        seq.append((fam, info))
        pos = min(end, n)
    res = {"file": fn, "digits": digits, "header": h, "seq": seq,
           "opaque": opaque, "ok": pos >= n}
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
        for f, _i in g["seq"]:
            if f != "NAME":
                fams[f] = fams.get(f, 0) + 1
        tag = "OK  " if g["ok"] else "FAIL"
        ok += bool(g["ok"])
        print(f"{tag} {fn}: opaque={len(g['opaque'])}r/{opq}B {fams}")
    print(f"\nv5 decode: {ok}/{len(files)}")
    json.dump(out, open("/home/z/my-project/work/asm2/analysis/"
                        "variant78_v5_decode.json", "w"), indent=1)

    def sig(g):
        return [(f, json.dumps(i, sort_keys=True) if isinstance(i, dict)
                 else i) for f, i in g["seq"] if f != "NAME"]
    by = {g["file"]: g for g in out}
    a, f_ = sig(by["Enemy_Alexi_Passive.graphml"]), \
        sig(by["Enemy_Fist_Passive.graphml"])
    same = sum(1 for x, y in zip(a, f_) if x == y)
    m = min(len(a), len(f_))
    print(f"Alexi-vs-Fist sequence: {same}/{m} equal (len {len(a)} vs "
          f"{len(f_)})")
    shown = 0
    for i, (x, y) in enumerate(zip(a, f_)):
        if x != y and shown < 3:
            print(f"  diff @{i}: {x} vs {y}")
            shown += 1


if __name__ == "__main__":
    main()
