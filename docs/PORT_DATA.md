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
python3 scripts/build_texture_web_kit.py      # assets/web_textures/ from OBB records
python3 -m http.server -d site                # viewer (models + textures tabs)
```

## port_data/

| File | Contents | Source |
| --- | --- | --- |
| `logic_census.json` | 4,750 OBB records (2,100 main / 2,650 patch), transforms (xor0xAB+inflate vs stored), validity flags; 2,826 decoded logic files by type | `analysis/decoded_manifest.csv` |
| `behavior_graphs.json` | **427 compiled .graphml behavior graphs** with `(u32 len, name)` record extraction — per-graph state/action names. `MC.graphml` (player controller): 244 records (`start`, `CheckInstantAction`, `InstantToDock`, `FallToDockPoint`…), 23 graph-side swing names. Edge/float payloads stay binary (schema §7 `[I]`) | `decoded_logic/*.graphml` |
| `missions_scenes.json` | **161 .lvc mission/scene descriptors**: TCID section counts + readable strings per scene | `decoded_logic/*.lvc` |
| `native_state_bindings.json` | Engine-side evidence: 92 JNI bridges disassembled, **56 `swing_*` state names in libtasm2.so rodata** (mirror of the graph vocabulary), 1,248 state-name-region code refs → 462 consumer functions | `code/ghidra_project/` |
| `gameplay_constants.json` | Merged highlights + provenance + open items | all of the above |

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
