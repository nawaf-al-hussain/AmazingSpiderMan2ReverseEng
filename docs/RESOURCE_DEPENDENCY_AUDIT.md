# Resource-dependency audit — closure report (P0, 2026-12-24)

**Script:** `scripts/audit_resource_dependencies.py` (regenerate: `python3 scripts/audit_resource_dependencies.py`)
**Outputs:** `port_data/resource_inventory.json`, `port_data/resource_dependencies.json`, `port_data/resource_dependency_audit.json`, `analysis/canonical_manifest.csv` (4,750 rows), `analysis/obb_crc32_exceptions.csv` (34 rows), `analysis/resource_dependency_refs.csv` (9,333 rows)
**Question answered with evidence:** can every resource the game needs be resolved from the committed repository, or is a device/CDN capture required?

## 1. Verdict

**Scenario A is supported: no external input is established as required for the asset layer.**
Every level descriptor chain in the repository resolves against committed records; the empty
`.pak` archives' members are represented by loose records (flattening hypothesis SUPPORTED
for all 12 pak families). The 60 unresolved references are confined to boss/prop material
textures whose presence depends on the unparsed BDAE→atlas binding tables (a falsification
test found them nowhere else in the committed extraction — see §4/§7) and editor-tool
assets. The remaining blockers to a 1:1 port are **parser/semantics work (P1), not world
bytes**, with one localized exception: the BDAE inner parse must confirm whether the
25 referenced texture stems are embedded/remapped or genuinely absent (if absent, that
subset — boss FX textures, numeric material slots — is the only Scenario-B candidate).
Caveats that keep this at CONFIRMED-WITH-CAVEATS rather than absolute: (a) BDAE inner
records are unparsed, so BDAE→texture bindings and anim-bank internals are unproven;
(b) `.sub`/`.lang`/`.xxx` were excluded from reference scanning (text/binary banks);
(c) string-tier references are evidence, not proven runtime dependencies.

## 2. Inventory (verified counts, 2026-12-24)

| Measure | Value |
| --- | --- |
| OBB records (main / patch) | 4,751 / 2,652 = **7,403** |
| Unique logical names | **4,750** (4,749 main + 1 patch-only `RenderTarget_android.xml`) |
| Duplicate-name records | 4 pairs — main: `GameOptions.json`, `tasm2_events.json`; patch: `ControllerSpecifics.xml`, `RenderTarget_android.xml` |
| Patch overlay | 2,649 of 2,650 patch names overlay main names |
| Content forms | 4,748 files + `audio.bin` (unpacked archive, 5,516 members) + `lod_data.bin` (3 parts + `rejoin_lod_data.sh`) |
| Decoded logic files | 2,837 (`decoded_logic/`) |
| sha256 coverage | all 4,750 canonical versions hashed (≥1 GB) |

Baseline correction: the master-prompt baseline's "7,401 unique filenames / two
duplicate-name pairs" was wrong — 7,401 is the on-disk FILE count; unique names are 4,750
and there are 4 dup pairs (2 per container). `decoded_manifest.csv`'s 4,750 rows = exactly
the unique-name set (2,650 patch-sourced + 2,100 main-only), i.e. it already IS the
canonical merged manifest.

## 3. Flattening hypothesis — tested per pak family

| Pak stub (0-byte) | Expected loose family | Loose records found | Verdict |
| --- | --- | --- | --- |
| `automat.pak` | compiled behavior graphs | 427 .graphml | SUPPORTED |
| `meshes.pak` | mesh/anim/material banks | 1,163 .bdae (incl. 114 `building_*`) | SUPPORTED |
| `levels.pak` | level/sector data | 354 .lvc + .bullet + .nav | SUPPORTED |
| `level_01.pak` | level_01 sector records | 471 `level_01_*` / `c0xx` records | SUPPORTED |
| `textures.pak` | texture atlases | 905 .and (568 zip + 337 bare-PVR) | SUPPORTED |
| `gfxIphone5.pak` | iOS-side atlases/UI | 58 `Iphone5_*` / `atlas*` | SUPPORTED |
| `text.pak` | localization | 15 .lang | SUPPORTED |
| `subtext.pak` | subtitles | 1,440 .sub | SUPPORTED |
| `effects.pak` | shaders/effects | 459 .glsl + `vfx_*` + effects | SUPPORTED |
| `gamedata.pak` | configs | 107 .json/.csv/.xml | SUPPORTED |
| `NAPng.pak` | NA_* atlases | 304 `NA_*` records | SUPPORTED |
| `textures_level_*.pak` | lightmaps | 25 `g0*_lm/far_lm` .and | SUPPORTED |

## 4. Reference closure (the headline numbers)

