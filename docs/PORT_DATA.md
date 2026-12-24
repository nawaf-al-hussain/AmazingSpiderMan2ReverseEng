# Port Data — The Amazing Spider-Man 2 (mobile)

Web-port enablement kit for the **Goliath/GFL proprietary engine** build
(`libtasm2.so`, ARMv7). There is no IL2CPP/dump.cs layer in this game — the
behavior surface is **data-driven**, so the port feed is the decoded logic
layer plus the committed OBB records. Serialized/data values are `[S]` (from
committed decoded artifacts); native-code findings are `[D-disasm]` with
citations in `code/ghidra_project/`; open items stay `[I]` in
`docs/GAMEPLAY_LOGIC.md` §7.

**Provenance (2026-12-22):** the original dlvr.sh APK source expired; the
native pass uses the APKPure base APK (manifest versionName **1.2.7d**,
versionCode **12723** — repo pinned 1.2.8d/12723; same versionCode and a
byte-identical 20,241,296-byte `libtasm2.so`; no per-file hash was documented
for the original). The binary is committed under `code/mono_dump/libtasm2.so`
for reproducibility of the native findings.

Regenerate:

```bash
python3 scripts/asm2_portdata_distill.py      # port_data/*.json from decoded layers
python3 scripts/capstone_disasm.py            # JNI bridges + swing-state xrefs
python3 scripts/graphml_floats.py             # numeric payloads with state attribution
python3 scripts/graphml_frames.py             # framing parse + graph include map
python3 scripts/bdae_anim_census.py           # outer-chunk census of game .bdae
python3 scripts/lvc_sections.py               # lvc header map + string census
python3 scripts/bdae_schema.py                # BRES container schema scan
python3 scripts/build_texture_web_kit.py      # assets/web_textures/ from OBB records
python3 scripts/build_audio_web_kit.py        # audio catalog + OGG verify subset (--all for full)
python3 -m http.server -d site                # viewer (models + textures tabs)
```

## port_data/

| File | Contents | Source |
| --- | --- | --- |
| `logic_census.json` | decode-side census: 4,750 merged manifest rows (2,650 patch-sourced + 2,100 main-only; patch overlays 2,649 main names, `RenderTarget_android.xml` is patch-only) with transform + validity flags; `decoded_logic/` = 2,837 files by type. Raw container census is separate: 7,403 records (4,751 main / 2,652 patch; 4,750 unique logical names, 4 dup-name pairs) — see `analysis/obb_record_crcs.csv` | `analysis/decoded_manifest.csv` |
| `resource_inventory.json` | per-name inventory of all 4,750 logical resources: occurrences (obb/idx/offset/len/transforms), canonical game-visible version, content form (file / split-parts / unpacked-archive), sha256, size, format + browser-usability classes, decoded flag | `scripts/audit_resource_dependencies.py` |
| `resource_dependencies.json` | 9,333 evidence-tiered references from LVC/graphml/bdae/bullet/nav/bin/glsl/xml/json/mat/.and packages (structural = parsed container/XML/ZIP; string = byte-level occurrence — NOT proven runtime dependency), each with resolution status + provenance | `scripts/audit_resource_dependencies.py` |
| `resource_dependency_audit.json` | closure summary: **99.36% of 9,333 refs resolvable, 60 missing decomposed** (47 BDAE→texture atlas bindings, 13 gol.bin editor refs), 0 ambiguous; CRC 34-exception classes (21 stubs + 13 re-flattened); usize-restamp quantification; flattening test per pak family; per-LVC coverage | `scripts/audit_resource_dependencies.py` |
| `behavior_graphs.json` | **427 compiled .graphml behavior graphs** with `(u32 len, name)` record extraction — per-graph state/action names. `MC.graphml` (player controller): 244 records (`start`, `CheckInstantAction`, `InstantToDock`, `FallToDockPoint`…), 23 graph-side swing names. Edge/float payloads stay binary (schema §7 `[I]`) | `decoded_logic/*.graphml` |
| `missions_scenes.json` | **161 .lvc mission/scene descriptors**: TCID section counts + readable strings per scene | `decoded_logic/*.lvc` |
| `native_state_bindings.json` | Engine-side evidence: 92 JNI bridges disassembled, **56 `swing_*` state names in libtasm2.so rodata** (mirror of the graph vocabulary), 1,248 state-name-region code refs → 462 consumer functions | `code/ghidra_project/` |
| `graphml_payloads.json` | **Numeric payload scan over all 427 graphs** (43,126 plausible f32 fields, 16,958 name anchors); detail for `MC.graphml` (247 f32, 65 swing-attributed), `MCCombat.graphml`, `MCAerialCombo.graphml`; heuristic nearest-name attribution (`scripts/graphml_floats.py`) — exact node/field schema §7 `[I]` | `decoded_logic/*.graphml` |
| `bdae_schema.json` | **BRES container reverse**: header verified (size == file size), section table at +0x14 `(u32 flags, u32 offset)` pairs, uniform 4-chunk layout across the shader `.bdae` of decoded_logic (`scripts/bdae_schema.py`); same container family for `spiderman_anim.bdae` (2,183 sections) — mesh/anim chunk schemas §7 `[I]` | `decoded_logic/*.bdae`, `obb_main_extracted/*.bdae` |
| `graphml_frames.json` | **Framing layer PROVEN**: 16-byte header + strictly alternating (len,name)/typed-block stream, byte-exact on 318/427 graphs; 26-root **graph include map** (`scripts/graphml_frames.py`) | `decoded_logic/*.graphml` |
| `bdae_anim_census.json` | Outer-chunk census of the 12 largest game `.bdae`: **4-5 outer chunks**; declared section count = inner payload record count (`scripts/bdae_anim_census.py`) | `obb_main_extracted/*.bdae` |
| `lvc_sections.json` | Header field map (TCID, per-file ids, unit-scale vector at +52) + string census for all 161 `.lvc` (`scripts/lvc_sections.py`) | `decoded_logic/*.lvc` |
| `obb_crc32_key.json` | **OBB crc32 slot SOLVED**: `crc32(member content as the game sees it) ^ 0x03454017`, verified 7369/7403 records (99.54%) across main.12032 + patch.12723; 34 exceptions exhaustively = repacker stubs referencing absent CDN content (`scripts/obb_crc32_tryboth.py`, `scripts/obb_crc32_verify2.py`) | OBB records (analysis/obb_record_crcs.csv, matched_as schema) |
| `obb_transform_corrections_bad.csv` + `obb_duplicate_records.csv` | 162 transform corrections (slot proves a different storage transform than the manifest guess); 130 decoded_logic files repaired (`scripts/obb_fix_decoded.py`); duplicate-name inventory (GameOptions.json, tasm2_events.json) | decoded_logic/ + decoded_manifest.csv (transform_crc column) |
| `gameplay_constants.json` | Merged highlights + provenance + open items | all of the above |

