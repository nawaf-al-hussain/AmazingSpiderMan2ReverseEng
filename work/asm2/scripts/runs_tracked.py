#!/usr/bin/env python3
"""runs_tracked.py — P8.3.6c: phase-tracked run dump for ONE variant
graph. Walks name records byte-packed, prints each inter-name run as
u32 words read at the true byte position (unaligned OK), so every
record boundary is visible. This is the empirical source for the
deterministic grammar.
"""
import struct
import sys

NAMES = "/home/z/my-project/decoded_logic/"


def name_at(b, pos):
    n = len(b)
    if pos + 4 > n:
        return None
    ln = struct.unpack_from("<I", b, pos)[0]
    if not (3 <= ln <= 96) or pos + 4 + ln > n:
        return None
    s = b[pos + 4:pos + 4 + ln]
    return s.decode("ascii", "replace") if all(32 <= c < 127
                                               for c in s) else None


def main():
    fn = sys.argv[1] if len(sys.argv) > 1 else "Enemy_Alexi_Passive.graphml"
    b = open(NAMES + fn, "rb").read()
    n = len(b)
    print(f"{fn} size={n} header={struct.unpack_from('<4I', b, 0)} "
          f"digits={b[20:24]!r}")
    pos = 22  # first record straddles the digits pad ([0] word = 22..25)
    i = 0
    while pos < n:
        nm = name_at(b, pos)
        if nm is not None:
            print(f"  NAME @{pos}: '{nm}'")
            pos += 4 + len(nm)
            continue
        # run until next name
        run_start = pos
        p = pos
        while p < n and name_at(b, p) is None:
            p += 1
        run = b[run_start:p]
        words = [struct.unpack_from("<I", run, k)[0]
                 for k in range(0, len(run) - 3, 4)]
        extra = len(run) % 4
        print(f"  run#{i} @{run_start}..{p} ({len(run)}B, +{extra} tail B):")
        for k in range(0, len(words), 10):
            print(f"    {words[k:k + 10]}")
        if extra:
            print(f"    tail bytes: {run[-extra:].hex()}")
        pos = p
        i += 1
    print(f"total runs: {i}")


if __name__ == "__main__":
    main()
