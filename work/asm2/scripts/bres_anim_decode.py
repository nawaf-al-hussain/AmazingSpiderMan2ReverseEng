#!/usr/bin/env python3
"""bres_anim_decode.py — decoder for the *_anim.bdae BRES animation
containers (P3 format, rebuilt 2026-12-25 per FILE_FORMATS §7/§7.1 after
workspace rollback; verified against surviving registry goldens).

Structure:
  header: 'BRES', 0xFFFE, 64, filesize, track_count, 0, 64, 0
  @0x20: section offsets (name_table, sec2, sec3) as (off,0) pairs
  @0x40..: clip directory: stride-gated (key_off, 0, meta_off, 0) pairs
  name table: length-prefixed, padded-to-4 records; FIRST record is the
  engine version sentinel ('0,0,0,911'); then bone tracks
  '<bone>-node-translation' / '<bone>-node', attachments, clip labels
  clip meta @meta_off (40B): [first_track_name_off, 0, 1, end_off, 1, x, 0..]
  X records @key_off (56B): [..., w13 = stride<<16] (12=vec3,16=quat4,4=f32)

Outputs port_data/bres_clip_registry_<char>.json +
analysis/bres_clip_summary.csv. Usage:
  python3 scripts/bres_anim_decode.py <anim_bdae_dir> [outdir]
"""
import glob
import json
import os
import struct
import sys


def walk_names(b, start, end):
    """Length-prefixed padded-to-4 records; stops at ln==0 terminator
    (anim name tables are single, unlike FX multi-table)."""
    names = []
    off = start
    while off + 4 <= end:
        ln = struct.unpack_from("<I", b, off)[0]
        if ln == 0 or ln > 96 or off + 4 + ln > end:
            break
        nm = b[off + 4:off + 4 + ln].rstrip(b"\x00").decode("latin1")
        names.append((off, nm))
        nxt = off + 4 + ln
        if nxt < end and b[nxt] == 0:
            nxt += 1
        nxt = (nxt + 3) & ~3
        if nxt <= off:
            break
        off = nxt
    return names


def decode(path):
    b = open(path, "rb").read()
    magic, ver, hsz, size, track_count, z, hsz2, z2 = struct.unpack_from(
        "<8I", b, 0)
    if magic != 0x53455242:  # 'BRES'
        return None
    sec_name, _, sec2, _ = struct.unpack_from("<4I", b, 0x20)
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
    meta_base = pairs[0][1] if pairs else 0
    off_to_idx = {o: i for i, (o, nm) in enumerate(names)}
    clips = []
    for i, (x_off, y_off) in enumerate(pairs):
        meta = struct.unpack_from("<10I", b, y_off)
        xrec = struct.unpack_from("<14I", b, x_off)
        ft = meta[0]
        idx = None
        if ft in off_to_idx:
            idx = off_to_idx[ft]
        else:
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
        "pair_stride_consistent": True, "dx": dx if pairs else 0,
        "dy": dy if pairs else 0,
        "sec2_u32": list(struct.unpack_from("<8I", b, sec2)),
        "clips": clips,
        "unique_track_names": sorted({nm for _, nm in names}),
        "non_bip_tracks": sorted({nm for _, nm in names
                                  if not nm.startswith("Bip001")
                                  and "-node" not in nm}),
    }


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else "obb_main_extracted"
    outdir = sys.argv[2] if len(sys.argv) > 2 else "port_data"
    os.makedirs(outdir, exist_ok=True)
    os.makedirs("analysis", exist_ok=True)
    rows = []
    for path in sorted(glob.glob(os.path.join(src, "*_anim.bdae"))):
        r = decode(path)
        if r is None:
            continue
        char = os.path.basename(path).replace(".bdae", "")
        doc = {"_provenance": "scripts/bres_anim_decode.py 2026-12-25 — "
                              "BRES *_anim.bdae container decode "
                              "(rebuilt post-rollback per FILE_FORMATS "
                              "§7/§7.1; goldens: surviving registries).",
               **{k: v for k, v in r.items() if k != "clips"},
               "clips": r["clips"]}
        json.dump(doc, open(os.path.join(outdir,
                                         f"bres_clip_registry_{char}.json"),
                            "w"), indent=1)
        rows.append((r["file"], r["size"], r["track_count_header"],
                     r["names_parsed"], r["clip_pairs"]))
        print(f"{r['file']}: size={r['size']} tracks={r['track_count_header']} "
              f"names={r['names_parsed']} clips={r['clip_pairs']}")
    with open("analysis/bres_clip_summary.csv", "w") as f:
        f.write("file,size,tracks,tracks_parsed,clips\n")
        for row in rows:
            f.write(",".join(str(x) for x in row) + "\n")


if __name__ == "__main__":
    main()
