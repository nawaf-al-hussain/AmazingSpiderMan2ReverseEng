#!/usr/bin/env python3
"""p85_finalize.py — P8.5.3: apply the honest P8.5 outcome.

1. Rename the PROVEN strip-opening animations in both glTFs
   (block_00 -> alert / crouch_basic) and stamp glTF-level extras with
   the reinterpretation provenance.
2. Write blocks_reinterpretation.json: per-block role + evidence.
3. Print a summary for the docs.
"""
import json
import struct

DL = "/home/z/my-project/download/native_block_library"
SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
PROVEN = {"aleksei": ("alert", 0, 1400),
          "spiderman": ("crouch_basic", 0, 1333)}
FPS = 30

REINTERP = {
    "_provenance": "scripts/p85_finalize.py 2026-12-26 — P8.5: the 69 "
    "exported 'native blocks' reinterpreted. Probes p85_probe1..10 "
    "(work/asm2/scripts/): (1) the @0x70 dir pairs are per-(node,"
    "channel) SKELETON BINDING records, not clips; (2) the key region "
    "holds exactly 29/40 local key-index tables (0..42-43), each "
    "followed by ~90-channel pose samples — self-contained strip "
    "segments, not per-clip data; (3) a GLOBAL strip key-time table "
    "exists at the first segment (aleksei 0x9168, spiderman 0x16b78): "
    "its ascending runs match the master windows' frame ranges "
    "(starts +-1 frame; end drift = held poses); (4) master windows = "
    "playback ranges (with loops/holds) over the assembled strip; no "
    "window->segment index array exists anywhere in either file "
    "(u8/u16/u32 scans). CONCLUSION: blocks 1..N are strip curve "
    "segments and CANNOT be named per clip; only block_00 is pinned "
    "(= the strip's opening window, proven by position 0 + exact "
    "duration + table range). Per-clip named exports require the P8.6 "
    "strip reconstruction (decode segment->global key mapping, "
    "re-emitt the strip, slice at master windows).",
    "files": {},
}


def main():
    for ch in ("aleksei", "spiderman"):
        gf = f"{DL}/{ch}_native_blocks.gltf"
        g = json.load(open(gf))
        name, _rs, _re = PROVEN[ch]
        b = open(SRC[ch], "rb").read()
        # strip opening = master window with the lowest start_ms
        tof = {"aleksei": 0x205850, "spiderman": 0xD33398}[ch]
        n = {"aleksei": 79, "spiderman": 404}[ch]
        rows = [struct.unpack_from("<6I", b, tof + 24 * i)
                for i in range(n)]
        rows.sort(key=lambda r: r[2])
        w = rows[0]
        so = w[0] - 4
        ln = struct.unpack_from("<I", b, so)[0]
        nm = b[so + 4:so + 4 + ln].decode("latin1")
        assert nm == name, (ch, nm, w[2], w[3])
        anims = g.get("animations", [])
        renamed = []
        for a in anims:
            old = a.get("name", "")
            if old.startswith("block_00_"):
                a["name"] = name
                a["extras"] = {
                    "strip_role": "opening",
                    "clip": name,
                    "window_ms": [w[2], w[3]],
                    "evidence": "strip position 0 + window duration "
                                f"{w[3]-w[2]}ms + key table 0..{round((w[3]-w[2])/1000*FPS)}",
                }
            else:
                a["extras"] = {"strip_role": "curve_segment",
                               "note": "storage segment of the "
                                       "animation-set strip; per-clip "
                                       "naming pending P8.6 strip "
                                       "reconstruction"}
            renamed.append(a["name"])
        g["extras"] = {
            "p8_5_reinterpretation": REINTERP["_provenance"],
        }
        json.dump(g, open(gf, "w"), indent=1)
        print(f"{ch}: renamed block_00 -> {name}; "
              f"{len(anims)} animations tagged; first5={renamed[:5]}")
        REINTERP["files"][ch] = {
            "gltf": gf, "animations": len(anims),
            "opening": name, "segments": len(anims) - 1}
    json.dump(REINTERP, open(f"{DL}/blocks_reinterpretation.json",
                             "w"), indent=1)
    print("manifest: blocks_reinterpretation.json")


if __name__ == "__main__":
    main()
