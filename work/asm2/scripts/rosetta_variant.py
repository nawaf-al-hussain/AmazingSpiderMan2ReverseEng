#!/usr/bin/env python3
"""rosetta_variant.py — P8.3.6b: structural diff of two same-template
variant graphs (Enemy_Alexi_Passive vs Enemy_Fist_Passive).

Method: extract name records from both (byte-stepped validated scan),
then compare the byte runs BETWEEN consecutive names. Runs identical
in both files = grammar structure; runs that differ = data fields
(names/values/pin constants). Print side-by-side for the first N runs.
"""
import struct

NAMES = "/home/z/my-project/decoded_logic/"


def name_records(b):
    """byte-stepped scan for validated name records."""
    n, pos, out = len(b), 24, []
    while pos + 4 <= n:
        ln = struct.unpack_from("<I", b, pos)[0]
        if 3 <= ln <= 96 and pos + 4 + ln <= n and \
                all(32 <= c < 127 for c in b[pos + 4:pos + 4 + ln]):
            # validation: the next bytes should start a record (0/1/2/3
            # word or another name) -- cheap lookahead
            nxt = b[pos + 4 + ln:pos + 8 + ln]
            ok = (len(nxt) < 4 or nxt[0] in (0, 1, 2, 3) or
                  struct.unpack_from("<I", b, pos + 4 + ln)[0] == 0)
            if ok or True:  # record even weakly-validated hits for now
                out.append((pos, ln, b[pos + 4:pos + 4 + ln].decode()))
                pos += 4 + ln
                continue
        pos += 1
    return out


def runs_between(b, names):
    """byte runs between consecutive name records."""
    runs = []
    prev_end = 24
    for pos, ln, _ in names:
        runs.append((prev_end, pos, b[prev_end:pos]))
        prev_end = pos + 4 + ln
    runs.append((prev_end, len(b), b[prev_end:]))
    return runs


def main():
    a = open(NAMES + "Enemy_Alexi_Passive.graphml", "rb").read()
    b = open(NAMES + "Enemy_Fist_Passive.graphml", "rb").read()
    na, nb = name_records(a), name_records(b)
    print(f"Alexi: {len(na)} names; Fist: {len(nb)} names")
    if len(na) != len(nb):
        print("NAME COUNT DIFFERS — aligning by prefix only")
    ra, rb = runs_between(a, na), runs_between(b, nb)
    same = diff = 0
    for i in range(min(len(ra), len(rb))):
        s, e, run_a = ra[i]
        run_b = rb[i][2]
        if run_a == run_b:
            same += 1
            tag = "SAME"
        else:
            diff += 1
            tag = "DIFF"
        if i < 14 or tag == "DIFF" and diff <= 6:
            nm_a = na[i][2] if i < len(na) else "-"
            nm_b = nb[i][2] if i < len(nb) else "-"
            print(f"\nrun#{i} [{tag}] len_a={len(run_a)} len_b={len(run_b)} "
                  f"next_name a='{nm_a}' b='{nm_b}'")
            if tag == "DIFF":
                print(f"  A: {run_a[:96].hex(' ', 4)}")
                print(f"  B: {run_b[:96].hex(' ', 4)}")
            else:
                print(f"  : {run_a[:96].hex(' ', 4)}")
    print(f"\nruns: {same} identical, {diff} differing, "
          f"of {min(len(ra), len(rb))}")


if __name__ == "__main__":
    main()
