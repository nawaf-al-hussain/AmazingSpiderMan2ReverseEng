#!/usr/bin/env python3
"""p85_probe6.py — P8.5.2: decode the stride-40 record table @0x48a8
(aleksei). Walk records while [w1==1 and w3==1] holds; count; collect
w0/w2/w4. Then: dump bytes at w0 targets; autocorrelation scan of the
pre-table gap (0x2604..0x48a8) for record strides; find spiderman's
equivalent table by pattern search.
"""
import struct

A = "/home/z/my-project/obb_main_extracted/aleksei_anim.bdae"
S = "/home/z/my-project/obb_main_extracted/spiderman_anim.bdae"


def walk_table(b, start, stride, cond):
    recs, off = [], start
    while off + stride <= len(b):
        w = struct.unpack_from(f"<{stride//4}I", b, off)
        if not cond(w):
            break
        recs.append((off, w))
        off += stride
    return recs, off


def main():
    b = open(A, "rb").read()
    # 1. stride-40 walk: fields [ptr,0,1,off,1,off,0,0,0,0]
    recs, end = walk_table(b, 0x48A8, 40,
                           lambda w: w[2] == 1 and w[4] == 1)
    print(f"aleksei stride-40 table @0x48A8: {len(recs)} records, "
          f"ends @{end:#x}")
    for o, w in recs[:6] + recs[-4:]:
        print(f"  @{o:#x}: {[hex(x) for x in w[:6]]} w6..w9="
              f"{w[6:10]}")
    w0s = [w[0] for _, w in recs]
    w2s = [w[2] for _, w in recs]
    w4s = [w[4] for _, w in recs]
    print(f"  w0 range {min(w0s)}..{max(w0s)}  "
          f"w2 range {min(w2s)}..{max(w2s)}  "
          f"w4-w2 diffs: {sorted(set(w4s[i]-w2s[i] for i in range(len(w2s))))[:8]}")
    print(f"  w0 steps: {sorted(set(w0s[i+1]-w0s[i] for i in range(len(w0s)-1)))[:8]}")
    # 2. bytes at w0 targets
    for t in w0s[:4]:
        seg = b[t:t + 32]
        u32 = struct.unpack_from("<8I", b, t)
        print(f"  w0={t:#x}: {seg.hex(' ')}")
        print(f"          u32={[hex(x) for x in u32]}")
    # 3. autocorrelation on the gap 0x2604..0x48a8
    print("== gap autocorrelation 0x2604..0x48A8:")
    lo, hi = 0x2604, 0x48A8
    words = [struct.unpack_from("<I", b, o)[0]
             for o in range(lo, hi - 4, 4)]
    best = []
    for s in range(1, 17):
        eq = sum(1 for i in range(len(words) - s)
                 if words[i] == words[i + s] and words[i] not in (0,))
        best.append((eq, s))
    best.sort(reverse=True)
    print(f"  top lag hits: {best[:6]}  (of {len(words)} words)")
    # 4. spiderman: find a stride-40 table with w1==1,w3==1 runs
    bs = open(S, "rb").read()
    hits = []
    run = 0
    for o in range(0x1000, len(bs) - 40, 4):
        w = struct.unpack_from("<10I", bs, o)
        if w[2] == 1 and w[4] == 1 and w[0] < 0x1000000 \
                and w[3] < 0x1000000 and w[5] < 0x1000000:
            run += 1
        else:
            if run >= 20:
                hits.append((o - run * 40, run))
            run = 0
    if run >= 20:
        hits.append((len(bs) - run * 40, run))
    print(f"spiderman stride-40 candidates: {hits[:6]}")


if __name__ == "__main__":
    main()