Extraction scope: graphml include map + all `.and` ZIP member lists + inner atlas XML +
string scan of decoded LVC/graphml/bdae/bullet/nav/bin/glsl/xml/json/csv/mat + raw scans of
undecoded bdae/glsl/bin/json/xml records. Evidence tiers: **structural** (parsed
container/XML/ZIP) vs **string** (byte-level occurrence — never claimed as a proven runtime
dependency).

| Resolution status | Refs | Share |
| --- | --- | --- |
| decoded (present + already decoded) | 2,706 | 29.0% |
| present-raw (committed record, parser needed) | 1,746 | 18.7% |
| present-derived (name inside/beside a committed record, e.g. `foo.pvr` → `foo.and`) | 3,117 | 33.4% |
| package-member (inside a committed .and package) | 1,704 | 18.3% |
| **missing** | **60** | **0.64%** |
| ambiguous | **0** | — |
| **Total** | **9,333** | resolvable **99.36%** |

Per-type: behavior-graph 1,084 · model/anim/material-bank 1,311 · texture (raw+pvr) 5,369 · shader 996 · misc 69.

**Level/sector coverage:** 152 of 161 LVC files carry extracted references — **all 152
resolve with 0 missing, 0 ambiguous** (e.g. `level_01.lvc`: 67 refs = 59 present-raw +
8 decoded, including the cutscene .bdae chain, `ClashmobEnterTrigger/Radar.graphml`,
`box.bdae`). The 9 without extracted refs are small quest/lighting descriptors
(`level_01_CityFire_7026xx`, `level_01_Lighting_01`, RandomQuest2 Aid…) whose references
ride on unparsed TCID binary tables (P1-4).

**The 60 missing, decomposed (with falsification test, 2026-12-24):**

| Class | Count | Explanation | Path to closure |
| --- | --- | --- | --- |
| BDAE-referenced textures | 47 refs / 25 unique stems | mesh banks name textures (`boss_rhino_fx.tga`, `a6420.tga`, `k034_prop_advertising_001.tga`) absent as standalone records. **Falsification test result: none of the 25 stems appear in any committed .and member name or inner atlas XML**; 2 stems have family companions (`boss_rhino_d/n.and` exist, the `_fx` variant does not); 23 have no record match at all — presence depends on the unparsed BDAE→atlas binding tables, or these bytes are genuinely absent | P1 BDAE inner parser (binding tables) decides; localized Scenario-B risk |
| `gol.bin` editor-tool assets | 13 | editor/level-tool references (`z00xx_editor_light_*.tga`, `editor_unit_sphere.bdae`, `spiderman.bdae`) — tool-time, almost certainly not runtime-shipped | confirm unused at runtime during native pass |
| (within the above) engine-generated shaders | subset | `ShaderGenTe…`, `pinkbadshader`, `UnlitTextureAddDepth_*` are runtime-generated/builtin shader names — not shipped bytes | engine-behaviour pass |

## 5. CRC32 exceptions + usize metadata

- 34 unmatched = **21 zero-byte pak stubs + 13 nonempty re-flattened records**
  (`analysis/obb_crc32_exceptions.csv`); NOT "all empty CDN files".
- **usize is restamped container-wide** (99.2% main / 99.9% patch claim the ~55 MB
  staging band) — ALL claimed sizes, including the paks' 33–410 MB figures, are repacker
  artifacts. Content absence is proven ONLY by the 21 zero-byte records; the ~55 MB
  cluster (incl. crc-matched members like `GameOptions.json` idx747) is a header restamp,
  not distinct missing originals.

## 6. Canonical manifest / patch semantics

`analysis/canonical_manifest.csv` records, per name: canonical game-visible version
(source obb + record idx + transform), all occurrences, dup flags, decoded status,
content form, sha256, browser-usability class. **Patch-wins remains an inference**
(Gameloft convention + content inspection); settling first-wins/last-wins from
`libtasm2.so` resource-lookup code is queued with the P1 native pass (labelled
unverified in the JSON).

## 7. What would falsify this verdict

1. ~~A parsed LVC/BDAE binary table revealing resource names that fail resolution~~
   **partially triggered 2026-12-24**: the string-scan of BDAE mesh banks revealed 47
   texture references (25 stems) that resolve nowhere in the committed records/packages
   (falsification test: absent from all .and member names AND inner atlas XML). Verdict
   impact: LOCALIZED — the level/world chains still resolve 100%; the affected refs are
   boss/prop material textures whose presence depends on the unparsed BDAE binding tables.
   The BDAE inner parse (P1) settles whether these bytes are embedded, remapped, or absent.
2. A native-loader study showing first-wins overlay (would change the canonical manifest).
3. ~~Discovery that atlas-bound texture names map to bytes NOT inside any committed
   package~~ **executed** — see 1: no such mapping was found under the referenced names,
   so the honest status for that subset is "unproven, BDAE-parse-dependent".
