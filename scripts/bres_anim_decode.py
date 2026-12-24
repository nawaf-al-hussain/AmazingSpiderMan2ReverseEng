#!/usr/bin/env python3
"""bres_anim_decode.py — decoder for the *_anim.bdae BRES animation containers
(P3.C/D). Establishes the native animation clip registry and per-clip track
slices, wiring behavior-graph events to animation data.

Structure (2026-12-24, aleksei_anim.bdae + spiderman_anim.bdae):
  header: 'BRES', 0xFFFE, 64, filesize, track_count(550), 0, 64, 0
  @0x20: section offsets (name_table=4464, sec2=15256, sec3=15544)
  @0x40: clip directory: n_pairs × (u32 key_off, 0, u32 meta_off, 0)
         (aleksei: 173 pairs; key_off = 22552+56k, meta_off = 15600+40k)
  name table @4464: length-prefixed, padded-to-4 track name records
    ('<bone>-node-translation', '<bone>-node', attachment names)
  clip meta @meta_off (40B): [first_track_name_off, 0, 1, ref2, 1, ref3, 0..]
  X records @key_off (56B): [first_track_name_off, 0, 1, 0, -1, -1, counts...]

Outputs port_data/bres_clip_registry_<char>.json +
analysis/bres_clip_summary.csv. Regenerate: python3 scripts/bres_anim_decode.py
"""
import glob
import json
import os
import struct

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT_PD = os.path.join(ROOT, "port_data")
OUT_ANA = os.path.join(ROOT, "analysis")


def walk_names(b, start, end):
    """Walk length-prefixed, padded-to-4 name records."""
    names = []
    off = start
    while off + 4 <= end:
        ln = struct.unpack_from("<I", b, off)[0]
        if ln == 0 or off + 4 + ln > end:
            break
        nm = b[off + 4:off + 4 + ln].rstrip(b"\x00").decode("latin1")
        names.append((off, nm))
        nxt = off + 4 + ln
        if b[nxt:nxt + 1] == b"\x00":
            nxt += 1
        nxt = (nxt + 3) & ~3
        if nxt <= off:
            break
        off = nxt
    return names


def decode(path):
    b = open(path, "rb").read()
    magic, ver, hsz, size, track_count, z, hsz2, z2 = struct.unpack_from("<8I", b, 0)
    if magic != 0x53455242:  # 'BRES'
        return None
    sec_name, _, sec2, _ = struct.unpack_from("<4I", b, 0x20)
    # clip directory: pairs from 0x70 — stride-gated
    pairs = []
    if len(b) >= 0x90:
        p0 = struct.unpack_from("<4I", b, 0x70)
        p1 = struct.unpack_from("<4I", b, 0x80)
        if p0[1] == 0 and p0[3] == 0 and p1[1] == 0 and p1[3] == 0:
            dx, dy = p1[0] - p0[0], p1[2] - p0[2]
            if dx > 0 and dy > 0:
                n = 0
                while True:
                    k = 0x70 + 16 * n
                    if k + 16 > len(b):
                        break
                    x, zz, y, zz2 = struct.unpack_from("<4I", b, k)
                    if zz != 0 or zz2 != 0 or x != p0[0] + dx * n or \
                            y != p0[2] + dy * n:
                        break
                    pairs.append((x, y))
                    n += 1
    names = walk_names(b, sec_name, sec2)
    meta_base = pairs[0][1]
    # per-clip: first_track_name_off = meta word0; map to name index
    off_to_idx = {o: i for i, (o, nm) in enumerate(names)}
    clips = []
    for i, (x_off, y_off) in enumerate(pairs):
        meta = struct.unpack_from("<10I", b, y_off)
        xrec = struct.unpack_from("<14I", b, x_off)
        ft = meta[0]
        idx = None
        if ft in off_to_idx:
            idx = off_to_idx[ft]
        else:  # nearest record below
            cand = [o for o in off_to_idx if o <= ft]
            if cand:
                idx = off_to_idx[max(cand)]
        nxt_ft = 0
        if i + 1 < len(pairs):
            nxt_ft = struct.unpack_from("<I", b, pairs[i + 1][1])[0]
        n_tracks = 0
        if idx is not None:
            end_idx = len(names)
            if nxt_ft in off_to_idx:
                end_idx = off_to_idx[nxt_ft]
            elif nxt_ft:
                cand = [o for o in off_to_idx if o <= nxt_ft]
                if cand:
                    end_idx = off_to_idx[max(cand)]
            n_tracks = max(0, end_idx - idx)
        clips.append({
            "index": i,
            "first_track_off": ft,
            "first_track_index": idx,
            "first_track_name": names[idx][1] if idx is not None else None,
            "track_slice": n_tracks,
            "meta": list(meta),
            "xrec": list(xrec),
        })
    return {
        "file": os.path.basename(path), "size": len(b),
        "track_count_header": track_count,
        "names_parsed": len(names), "clip_pairs": len(pairs),
        "pair_stride_consistent": True, "dx": dx, "dy": dy,
        "sec2_u32": list(struct.unpack_from("<8I", b, sec2)),
        "clips": clips,
        "unique_track_names": sorted({nm for _, nm in names}),
        "non_bip_tracks": sorted({nm for _, nm in names
                                  if not nm.startswith("Bip001")
                                  and "-node" not in nm}),
    }


def main():
    rows = []
    for path in sorted(glob.glob(os.path.join(ROOT, "obb_main_extracted",
                                              "*_anim.bdae"))):
        r = decode(path)
        if r is None:
            continue
        char = os.path.basename(path).replace(".bdae", "")
        doc = {"_provenance": "scripts/bres_anim_decode.py 2026-12-24 — "
                              "BRES *_anim.bdae container decode (P3.C). "
                              "Clip directory + track slices; key-data "
                              "sections remain open (P1-1.D anchors: u16 "
                              "@30fps times, f32 keys).",
               **{k: v for k, v in r.items() if k != "clips"},
               "clips": r["clips"]}
        json.dump(doc, open(os.path.join(OUT_PD, f"bres_clip_registry_{char}.json"), "w"),
                  indent=1)
        rows.append((r["file"], r["size"], r["track_count_header"],
                     r["names_parsed"], r["clip_pairs"],
                     r["pair_stride_consistent"]))
        print(f"{r['file']}: {r['size']}B tracks={r['track_count_header']} "
              f"names={r['names_parsed']} clips={r['clip_pairs']} "
              f"stride_ok={r['pair_stride_consistent']} "
              f"first_clip={r['clips'][0]['first_track_name'] if r['clips'] else None}")
    with open(os.path.join(OUT_ANA, "bres_clip_summary.csv"), "w") as f:
        f.write("file,size,tracks,tracks_parsed,clips,stride_ok\n")
        for row in rows:
            f.write(",".join(str(x) for x in row) + "\n")


if __name__ == "__main__":
    main()
