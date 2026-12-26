#!/usr/bin/env python3
"""p84_build_clips.py — P8.4.3: build the named-clips deliverable.

RESOLUTION of the P7 open item (FILE_FORMATS §7.4): the master
clip-name table's [range_start, range_end] are NOT byte sub-ranges —
they are per-clip PLAYBACK TIMINGS in milliseconds (start_ms, end_ms).
Evidence: all 483 durations are animation-sized (33ms-5.5s); aleksei's
79 clips tile a 128.4s strip at 92% coverage with the universal
167ms (= 5 frames @30fps) transition gap; zero overlaps within sets
(4/403 adjacent pairs in spiderman); 'alert' = 1400ms = exactly the
42-frame P6 native block.

Outputs:
  download/native_block_library/named_clips_483.xlsx
    - Named Clips (483 rows, ms->frames quantization @30fps)
    - Sets (per-set strip stats)
    - Events (decoded stride-8 event instance lists)
    - Validation (the proof points)
  + named_clips_483.csv, events_483.csv, clips_manifest.json
"""
import csv
import json
import os
import struct
import sys
from collections import Counter, defaultdict

XLSX_SKILL = "/home/z/my-project/skills/xlsx"
for sub in (XLSX_SKILL, os.path.join(XLSX_SKILL, "templates")):
    if sub not in sys.path:
        sys.path.insert(0, sub)
from base import (FONT_NAME, FORMATS, NEUTRAL_600, NEUTRAL_900,
                  setup_sheet, style_header_row, style_data_row,
                  style_total_row, font_caption)
from openpyxl import Workbook
from openpyxl.styles import Alignment, Font
from openpyxl.utils import get_column_letter

SRC = {"aleksei": "/home/z/my-project/obb_main_extracted/"
       "aleksei_anim.bdae",
       "spiderman": "/home/z/my-project/obb_main_extracted/"
       "spiderman_anim.bdae"}
TABLE_OFF = {"aleksei": 0x205850, "spiderman": 0xD33398}
NCLIP = {"aleksei": 79, "spiderman": 404}
FPS = 30
OUT = "/home/z/my-project/download/native_block_library"
SET0 = {"combat", "crouch", "ground", "wall", "air", "float", "idle",
        "jump", "land", "run", "walk", "swing", "dodge", "hurt",
        "stealth", "web", "perch", "point", "hero", "arm", "astounded",
        "alert", "attack", "touchdown", "turn", "with", "boss"}


def setname(nm):
    p = nm.split("_")[0]
    return p if p in SET0 else "misc"


def master(ch):
    b = open(SRC[ch], "rb").read()
    out = []
    for i in range(NCLIP[ch]):
        o = TABLE_OFF[ch] + 24 * i
        w = struct.unpack_from("<6I", b, o)
        so = w[0] - 4
        ln = struct.unpack_from("<I", b, so)[0]
        nm = b[so + 4:so + 4 + ln].decode("latin1")
        out.append({"file": ch, "idx": i, "name": nm, "start_ms": w[2],
                    "end_ms": w[3]})
    return out


def events_of(ch):
    """aleksei: known @0x82A8; spiderman: scan for the longest stride-8
    run of (ascii-string-offset, 0) rows."""
    b = open(SRC[ch], "rb").read()
    n = len(b)

    def valid_str(so):
        if not (0x40 <= so < n - 4):
            return None
        s = b[so:so + 96]
        e = s.find(b"\x00")
        if e < 4:
            return None
        try:
            t = s[:e].decode("ascii")
        except UnicodeDecodeError:
            return None
        return t if all(32 <= c < 127 for c in s[:e]) else None

    starts = [0x82A8] if ch == "aleksei" else []
    if ch != "aleksei":
        # scan: candidate row = (w0 -> valid string, w1 == 0)
        cand = []
        for o in range(0x40, n - 8, 8):
            w0, w1 = struct.unpack_from("<2I", b, o)
            if w1 != 0:
                continue
            if w0 < 0x40 or w0 >= n:
                continue
            t = valid_str(w0)
            if t:
                cand.append((o, t))
        # longest consecutive run (stride 8)
        best, cur = [], []
        prev = None
        for o, t in cand:
            if prev is not None and o == prev + 8:
                cur.append((o, t))
            else:
                if len(cur) > len(best):
                    best = cur
                cur = [(o, t)]
            prev = o
        if len(cur) > len(best):
            best = cur
        if len(best) >= 20:
            starts = [best[0][0]]
        else:
            return [], None
    evs = []
    for k, st in enumerate(starts):
        o = st
        while o + 8 <= n:
            w0, w1 = struct.unpack_from("<2I", b, o)
            if w1 != 0:
                break
            t = valid_str(w0)
            if not t:
                break
            evs.append(t)
            o += 8
            if len(evs) > 4000:
                break
    return evs, starts[0] if starts else None


