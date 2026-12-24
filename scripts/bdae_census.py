#!/usr/bin/env python3
"""bdae_census.py — classify ALL canonical BDAE resources into families.

Families (detected, per file — never inferred from representatives):
  mesh-bank      : >=1 validated 56B vertex grid + index run
  vertex-only    : vertex grid but no index run detected
  anim-bank      : blob dominated by unit-quaternion runs (rotation keys)
  placement-bank : node/instance records, no vertex grids (buildings)
  shader-bank    : small kind-24/9/CSV family (95 known decoded)
  other-blob     : blob present, none of the above signals
  no-blob        : only string/config chunks

Outputs port_data/bdae_resource_inventory.json + analysis/bdae_section_census.csv.
Regenerate: python3 scripts/bdae_census.py
"""
import csv
import json
import os
import struct
import numpy as np

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT_PD = os.path.join(ROOT, "port_data")
OUT_ANA = os.path.join(ROOT, "analysis")


def read_header(b):
    ver, unk = struct.unpack_from("<HH", b, 4)
    base, size, count = struct.unpack_from("<III", b, 8)
    return base, size, count


def read_table(b, base):
    n = (base - 0x14) // 4
    words = struct.unpack_from(f"<{n}I", b, 0x14)
    return [words[i + 1] for i in range(0, n - 1, 2) if words[i + 1] >= base]


def valid_vrec_vec(a):
    """Vectorised 56B-record validation. a: (n, 14) f32."""
    with np.errstate(invalid="ignore"):
        fin = np.isfinite(a).all(axis=1)
        nrm = np.linalg.norm(a[:, 3:6], axis=1)
        tan = np.linalg.norm(a[:, 8:11], axis=1)
        btn = np.linalg.norm(a[:, 11:14], axis=1)
        uv_ok = ((a[:, 6] >= -8) & (a[:, 6] <= 9)
                 & (a[:, 7] >= -8) & (a[:, 7] <= 9))
        # orthogonality: tangent/bitangent ⊥ normal (kills quat-stream
        # false positives where random 3-float windows pass norm tests)
        dn_t = np.abs((a[:, 3:6] * a[:, 8:11]).sum(axis=1))
        dn_b = np.abs((a[:, 3:6] * a[:, 11:14]).sum(axis=1))
        dt_b = np.abs((a[:, 8:11] * a[:, 11:14]).sum(axis=1))
        pos_ok = (np.abs(a[:, 0:3]).max(axis=1) < 1e5)
        return fin & (nrm > 0.85) & (nrm < 1.15) & (tan > 0.85) & (tan < 1.15) \
            & (btn > 0.85) & (btn < 1.15) & uv_ok & pos_ok \
            & (dn_t < 0.25) & (dn_b < 0.25) & (dt_b < 0.25)


def find_grids_vec(b, blob, min_len=50):
    """Find (rel, n) vertex grids via 14 stride alignments, vectorised."""
    span = len(b) - blob
    best = []
    for align in range(0, 56, 4):
        n_recs = (span - align) // 56
        if n_recs < min_len:
            continue
        a = np.frombuffer(b[blob + align:blob + align + n_recs * 56],
                          dtype="<f4").reshape(n_recs, 14)
        ok = valid_vrec_vec(a)
        # longest consecutive-True runs >= min_len
        d = np.diff(np.concatenate(([0], ok.view(np.int8), [0])))
        starts = np.where(d == 1)[0]
        ends = np.where(d == -1)[0]
        for s, e in zip(starts, ends):
            if e - s >= min_len:
                best.append((align + int(s) * 56, int(e - s)))
    # merge overlapping detections across alignments (same grid found at
    # multiple alignments -> keep the one with most records)
    best.sort(key=lambda x: -x[1])
    kept = []
    for r, n in best:
        if not any(r < kr + kn * 56 and kr < r + n * 56 for kr, kn in kept):
            kept.append((r, n))
    return kept


