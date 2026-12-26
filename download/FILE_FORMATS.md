# FILE FORMATS — reference (TASM2 Android, v1.2.8d)

Consolidated format reference. Evidence per section; `[I]` = inference.

## 1. OBB container (obfuscated ZIP) — verified

- Signature `0D F0 AD 8B` replaces `PK\x03\x04`; no central directory; flat `[header][name][data]` stream to EOF.
- 16-bit header fields XOR `0xC242`; filenames XOR `0xCD`; payloads **stored** (uncompressed).
- Full layout, worked example, tiling proof, and the stale `method/csize/usize` trap: **docs/OBB_FORMAT.md**.
- **SOLVED 2026-12-24**: u32 at header +14 = `crc32(member content as the game sees it) ^ 0x03454017` — 7,369/7,403 records (99.54%) verified; the 34 exceptions are exhaustively 0-byte repacker stubs. See OBB_FORMAT.md §5.

## 2. Payload-level obfuscation (per file, mixed) — verified

| Scheme | Where seen | Detection |
|---|---|---|
| XOR `0xAB` (single byte) | `.bdae` (95), `.and` (180), `.glsl` (68), `.lvc` (4), `.bin` (5), `GameOptions.json`, `version.txt`(partially), `.conf`, `.bar`, `.dat` | de-XOR reveals `BRES`/`PK`/`<`/`{` magic or text |
| XOR `0xAB` + raw DEFLATE | `.graphml` (425), `.sub` (1,440), `.csv`, `.mat`, `.nav` (10), `.xml` (78), `.lvc` (154), `.bin` (40), `.json` (14) | inflate after de-XOR |
| raw DEFLATE (no XOR) | `.lang` (15), `.bullet` (84), `.nav` (99), `.lvc` (3), `.xml` (1) | inflate directly |
| stored plaintext | ZIPs, PVRs, TGA, TTF/OTF, SWF, some `.xml/.json/.glsl` | magic bytes |

Rule used by `scripts/decode_asset.py`: try {plain, xor0xAB} × {raw inflate, zlib inflate, stored}, pick the candidate that validates by magic/printable ratio.

## 3. Texture: legacy PVR v2 + ETC1 split — verified