## assets/web_audio_kit/

**Audio port feed** (`scripts/build_audio_web_kit.py`): `audio_catalog.json`
covers all **5,445 soundpack files** (MUSIC 58 / SFX 877 / VO 4,510, 240 MB
Musepack SV8), **5,439 matched** to the committed soundbank descriptor
`tasm2_vox_sdd.xml` (bank/group/gain/loop metadata). Browsers have no MPC
decoder → `verify_subset/` carries 48 pre-converted OGG (q4) samples
(0 failures); the **full set converts locally** in one command
(`build_audio_web_kit.py --all`, ffmpeg `mpc8` → `libvorbis`).

## assets/web_textures/

Bulk decode of the committed OBB records (`scripts/build_texture_web_kit.py`):

- **bare legacy PVR v2** records (main OBB) — format chosen empirically
  (smoothness sweep: ETC1/PVRTC2/PVRTC4/RGB565/ARGB4444)
- **.and ZIP containers** — `rgb.pvr` ETC1 (ptype 0x80000) full-res +
  `alpha.pvr` half-res alpha composed back (bilinear upscale)
- **.tga** records — direct PIL

Output: `textures_index.json` per-texture `{web, w, h, fmt, src, bytes_src,
bytes_web, has_alpha}` + `_summary`. WebP q85 (lossless for tiny atlases).
Follows the owner's 2026-12-21 bulk-data precedent (the kit is a re-encoding
of already-committed records). Verify: sample decode spot checks in the index
`_summary`; original visual check: Spider-Man pose atlas (progress.log
2026-12-19 17:49).

## Native pass (restores the lost spot-check)

`code/ghidra_project/` now contains (regenerated 2026-12-22, supersedes the
lost 2026-12-19 `capstone_spotcheck.md`):

- `jni_bridges/` — **all 92 JNI bridges** disassembled (was: 3 spot exports)
  + `_manifest_jni.tsv`
- `swing_state_xrefs.json` — 56 `swing_*` engine-side state names, 1,248
  references into the state-name rodata region, 462 consumer functions
  (absolute VAs baked in inline literal pools, no relocs for internal data;
  names likely consumed via the length-prefixed name-table walk — per-name
  binding open `[I]`)
- `swing_dispatcher/` — disassembly windows for the top consumer functions
- `capstone_spotcheck.md` — regenerated summary

**Swing-physics float constants remain `[I]`** — the physics integrators have
no symbols and the constants are not in the recovered data layer. The state
vocabulary, mission structure, boss configs, and progression are all
data-side `[D]` — see `docs/BROWSER_PORT.md` for the module map.

## Known gaps

1. Graph/lvc **binary tables** (edges, floats, transforms) — partially
   mapped; the name/structure layer is extracted, numeric payloads are not
   (`GAMEPLAY_LOGIC` §7).
2. **Swing-physics constants** `[I]` — deepest open item for a faithful
   movement port; a Ghidra session on `libtasm2.so` (auto-analysis ~20 MB
   ARMv7, fits a long session) would close it.
3. Animations: the game's own `.bdae`/`.and` animation payloads are not yet
   decoded to a web format; the viewer covers the 73 community rips
   (3,371 clips).
