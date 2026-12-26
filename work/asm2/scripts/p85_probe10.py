#!/usr/bin/env python3
"""p85_probe10.py — P8.5.2 THE MAPPING TEST.

Hypothesis: base sections (file order) <-> native-duration windows
(strip order). For each section k (sorted by run start), take the next
unused window (sorted by start_ms) whose dur_f ~= section keys (+-1);
require monotonic strip positions. Spiderman predicts 40<->40 exact;
aleksei 27 native + 2 short (11/8 keys).
"""
import csv
import json
import struct

SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
TABLE_OFF = {"aleksei": 0x205850, "spiderman": 0xD33398}
NCLIP = {"aleksei": 79, "spiderman": 404}
FPS = 30


def master(ch):
    b = open(SRC[ch], "rb").read()
    out = []
    for i in range(NCLIP[ch]):
        o = TABLE_OFF[ch] + 24 * i
        w = struct.unpack_from("<6I", b, o)
        so = w[0] - 4
        ln = struct.unpack_from("<I", b, so)[0]
        nm = b[so + 4:so + 4 + ln].decode("latin1")
        out.append({"name": nm, "start_ms": w[2], "end_ms": w[3],
                    "dur_f": round((w[3] - w[2]) / 1000 * FPS)})
    return sorted(out, key=lambda c: c["start_ms"])


def sections(ch):
    b = open(SRC[ch], "rb").read()
    u16 = struct.unpack_from(f"<{len(b)//2}H", b, 0)
    rows = list(csv.DictReader(open(
        f"/home/z/my-project/download/native_block_library/"
        f"{ch}_blocks_catalog.csv")))
    secs = []
    for r in rows:
        tof = int(r["times_off"], 16)
        idx = tof // 2
        s = idx
        while s > 0 and u16[s - 1] + 1 == u16[s]:
            s -= 1
        e = idx
        while e < len(u16) - 1 and u16[e + 1] == u16[e] + 1:
            e += 1
        secs.append({"tof": tof, "run_s": s * 2, "keys": e - s + 1,
                     "vec3": int(r["vec3"]), "quat4": int(r["quat4"]),
                     "root_y_min": float(r["root_y_min"]),
                     "root_y_max": float(r["root_y_max"])})
    return sorted(secs, key=lambda x: x["run_s"])


def main():
    out = {}
    for ch in ("aleksei", "spiderman"):
        clips = master(ch)
        secs = sections(ch)
        print(f"== {ch}: {len(secs)} sections, {len(clips)} windows")
        wi = 0
        used = set()
        assign = []
        mono = True
        prev_pos = -1
        for si, sec in enumerate(secs):
            found = None
            j = wi
            while j < len(clips):
                if j not in used and \
                        abs(clips[j]["dur_f"] - sec["keys"]) <= 1:
                    found = j
                    break
                j += 1
            if found is None:
                assign.append({"sec": si, "tof": hex(sec["tof"]),
                               "keys": sec["keys"], "name": None,
                               "note": "no native window ahead"})
                continue
            used.add(found)
            wi = found + 1
            if found <= prev_pos:
                mono = False
            prev_pos = found
            assign.append({"sec": si, "tof": hex(sec["tof"]),
                           "keys": sec["keys"], "win": found,
                           "start_ms": clips[found]["start_ms"],
                           "name": clips[found]["name"]})
        named = sum(1 for a in assign if a.get("name"))
        print(f"   assigned {named}/{len(secs)}  monotonic={mono}")
        for a in assign[:16]:
            print(f"   sec[{a['sec']:2d}] @{a['tof']:>9s} "
                  f"keys={a['keys']:2d} -> "
                  f"{(a.get('name') or '???')[:34]}"
                  f"{'' if a.get('name') else '  ' + a.get('note', '')}")
        print("   ...")
        for a in assign[-6:]:
            print(f"   sec[{a['sec']:2d}] @{a['tof']:>9s} "
                  f"keys={a['keys']:2d} -> "
                  f"{(a.get('name') or '???')[:34]}")
        out[ch] = assign
    json.dump(out, open("/home/z/my-project/work/asm2/analysis/"
                        "p85_section_names.json", "w"), indent=1)


if __name__ == "__main__":
    main()