Two `.and` variants:
1. **ZIP atlas** (plain or XOR-0xAB zip): members `SPLIT` (marker), `rgb.pvr`, `alpha.pvr`.
   - Legacy PVR header (52 B), field map **corrected 2026-12-22** against datalen arithmetics: `u32 hdrSize=0x34, height(+4), width(+8), mipMapCount(+12), pfFlags(+16), dwDataSize(+20), dwBPP(+24)` — the earlier note misread +20 as `pixelType` (the values `0x80000`/`0x20000` are byte counts: 1024²/2 and a half-res alpha's 131,072). `rgb.pvr`: 4 B/px ETC1 (w×h/2); `alpha.pvr`: half-res alpha channel, composed back (bilinear upscale) → RGBA. Combined = RGBA8888 (verified visually 2026-12-19; bulk-verified in `assets/web_textures/`, 843/843 decoded 2026-12-22).
2. **Bare PVR** (`Iphone5_*`): `dwBPP=32` → **uncompressed RGBA8888** — the earlier "PVRTC-family, not decoded" hypothesis was wrong (`ptype=0x400000` was again dwDataSize == 1024²×4). Decoded 2026-12-22 (20 atlases, e.g. `Iphone5_Ingame_atlas0..4`) in `assets/web_textures/` via `scripts/build_texture_web_kit.py`. Full-kit census: 816 ETC1 (`.and` rgb, bare 4-bpp), 20 RGBA8888, 1 ARGB4444 (`NA_Map_mask` 1024×2048, nibble-expanded), 6 TGA LUTs.

## 4. Model/rig/anim: `.bdae` ("BRES" binary resource) — partially mapped

Header (verified byte-level): `BRES` | u16 `0xFFFE` | u16 0 | u32 `0x40` | u32 file size (exact match on all inspected) | u32 section count | section offset pairs. Examples: `AlphaTest.bdae` size 0x0A40 == 2,624; `spiderman_anim.bdae` size 0xD35CA0 == 13,851,808, count `0x887` (2,183 sections — **[I]** clips). Engine string `"BDAE File"` is the loader tag.

**Container reverse (2026-12-22, `scripts/bdae_schema.py` → `port_data/bdae_schema.json`):** the section table at +0x14 holds `(u32 flags, u32 offset)` 8-byte entries with monotonically increasing offsets (first section at 0x40 = right after header+table). The 95 shader-technique `.bdae` of decoded_logic (AlphaTest, DirectIndirectCombine, GIAlphaAsset…) share a uniform 4-chunk layout: `u32 24` (register/const table) → `u32 9` (param block) → `u32 N` (CSV text vectors, e.g. `"0,0,0,911"` — shader constants) → `u32 1` (single-entry tail). The mesh/anim payload chunks of the big game `.bdae` (`spiderman_anim.bdae`, world assets) use the same container but their chunk schemas remain **[I]** open items.

**INNER FORMAT DECODED (2026-12-24, P1-1 — `scripts/bdae_parse.py`, `bdae_export_glb.py`, `port_data/bdae_inner_schema.json`):** cross-validated against the community "Rhino iOS BDAE exporter" rips (validation only; every exported byte sourced from the BDAE):

- Outer chunks (all families): kind `24` = record pointer table (`declared_count` × (u32 value, u32 0), values blob-relative + some absolute); kind `9` = string/param table `(u32 len, ascii, NUL)` carrying **texture names + sanitized twins (`spiderman_d.tga` / `spiderman_d_tga`)** and CSV vectors; small config chunk (288 B); kind `1` = payload blob `[u32 1][u64 slot array][data region]`.
- **Mesh vertex record: 56 B = f32[14]** — pos3 (file units = centimetres) + normal3 + uv2 + tangent3 + bitangent3; axes (x, −z, y) of the glTF Y-up metres frame ×100. `spiderman_mesh.bdae`: one grid of exactly 2,370 records; exported GLB = **2370/2370 vertices, 2370/2370 normals, index buffers byte-identical** to the community export (both primitives: 756 + 10,428 u16 indices; submesh-local indices, vertex base = Σ(max_local+1)).
- **Bone bind-pose records: 24 B = pos3 f32 (local, cm) + quat4 f32** (+ scale records); values match community GLTF node transforms (e.g. finger bones p=(3.104, 0, 0), q=(0,0,0.124,0.992)).
- **Skin:** deduplicated f32 weight tuples (16 B, 4 weights) referenced by per-vertex u16 ids — 80/80 tuple matches vs community.
- Corpus classification (`scripts/bdae_census.py` → `port_data/bdae_resource_inventory.json`, per-file): **74 mesh-bank, 44 anim-bank, 875 placement/instance-bank, 102 other-blob, 175 transform-encoded** (95 with decoded twins in `decoded_logic/`), out of 1,270 raw occurrences (1,163 main + 107 patch).
- Buildings (`building_*.bdae`) are **placement banks**: node/instance records with material-name strings (`…material__116`) + world positions — no vertex grids; their geometry lives elsewhere (open item).

## 5. Behavior graphs: `.graphml` (compiled automat) — semantic format decoded (P1-2, see docs/GRAPHML.md)

XOR-0xAB + raw deflate → binary: `(u32 len, name)` records (`unnamed0…`, `Exit`, state names), typed payloads (u32/i32/floats), cross-references to other `.graphml` and clip names. Not XML despite the extension. Vocabulary dump: `code/mono_dump/graphml_behavior_strings.txt`.

**Framing PROVEN (2026-12-22, `scripts/graphml_frames.py` → `port_data/graphml_frames.json`):** 16-byte header `[u32 A][1][0][0]`, then a strictly alternating stream of `(u32 len, ascii name)` records and binary typed-field blocks (u32/i32/f32, `-1` sentinels, `-1.0f`, cross-graph `*.graphml` name records), **byte-exact to EOF on 318/427 graphs** (the remaining 109 parse with the same stream but a variant tail — per-graph flag in the JSON). Field-level semantics (node ids vs edge types vs tunables) remain the open item. The `*.graphml` name records form the engine graph include tree (26 roots in the JSON include-map).

## 6. Physics: `.bullet` — verified as standard Bullet serialization

Raw deflate → `BULLETf_v281` + chunk tags (`SHAP`, `ARAY`, …). Compatible with Bullet's `.bullet` serializer (version 281) **[I]** reader side.

## 7. Navmesh `.nav` (`VAND`), level `.lvc` (`TCID…`), subtitles `.sub`, materials `.mat` (XML)

- `.nav`: inflate → magic `VAND`, vertex/index tables (floats visible); schema open.
- `.lvc`: inflate → `TCID…` scene descriptor with string tables (mission state wiring); schema open.
- `.sub`: inflate → `[u32][u32 namelen][name][offset table][text blob]`; text per language code suffix (EN/AR/BR/CN/…).
- `.mat`: inflate → plain XML materials with per-material physics (friction/restitution) and shader references.

## 8. Audio — verified

- `audio.bin` = plain ZIP, 241,212,422 B, 5,516 members.
- `.mpc` = Musepack **SV8** (ffprobe: `musepack8, 32000 Hz, stereo`) — 5,445 music/SFX tracks.
- `.wav` = MS ADPCM 8 kHz mono (ambience).
- `.vxn/.vxa/.fxb/.vxvs` = Gameloft VX audio containers — open format item.

## 9. UI: `.xxx` SWF — verified

Macromedia Flash `FWS` v11/15 — Gameloft's Scaleform-style UI screens (`Iphone5_Shop.xxx`, `D7.xxx`, `ComboFire.xxx`).

## 10. Shaders `.glsl` — verified plaintext

GLSL sources; header comment `// Do not modify this file directly, plz check *.gx*` (gx = Gameloft shader generator source) — `[I]` gx files are the dev-side source, glsl are generated output.

## 11. Java/native

- `classes.dex` ×4 — GLF bootstrap + SDKs; 9,982 class descriptors (`code/mono_dump/dex_class_descriptors.txt`).
- `libtasm2.so` — stripped ARMv7 ELF, zlib + OpenSSL bundled; 839 exports (`code/mono_dump/libtasm2_dynsyms.txt`).

## 7. Animation containers: `*_anim.bdae` (BRES family) — decoded (P3, 2026-12-24)

Despite the `.bdae` extension these are **BRES containers** (`BRES`, 0xFFFE,
64, filesize, track_count): section table @0x20, clip directory @0x40–0xB40
(stride-gated `(key_off, 0, meta_off, 0)` pairs — aleksei: 173 clips,
Δ56/Δ40), length-prefixed padded-to-4 name records @0x1170 (bone tracks
`<bone>-node-translation` / `<bone>-node`, attachment dummies, clip labels
like `walk_loop`). Clip meta @meta_off = `[first_track_name_off, 0, 1,
track_end_off, 1, …]` — track slices of the name table. Decoder:
`scripts/bres_anim_decode.py` → `port_data/bres_clip_registry_*.json` (56
files). Community-clip overlap 403/403 proves the registry. Key-data layout
within sections: open (P1-1.D anchors apply).

### 7.1 P4 pivot additions (2026-12-25, patch-OBB carve + surviving registries)

**Generic BRES package family.** Anim and FX files share: header
(`BRES`, 0xFFFE, 64, filesize, count), section table @0x20 (offset,0
pairs), a version sentinel record `"0,0,0,911"` (v0.0.0, build 911) as the
FIRST name-table record — a version tag, not a name.

**FX/material variant** (28 files carved from the patch OBB,
`scripts/carve_bres.py` + `scripts/bres_fx_decode.py` →
`download/bres_fx_inventory.csv`): name tables (multiple, `ln==0`
separated) = sentinel, `<MTL>-fx`, `<MTL>`, technique (`Default`), vp/fp
`.glsl` paths, entry `main`, then uniforms/samplers (e.g.
`DiffuseMapSampler`, `UseSpecular`, `LightmapScaleOffset`) incl. `EDITOR_*`
debug params and variant flags (`Default-2-Sided`, `Layered`); 13–80
params/file.

**Anim X-record fields** (from surviving registries, both characters,
355 clips): `xrec[13]>>16` = key stride in bytes — **12 = vec3
(translation), 16 = quat4 (rotation), 4 = scalar** (121/61/3 split
spiderman+aleksei); `xrec[9]`/`xrec[12]` = strictly-increasing global
track-slot indices with `w9 = w12-1`; `xrec[6]=xrec[8]=1`, `xrec[10]=6`
constants; `xrec[7] ∈ {1,3}` sub-track count; `meta[2]=meta[4]=1`.
Spiderman: 182 clips / 991 track names; aleksei: 173 / 343.

**glTF animation emitter** (`scripts/bres_anim_export.py`): P1-1.D anchor
codec (u16 ticks @30 fps <-> seconds) + glTF2 animation writer validated
on a reconstructed 61-bone biped skeleton built from the native track
names (download/native_anim_export/). Key-data section offsets within anim
files remain the one open item (needs the anim bdae bytes; see
RECOVERY_2026-12-25.md).

### 7.2 Key-data layout CONFIRMED (2026-12-25, main OBB recovered)

The main OBB came back inside the fresh APK (`assets/cache/main.12032…obb`,
1.24 GB, `0x8BADF00D` container): blobs are raw BRES; entry filenames are
**XOR-0xCD** bytes immediately preceding each blob
(`scripts/carve_main.py` carved all 1,068 files; single leading filename
character lost by the backward walk — fixed by rename map). Rebuilt
decoder verified **golden-identical** to the surviving P3 registries
(spiderman 2183/991/182; aleksei 550/343/173).

Key-data findings (aleksei_anim.bdae, 2.12 MB):
- **Key times = u16 frame-index runs (1..N) at 30 fps** — P1-1.D anchor
  confirmed (29 runs of N=42–43 in aleksei).
- Per-bone track groups follow: **quat4 keys (stride 16, = X-record
  `w13>>16`)** then **vec3 translation keys (stride 12)**, one key per
  frame, values in **centimeters** (pelvis y ≈ 80–120 standing).
- First decoded track (43 frames @30 fps, stream @0x1E16C): standing
  y=92.2 → crouch y=31.0 → recover y=38.5, smooth per-frame deltas — a
  `combat_hurt_crawldown`-family motion, exported as the first real
  native animation: `native_anim_export/aleksei_native_root_track.gltf`
  (root translation on Bip001_Pelvis; bone association inferred from
  plausibility, marked in provenance).
- Open: exact per-track table linking track names → byte offsets (the
  stride-8 table @0x82A8 refs the audio/event name region; the
  per-track directory mapping is the remaining RE item).

### 7.3 Native animation blocks + batch export (2026-12-25, P6)

- Explicit u16 time-runs exist only at 4-aligned offsets: **29 blocks in
  aleksei_anim.bdae, 40 in spiderman_anim.bdae** (N=42–43 / 40–41
  frames ≈ 1.3–1.4 s). The registry's 173/182 clips are therefore
  overlays (event/state/name variants) on these base animation blocks —
  the block↔clip-name mapping is the remaining open RE item.
- Per-block classifier (scripts/bres_blocks_decode.py): vec3 streams =
  all |v|<500, per-frame delta<120, second difference<40 (smooth
  motion); quat4 streams = every stride-16 group norm≈1, components
  ≤1.0, not static. High-confidence post-filter keeps the top-K by
  per-axis range (K=16 vec + 12 quat per block). Critical fix: the scan
  lattice must be 4-aligned (half the blocks were missed before).
- Result: **1,104 vec3 + 696 quat4 streams** across 69 blocks, exported
  as multi-animation glTFs: native_block_library/{aleksei,spiderman}_
  native_blocks.gltf (+ .bin + per-block catalog CSV with byte-offset
  provenance, frames, duration, root-y range). Channels per block: 16
  translation + 12 rotation on the reconstructed biped; stream→bone
  association INFERRED (order-mapped, documented provenance).
- Tests: scripts/test_p6_blocks.py — 14/14 (catalogs, animation counts,
  buffer sizes, monotonic times, quat norms, channel integrity).

### 7.4 Master clip-name table (2026-12-25, P7)

Referencer search (u32 hits on state-name string offsets) found the
**master clip-name table**: stride-24 records
`[u32 name-string offset, 0, u32 range_start, u32 range_end, 0, 0]`:
- aleksei_anim.bdae @0x205850: **79 named clips** (`alert`,
  `combat_attack01`, `combat_hurt_*`, …)
- spiderman_anim.bdae @0xD33398: **404 named clips**, including
  cross-character names (`attack_box`, `bosselectro_attack_ba1/2/3`) —
  the table is the game's master animation registry, present per file.
- All `[range_start, range_end]` are ordered, non-overlapping-ish and
  within their file (79/79, 404/404) = per-clip byte sub-ranges.
- **RESOLVED (P8.4, §7.5)**: [range_start, range_end] are NOT byte
  sub-ranges — they are per-clip playback timings in **milliseconds**.
  Registries ship as `analysis/{char}_clip_names.json` and (quantized)
  in `download/native_block_library/named_clips_483.xlsx`.
Also confirmed: the stride-8 table @0x82A8 binds per-track EVENT names
(`attackmove`, `attack`, `movestart`, `moveend` = gameplay notifiers).
Tests: scripts/test_p7_names.py — 11/11.

### 7.5 Clip-range semantics RESOLVED + named-clip quantization (2026-12-26, P8.4)

The §7.4 open item is closed: the master clip-name table's
`[range_start, range_end]` are **per-clip playback timings (ms)**,
quantized to frames at 30 fps (`frames = ms/1000*30`). The "+256 u16
pattern" of §7.4 was an artifact of reading arbitrary file regions at
those numeric offsets — the values are times, not pointers.

Evidence (`scripts/p84_master_extract.py`, `p84_validate_sets.py`;
Validation sheet of `named_clips_483.xlsx`):
- all 483 durations are animation-sized: aleksei 33-5,333 ms (median
  1,200), spiderman 66-5,534 ms (median 867);
- aleksei's 79 clips tile a **138.8 s strip at 84.8% coverage with 0
  adjacent overlaps**; spiderman's 404 clips tile 556.0 s at 77.0%
  with 6/403 overlaps (multi-set interleaving);
- the transition gap is universally **167 ms = 5 frames @30 fps**
  (engine clip-blend padding) — the median positive gap in 19/21 sets;
- `alert` = [0, 1400 ms] = exactly the 42-frame P6 native block;
  27/29 aleksei and 40/40 spiderman P6 blocks have a duration-matching
  named clip (±1 frame);
- the table is name-sorted; the times form per-character-set strips
  (spiderman's file packs several sets incl. `bosselectro_*`).

Event annotation: the stride-8 `[string_off, 0]` tables are per-file
event-instance lists in strip order — aleksei **117 instances**
@0x82A8, spiderman **1,408** @0x133D0 (794 gameplay notifiers incl.
`movestart`/`moveend`/`attack`/`attackmove`, 571 `S_audio-p-*` audio
cues, 43 `E_*-spark` effects). Per-event times remain unresolved (not
in the stride-8 rows; likely bound per-track via the meta
descriptors).

Deliverables: `download/native_block_library/`: named_clips_483.xlsx
(Named Clips / Sets / Events / Validation sheets), named_clips_483.csv,
events_483.csv, clips_manifest.json.

Open (P8.5): per-block clip naming for the 69 exported glTF
animations needs the track-grouping layer (the @0x70 dir pairs are
per-TRACK descriptors: paired names X@name_off / meta@name_off+16,
per-track data ranges in meta w3/w5); per-event times.

### 7.6 The 69 exported "native blocks" reinterpreted (2026-12-26, P8.5)

Task "name the 69 glTF animations per clip" closed as INVALID-AS-FRAMED
after a 10-probe sweep (`scripts/p85_probe1..10.py`). Evidence chain:
- The @0x70 dir pairs (173/182) are per-(node, channel) SKELETON
  BINDING records: X w0 = raw bone-node name, meta w0 = next channel
  name, meta w3/w5 = 16-24 B bind-pose stubs. Not clips.
- The key region holds EXACTLY 29 (aleksei) / 40 (spiderman) local
  key-index tables (u16 0..42/43, v0=0, any-alignment scan — no hidden
  tables), each followed by 35-221 KB of ~90-channel pose samples:
  self-contained strip segments. Segment count != window count
  (79/404), so segments are not clips.
- A GLOBAL strip key-time table precedes the segments (aleksei @0x9168,
  spiderman @0x16b78): ascending u16 runs whose ranges match the
  master windows' frame ranges (starts +-1 frame; end drift = held
  poses, e.g. combat_attack01 keys end 11 frames before its window
  closes).
- Master-table windows = playback ranges (with holds/loops) over the
  assembled strip; durations 33-5,534 ms exceed any single 1.4 s
  segment, confirming ranges-over-strip, not 1:1 clip data.
- No window->segment index array exists (u8/u16/u32 scans, value < 29
  / 40, all lengths): the binding is computed at runtime.
Consequently the 69 glTF animations = strip curve segments; only
block_00 is pinned: the strip's OPENING window (position 0, exact
duration, key-table range match) = `alert` (aleksei, [0, 1400] ms,
43 keys) and `crouch_basic` (spiderman, [0, 1333] ms, 41 keys) —
renamed in the glTFs with per-animation `extras` provenance; all other
animations tagged `strip_role: curve_segment`
(`blocks_reinterpretation.json`).
P8.6 (the correct path to per-clip named exports): decode the
segment->global key-time mapping (unexamined regions 0x3B98..0x48A8 /
0x57F8..0x9168 in aleksei), reconstruct the continuous per-track strip
curves, then slice at the 483 master windows and emit 483 named
animations.