def analyze(path):
    b = open(path, "rb").read()
    base, size, count = read_header(b)
    if size != len(b):
        return {"file": os.path.basename(path),
                "obb": "main" if "main_extracted" in path else "patch",
                "bytes": len(b), "declared": count, "nchunks": 0, "kinds": [],
                "has_blob": False, "grid_count": 0, "max_grid_verts": 0,
                "index_runs": 0, "quat_coverage": 0.0,
                "family": "other-header"}
    offs = read_table(b, base)
    kinds = [struct.unpack_from("<I", b, o)[0] for o in offs]
    row = {"file": os.path.basename(path), "obb": "main" if "main_extracted" in path else "patch",
           "bytes": len(b), "declared": count, "nchunks": len(offs), "kinds": kinds}
    blobs = [o for o, k in zip(offs, kinds) if k == 1]
    row["has_blob"] = bool(blobs)
    row["grid_count"] = 0
    row["max_grid_verts"] = 0
    row["index_runs"] = 0
    row["quat_coverage"] = 0.0
    if blobs:
        blob = blobs[0]
        span = len(b) - blob
        grids = find_grids_vec(b, blob)
        # grid-level validation: position bbox sane (kills quat-stream false
        # positives where random 3-float windows pass per-record tests)
        real_grids = []
        for r, n in grids:
            a = np.frombuffer(b[blob + r:blob + r + n * 56], dtype="<f4").reshape(n, 14)
            pos = a[:, 0:3]
            bbox = float((pos.max(axis=0) - pos.min(axis=0)).max())
            if bbox < 5000 and n >= 200:
                real_grids.append((r, n))
        grids = real_grids
        row["grid_count"] = len(grids)
        row["max_grid_verts"] = max((n for _, n in grids), default=0)
        if grids:
            u = np.frombuffer(b[blob:], dtype="<u2")
            ok = u < 65535
            d = np.diff(np.concatenate(([0], ok.view(np.int8), [0])))
            starts, ends = np.where(d == 1)[0], np.where(d == -1)[0]
            row["index_runs"] = int(sum(1 for s, e in zip(starts, ends)
                                        if e - s >= 90 and (e - s) % 3 == 0))
        n4 = (span // 16) * 4  # keep 16-byte (quad) alignment for reshape
        if n4 >= 4:
            arr = np.frombuffer(b[blob:blob + n4 * 4], dtype="<f4").reshape(-1, 4).astype(np.float32)
            with np.errstate(invalid="ignore"):
                nm = (arr.astype(np.float64) ** 2).sum(axis=1)
            good = np.abs(nm - 1.0) < 0.01
            row["quat_coverage"] = float(good.mean())
    if row["grid_count"] and row["index_runs"]:
        row["family"] = "mesh-bank"
    elif row["grid_count"]:
        row["family"] = "vertex-only"
    elif row["quat_coverage"] > 0.4:
        row["family"] = "anim-bank"
    elif not row["has_blob"]:
        row["family"] = "shader-bank" if len(b) < 65536 else "no-blob"
    else:
        row["family"] = "placement-bank" if row["quat_coverage"] < 0.2 else "other-blob"
    return row


def main():
    rows = []
    for d in ("obb_main_extracted", "obb_patch_extracted"):
        dd = os.path.join(ROOT, d)
        for f in sorted(os.listdir(dd)):
            if f.endswith(".bdae"):
                try:
                    rows.append(analyze(os.path.join(dd, f)))
                except Exception as e:
                    rows.append({"file": f, "obb": d, "error": str(e), "family": "error"})
    fam = {}
    for r in rows:
        fam[r.get("family", "error")] = fam.get(r.get("family", "error"), 0) + 1
    print("family census:", json.dumps(fam, indent=1))
    inv = {
        "_provenance": "scripts/bdae_census.py 2026-12-24 — per-file family classification "
                       "of all canonical BDAE occurrences (validation: 56B vertex-grid "
                       "record test, u16 index-run test, unit-quat coverage).",
        "total_occurrences": len(rows),
        "unique_names": len({r["file"] for r in rows}),
        "family_census": fam,
        "files": rows,
    }
    json.dump(inv, open(os.path.join(OUT_PD, "bdae_resource_inventory.json"), "w"), indent=1)
    with open(os.path.join(OUT_ANA, "bdae_section_census.csv"), "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=["file", "obb", "bytes", "declared", "nchunks",
                                          "kinds", "has_blob", "grid_count", "max_grid_verts",
                                          "index_runs", "quat_coverage", "family", "error"])
        w.writeheader()
        for r in rows:
            w.writerow({k: r.get(k, "") for k in w.fieldnames})
    print(f"wrote {len(rows)} rows -> port_data/bdae_resource_inventory.json + analysis/bdae_section_census.csv")


if __name__ == "__main__":
    main()
