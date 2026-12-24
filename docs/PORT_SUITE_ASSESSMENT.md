# Port-suite assessment — AmazingSpiderMan2ReverseEng

Five-dimension assessment of the repository as a web-port suite, with the
gap-fill results of the 2026-12-22 session. Dimensions: **RE** (format
reverse engineering), **DATA** (machine-readable feeds + kits), **DECOMP**
(native-code corpus), **DOCS** (port-facing documentation), **DELIVER**
(vcs state, reproducibility).

| Dimension | Coverage | Verified state (2026-12-22) | Remaining |
| --- | --- | --- | --- |
| RE | ~90% of the port-relevant formats | OBB container + extraction closed, **crc32 slot SOLVED** (`crc32(member)^0x03454017`, 7369/7403 = 99.54% verified across main+patch; 162 transform corrections applied, 130 decoded_logic files repaired); textures closed (PVR v2 field map corrected, 843/843 decoded); audio payload = Musepack SV8, catalogued; **graphml framing proven** (318/427 byte-exact sequential name/block stream; 26-root include map); **BDAE container closed** — refined: outer 4-5 chunks, declared "section count" = inner payload record count; lvc header field-mapped (TCID, per-file ids at +4..+11, scale vector at +52) | graphml field-level semantics; BDAE mesh/anim inner-record schema; lvc binary tables |
| DATA | 8 machine-readable feeds + 3 kits | `port_data/`: logic_census, behavior_graphs, missions_scenes, native_state_bindings, gameplay_constants, **graphml_payloads (43,126 f32)**, **graphml_frames (include map)**, **bdae_schema + bdae_anim_census**, **lvc_sections**; kits: web_textures (843 WebP + browser), web_audio_kit (5,445 catalog / 5,439 sdd-matched / 48 OGG), models (SMU pack, viewer retarget — parallel session) | resource-dependency closure audit (P0-1 in COMPLETENESS_REVIEW_BRIEF): the 21 empty .pak archives' members are likely flattened into loose records (ext census supports it) but completeness is unproven; feeds regenerate via scripts |
| DECOMP | JNI + state-dispatch corpus | **Ghidra 12.2 headless reproducible** (2×593 s passes, `code/ghidra_project/ghidra_repro.md`); **batch decompile corpus committed** (`code/ghidra_project/decompiled/`: 92 JNI bridges + 462 consumer functions, C files + manifests, `scripts/ghidra/BatchDecompile.java`); capstone spot-checks regenerated 2026-12-22; negative result tool-verified: state names consumed via runtime index walk (no static refs) | boss-logic deep dives on demand (anchor: `swing_dispatcher/` windows) |
| DOCS | 8 port-facing docs + README + progress.log | FILE_FORMATS §3/§4/§5 updated with the 2026-12-22 advances; GAMEPLAY_LOGIC §6/§7 current (including tool-verified negative evidence); PORT_DATA rows for every new feed; BROWSER_PORT audio pipeline row updated | keep in sync with future feeds |
| DELIVER | clean | all milestones pushed; `logs/progress.log` maintained (62+ entries); scripts persisted for every artifact; remote verified after each push | — |

## Blocked (with evidence, not speculation)

- ~~OBB crc32 slot~~ **CLOSED 2026-12-24** (docs/OBB_FORMAT.md §5): the user
  re-supplied the distribution APK (dlvr.sh N34MChn1kC1y, SHA-256
  `eed53446…`); both shipped containers verified —
  `crc_slot = crc32(member content as the game sees it) ^ 0x03454017`,
  99.54% of records exact; the 34 remaining are exhaustively repacker
  stubs referencing absent original CDN content; the slot also corrected
  162 storage-transform guesses and repaired 130 decoded_logic files.
- **Native name-anchored physics constants**: proven closed-off (no static
  references into the state-name rodata — Ghidra 2-pass + capstone + float-run
  probe agree, `code/ghidra_project/ghidra_repro.md`). The data layer
  (`port_data/graphml_payloads.json`) is the tuning source.