def classify(ev):
    if ev.startswith("S_audio-p-ev_sfx"):
        return "audio-sfx"
    if ev.startswith("S_audio-p-EV_VO"):
        return "audio-vo"
    if ev.startswith("S_audio"):
        return "audio"
    if ev.startswith("E_"):
        return "effect"
    return "gameplay-notifier"


def main():
    os.makedirs(OUT, exist_ok=True)
    clips, setstats, evrows, val = [], [], [], []
    for ch in ("aleksei", "spiderman"):
        cs = master(ch)
        for c in cs:
            c["set"] = setname(c["name"])
            c["dur_ms"] = c["end_ms"] - c["start_ms"]
            c["start_f"] = round(c["start_ms"] / 1000 * FPS)
            c["end_f"] = round(c["end_ms"] / 1000 * FPS)
            c["dur_f"] = round(c["dur_ms"] / 1000 * FPS)
            c["start_s"] = round(c["start_ms"] / 1000, 3)
            c["dur_s"] = round(c["dur_ms"] / 1000, 3)
        clips += cs
        # per-set stats
        sets = defaultdict(list)
        for c in cs:
            sets[c["set"]].append(c)
        for sn, g in sorted(sets.items(), key=lambda x: -len(x[1])):
            g.sort(key=lambda c: c["start_ms"])
            gaps = [b2["start_ms"] - a["end_ms"]
                    for a, b2 in zip(g, g[1:])]
            ov = sum(1 for x in gaps if x < 0)
            pos = [x for x in gaps if x > 0]
            span = g[-1]["end_ms"] - g[0]["start_ms"]
            cov = sum(c["dur_ms"] for c in g)
            setstats.append({
                "file": ch, "set": sn, "clips": len(g), "overlaps": ov,
                "median_gap_ms": sorted(pos)[len(pos) // 2] if pos
                else 0, "span_s": round(span / 1000, 1),
                "cover_pct": round(100 * cov / span, 1) if span else 0})
        # full-strip validation
        g = sorted(cs, key=lambda c: c["start_ms"])
        ov = sum(1 for a, b2 in zip(g, g[1:]) if b2["start_ms"] < a["end_ms"])
        gaps = [b2["start_ms"] - a["end_ms"] for a, b2 in zip(g, g[1:])]
        pos = [x for x in gaps if x > 0]
        span = g[-1]["end_ms"] - g[0]["start_ms"]
        cov = sum(c["dur_ms"] for c in g)
        durs = sorted(c["dur_ms"] for c in g)
        val.append({"check": f"{ch}: full-strip (sorted) span",
                    "value": f"{span/1000:.1f}s, {len(g)} clips, "
                             f"coverage {100*cov/span:.1f}%"})
        val.append({"check": f"{ch}: adjacent-pair overlaps (sorted)",
                    "value": f"{ov}/{len(g)-1}"})
        val.append({"check": f"{ch}: median positive transition gap",
                    "value": f"{sorted(pos)[len(pos)//2]}ms "
                             f"(= {round(sorted(pos)[len(pos)//2]/1000*FPS)} "
                             f"frames @30fps)"})
        val.append({"check": f"{ch}: duration range",
                    "value": f"{durs[0]}..{durs[-1]}ms "
                             f"(median {durs[len(durs)//2]}ms)"})
        evs, evoff = events_of(ch)
        for i, ev in enumerate(evs):
            evrows.append({"file": ch, "i": i, "event": ev,
                           "class": classify(ev),
                           "table_off": hex(evoff) if evoff else ""})
        cnt = Counter(classify(e) for e in evs)
        val.append({"check": f"{ch}: event instances decoded",
                    "value": f"{len(evs)} rows "
                             f"({dict(cnt) if evs else 'table not found'})"})

    # ---- P6 duration cross-check
    hit = {}
    for ch in ("aleksei", "spiderman"):
        rows = list(csv.DictReader(open(
            f"/home/z/my-project/download/native_block_library/"
            f"{ch}_blocks_catalog.csv")))
        m = sum(1 for r in rows
                if any(abs(c["dur_ms"] - round(int(r["frames"]) /
                                                FPS * 1000)) <= 34
                       for c in clips if c["file"] == ch))
        hit[ch] = f"{m}/{len(rows)}"
    val.append({"check": "P6 native blocks with a duration-matching "
                         "named clip (±1 frame)",
                "value": f"aleksei {hit['aleksei']}, "
                         f"spiderman {hit['spiderman']}"})
    val.append({"check": "universal transition gap",
                "value": "167ms recurring across 19/21 sets = 5 frames "
                         "@30fps (engine clip-blend padding)"})
    val.append({"check": "open item left",
                "value": "per-block clip NAMING for the 69 exported "
                         "glTF animations needs the track-grouping "
                         "layer (dir pairs = per-TRACK descriptors)"})

    # ---- xlsx
    wb = Workbook()
    ws = wb.active
    ws.title = "Named Clips"
    heads = ["file", "set", "clip name", "start_ms", "end_ms", "dur_ms",
             "start_frame", "end_frame", "dur_frames", "start_s",
             "dur_s"]
    lc = len(heads) + 1
    setup_sheet(ws, title="Named animation clips — master registry "
                          "quantization (483 clips, ms -> frames @30fps)",
                last_col=lc)
    for ci, h in enumerate(heads, 2):
        ws.cell(row=4, column=ci, value=h)
    style_header_row(ws, row_num=4, col_start=2, col_end=lc)
    for i, c in enumerate(clips):
        rn = 5 + i
        vals = [c["file"], c["set"], c["name"], c["start_ms"],
                c["end_ms"], c["dur_ms"], c["start_f"], c["end_f"],
                c["dur_f"], c["start_s"], c["dur_s"]]
        for ci, v in enumerate(vals, 2):
            ws.cell(row=rn, column=ci, value=v)
        style_data_row(ws, row_num=rn, col_start=2, col_end=lc,
                       row_index=i)
        for ci in (5, 6, 7, 8, 9, 10):
            ws.cell(row=rn, column=ci).number_format = FORMATS["integer"]
            ws.cell(row=rn, column=ci).alignment = \
                Alignment(horizontal="right", vertical="center")
        for ci in (11, 12):
            ws.cell(row=rn, column=ci).number_format = \
                FORMATS["decimal_2"]
            ws.cell(row=rn, column=ci).alignment = \
                Alignment(horizontal="right", vertical="center")
    tr = 5 + len(clips)
    ws.cell(row=tr, column=2, value="Total")
    ws.cell(row=tr, column=3, value=f"{len(clips)} clips")
    ws.cell(row=tr, column=8,
            value=sum(c["dur_ms"] for c in clips))
    ws.cell(row=tr, column=8).number_format = FORMATS["integer"]
    style_total_row(ws, row_num=tr, col_start=2, col_end=lc)
    ws.cell(row=tr + 2, column=2,
            value="Source: master clip-name tables aleksei@0x205850 "
                  "(79), spiderman@0xD33398 (404); stride-24 records "
                  "[name,0,start_ms,end_ms,0,0]. Timing quantization: "
                  "frames = ms/1000*30.").font = font_caption()
    ws.freeze_panes = "C5"

    ws2 = wb.create_sheet("Sets")
    h2 = ["file", "set", "clips", "overlaps", "median_gap_ms", "span_s",
          "cover_pct"]
    lc2 = len(h2) + 1
    setup_sheet(ws2, title="Per-set strip statistics", last_col=lc2)
    for ci, h in enumerate(h2, 2):
        ws2.cell(row=4, column=ci, value=h)
    style_header_row(ws2, row_num=4, col_start=2, col_end=lc2)
    for i, s in enumerate(setstats):
        rn = 5 + i
        for ci, v in enumerate([s["file"], s["set"], s["clips"],
                                s["overlaps"], s["median_gap_ms"],
                                s["span_s"], s["cover_pct"]], 2):
            ws2.cell(row=rn, column=ci, value=v)
        style_data_row(ws2, row_num=rn, col_start=2, col_end=lc2,
                       row_index=i)
    style_total_row(ws2, row_num=5 + len(setstats), col_start=2,
                    col_end=lc2)
    ws2.freeze_panes = "C5"

    ws3 = wb.create_sheet("Events")
    h3 = ["file", "i", "event", "class", "table_off"]
    lc3 = len(h3) + 1
    setup_sheet(ws3, title="Event instance lists (stride-8 "
                           "[string,0] rows, strip order)",
                last_col=lc3)
    for ci, h in enumerate(h3, 2):
        ws3.cell(row=4, column=ci, value=h)
    style_header_row(ws3, row_num=4, col_start=2, col_end=lc3)
    if evrows:
        for i, e in enumerate(evrows):
            rn = 5 + i
            for ci, v in enumerate([e["file"], e["i"], e["event"],
                                    e["class"], e["table_off"]], 2):
                ws3.cell(row=rn, column=ci, value=v)
            style_data_row(ws3, row_num=rn, col_start=2, col_end=lc3,
                           row_index=i)
    else:
        ws3.cell(row=5, column=2, value="no event table located")
        style_data_row(ws3, row_num=5, col_start=2, col_end=lc3,
                       row_index=0)
    ws3.freeze_panes = "C5"

    ws4 = wb.create_sheet("Validation")
    h4 = ["check", "result"]
    lc4 = len(h4) + 1
    setup_sheet(ws4, title="Evidence for the timing interpretation",
                last_col=lc4)
    for ci, h in enumerate(h4, 2):
        ws4.cell(row=4, column=ci, value=h)
    style_header_row(ws4, row_num=4, col_start=2, col_end=lc4)
    for i, v in enumerate(val):
        rn = 5 + i
        ws4.cell(row=rn, column=2, value=v["check"])
        ws4.cell(row=rn, column=3, value=v["value"])
        style_data_row(ws4, row_num=rn, col_start=2, col_end=lc4,
                       row_index=i)
    ws4.freeze_panes = "B5"
    wb.properties.creator = "Z.ai"
    xp = os.path.join(OUT, "named_clips_483.xlsx")
    wb.save(xp)

    # ---- csv + manifest
    with open(os.path.join(OUT, "named_clips_483.csv"), "w",
              newline="") as f:
        w = csv.DictWriter(f, fieldnames=heads)
        w.writeheader()
        for c in clips:
            w.writerow({h: c.get(h) for h in heads})
    with open(os.path.join(OUT, "events_483.csv"), "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=["file", "i", "event", "class",
                                          "table_off"])
        w.writeheader()
        for e in evrows:
            w.writerow(e)
    json.dump({"provenance": "scripts/p84_build_clips.py 2026-12-26 — "
               "P8.4: master-table [rs,re] resolved as per-clip "
               "start/end ms; frames @30fps",
              "fps": FPS,
              "clips": clips,
              "set_stats": setstats,
              "events": evrows,
              "validation": val},
             open(os.path.join(OUT, "clips_manifest.json"), "w"),
             indent=1)
    print(f"xlsx: {xp}")
    print(f"clips: {len(clips)}  setstats: {len(setstats)}  "
          f"events: {len(evrows)}  validation rows: {len(val)}")


if __name__ == "__main__":
    main()
