# Port-suite assessment — AmazingSpiderMan2ReverseEng

Five-dimension assessment of the repository as a web-port suite, with the
gap-fill results of the 2026-12-22 session. Dimensions: **RE** (format
reverse engineering), **DATA** (machine-readable feeds + kits), **DECOMP**
(native-code corpus), **DOCS** (port-facing documentation), **DELIVER**
(vcs state, reproducibility).

| Dimension | Coverage | Verified state (2026-12-22) | Remaining |
| --- | --- | --- | --- |
| RE | ~90% of the port-relevant formats | OBB container + extraction closed, **crc32 slot SOLVED** (`crc32(member)^0x03454017`, 7369/7403 = 99.54% verified across main+patch; 162 transform corrections applied, 130 decoded_logic files repaired); textures closed (PVR v2 field map corrected, 843/843 decoded); audio payload = Musepack SV8, catalogued; **graphml framing proven** (318/427 byte-exact sequential name/block stream; 26-root include map); **BDAE container closed** — refined: outer 4-5 chunks, declared "section count" = inner payload record count; lvc header field-mapped (TCID, per-file ids at +4..+11, scale vector at +52) | graphml field-level semantics; BDAE mesh/anim inner-record schema; lvc binary tables |
| DATA | 12 machine-readable feeds + 3 kits | `port_data/`: logic_census, behavior_graphs, missions_scenes, native_state_bindings, gameplay_constants, graphml_payloads (43,126 f32), graphml_frames (include map), bdae_schema + bdae_anim_census, lvc_sections, obb_crc32_key + obb_crc32_tryboth, **resource_inventory / resource_dependencies / resource_dependency_audit (2026-12-24)**; kits: web_textures (843 WebP + browser), web_audio_kit (5,445 catalog / 48 OGG), models (SMU pack + 73 community rips, 173 models / 3,371 clips) | feeds regenerate via scripts; BDAE/GraphML/LVC semantic decoding open (P0-2/P0-3/P0-4 in COMPLETENESS_REVIEW_BRIEF) |
| DECOMP | JNI + state-dispatch corpus | **Ghidra 12.2 headless reproducible** (2×593 s passes, `code/ghidra_project/ghidra_repro.md`); **batch decompile corpus committed** (`code/ghidra_project/decompiled/`: 92 JNI bridges + 462 consumer functions, C files + manifests, `scripts/ghidra/BatchDecompile.java`); capstone spot-checks regenerated 2026-12-22; negative result tool-verified: state names consumed via runtime index walk (no static refs) | boss-logic deep dives on demand (anchor: `swing_dispatcher/` windows) |
| DOCS | 8 port-facing docs + README + progress.log | FILE_FORMATS §3/§4/§5 updated with the 2026-12-22 advances; GAMEPLAY_LOGIC §6/§7 current (including tool-verified negative evidence); PORT_DATA rows for every new feed; BROWSER_PORT audio pipeline row updated | keep in sync with future feeds |
| DELIVER | clean | all milestones pushed; `logs/progress.log` maintained (62+ entries); scripts persisted for every artifact; remote verified after each push | — |

## Blocked (with evidence, not speculation)

- ~~OBB crc32 slot~~ **CLOSED 2026-12-24** (docs/OBB_FORMAT.md §5): the user
  re-supplied the distribution APK (dlvr.sh N34MChn1kC1y, SHA-256
  `eed53446…`); both shipped containers verified —
  `crc_slot = crc32(member content as the game sees it) ^ 0x03454017`,
  99.54% of records exact; the 34 remaining classify as **21 zero-byte pak
  stubs + 13 nonempty re-flattened records** (docs/OBB_FORMAT.md §5.1);
  the slot also corrected
  162 storage-transform guesses and repaired 130 decoded_logic files.
- **Native name-anchored physics constants**: proven closed-off (no static
  references into the state-name rodata — Ghidra 2-pass + capstone + float-run
  probe agree, `code/ghidra_project/ghidra_repro.md`). The data layer
  (`port_data/graphml_payloads.json`) is the tuning source.

## Acceptance criteria (measurable, 2026-12-24)

The 1:1 web-port bar is: a developer holding ONLY this repo builds the game.
Measurable criteria and current status (evidence column = committed artifact):

| # | Criterion | Status | Evidence |
| --- | --- | --- | --- |
| A1 | Every container record extracted, inventoryed, checksum-verified | DONE | `obb_record_crcs.csv` (7,369/7,403 = 99.54%; 34 classified), `resource_inventory.json` (4,750 names, sha256) |
| A2 | Resource-dependency closure proven from committed records | DONE at reference level (99.36% of 9,333 refs resolvable; 60 missing decomposed) | `resource_dependency_audit.json`, `docs/RESOURCE_DEPENDENCY_AUDIT.md` |
| A3 | Canonical game-visible manifest (patch/duplicate resolution) | DONE (patch-wins = inferred, native loader unverified) | `analysis/canonical_manifest.csv` |
| A4 | BDAE mesh/anim inner schema decoded + browser export | OPEN (P1) | outer schema only (`bdae_schema.json`) |
| A5 | GraphML executable semantics + interpreter | OPEN (P1) | framing + include map only (`graphml_frames.json`) |
| A6 | LVC/NAV binary tables parsed to world-assembly level | OPEN (P1) | headers + strings only (`lvc_sections.json`) |
| A7 | Engine-behaviour specification for substitution layer | OPEN (P1/P2) | JNI corpus only |
| A8 | Browser runtime consuming repo data | OPEN (P2) | `site/` is a viewer, not the game |

A1–A3 CLOSED does NOT make the repo self-sufficient: A4–A8 are the gates.
Status classes: CLOSED = implemented + testable; PARTIALLY CLOSED = evidence
exists, work remains; OPEN = not yet started at required depth.
