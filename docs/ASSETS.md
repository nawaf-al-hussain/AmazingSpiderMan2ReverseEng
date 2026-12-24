# ASSETS — extraction census, verification, failures

**Pipeline: `scripts/unpack_obb.py` (container) → `scripts/extract_assets.py` (payload decode, patch-over-main merge) → `scripts/decode_asset.py` (per-payload transform). Full manifests: `code/mono_dump/payload_decode_manifest.csv` + `payload_format_census.txt`. The extracted trees ARE committed (restored 2026-12-21): `obb_main_extracted/`, `obb_patch_extracted/`, `decoded_logic/`, `audio_soundpack_unpacked/`. Re-extraction commands at bottom. Resource dependency closure: `docs/RESOURCE_DEPENDENCY_AUDIT.md` + `port_data/resource_dependency_audit.json`.**

## 1. Container census (verified)

| Source | Records | Data bytes |
|---|---|---|
| `main.12032` OBB | 4,751 | 1,236,255,825 |
| `patch.12723` OBB | 2,652 | 98,440,500 |
| merged view (patch wins) | 4,750 unique names | — (2,649 names overridden by patch) |

Per-extension census after payload decode (top, main+patch merged):

| Ext | Count | Transform | Decoded content |
|---|---|---|---|
| `.sub` | 1,440 | inflate^0xAB (100%) | binary subtitle banks (name + offset table + text blob, 15 languages) |
| `.bdae` | 1,163 | 95 xor0xAB-stored, 1,068 plain | `BRES` binary resource banks (mesh/skeleton/anim/materials/effects) |
| `.and` | 905+378 | plain / xor0xAB | 568 ZIP atlases (`rgb.pvr`+`alpha.pvr`+`SPLIT`), 337 bare legacy-PVR textures, rest after de-XOR |
| `.graphml` | 427 | inflate^0xAB (100%) | compiled behavior automat graphs |
| `.lvc` | 161 | inflate (AB/plain) | level/scene descriptors (`TCID…`) |
| `.glsl` | 112 | plain 44 / xor0xAB 68 | GLSL shader sources (`// Do not modify this file directly, plz check *.gx*`) |
| `.nav` | 109 | inflate | `VAND` navmesh binary |
| `.bullet` | 84 | inflate plain (100%) | **Bullet physics `BULLETf_v281`** scenes (shapes/arrays) |
| `.mat` | 84 | inflate^0xAB (100%) | XML materials (`<materials><material … friction="0" restitution="0"/>`) |
| `.xxx` | 35+7 | plain (34) | Flash SWF (FWS v11/15) — Gameloft UI screens |
| `.xml` | 82 | inflate/plain | engine configs (render targets, controller specifics) |
| `.bin` | 53 | inflate/plain | misc data (`effects.bin`, `audio.bin`=241 MB ZIP) |
| `.json` | 24 | inflate/plain/xor | `GameOptions.json` (file_version 17) etc. |
| `.ttf/.otf` | 16+3 | plain | fonts (`accid___.ttf`, `thaisanslite`, `Quark-Bold.otf`) |
| `.lang` | 15 | inflate plain (100%) | localization dicts, 5,207 EN keys |
| `.pak` | 14+7 | plain (0 bytes) | **0-byte stubs** — flattening hypothesis (members expanded into loose sibling records) is SUPPORTED for all 12 pak families by the dependency audit (`docs/RESOURCE_DEPENDENCY_AUDIT.md` §3); claimed original sizes in headers are repacker restamps (OBB_FORMAT §5.1) |
| `.csv` | 10 | inflate^0xAB | boss/clashmob configs |
| `.tga` | 6 | plain | uncompressed RGB TGA (LUTs) |
| audio | `audio.bin` | plain ZIP | 5,516 members: 5,445 Musepack `.mpc`, 57 `.vxn`, 2 `.vxa`, 4 `.wav`, 1 `.fxb`/`.vxvs`/`.xml` |

## 2. Programmatic verification (all PASSED)

| Check | Result |
|---|---|
| Container tiling | both OBBs byte-exact (docs/OBB_FORMAT.md §3) |
| `.and` ZIP members open (`zipfile`) | PASS — `C7_atlas0.and` → `SPLIT`, `rgb.pvr`, `alpha.pvr` |
| TGA decode (PIL) | PASS — `lut_daylight.tga` 512×16 RGB |
| TTF load (PIL truetype) | PASS — `thaisanslite_r1.ttf`, `accid___.ttf`, `Quark-Bold.otf` |
| SWF header | PASS — `FWS` versions 11/15 (`Iphone5_Shop.xxx`, `D7.xxx`) |
| ETC1 decode (texture2ddecoder) + visual check | PASS — 1024² atlas decodes to coherent Spider-Man pose atlas; RGB+half-res alpha combined to RGBA (`assets/textures/verify_subset/c7_atlas0_rgba_preview.png`) |
| Bullet scene magic | PASS — `BULLETf_v281` + `SHAP`/`ARAY` chunks |
| Localization parse | PASS — 15 langs, EN 5,207 entries (suits/items/missions text) |
| Audio decode | PASS — `ffprobe`: Musepack SV8 32 kHz stereo (46 s track), MS-ADPCM WAV; decoded 8 s preview to OGG (`assets/audio/m_c1_phone_chase_8s_preview.ogg`) |

## 3. Notable assets `[D]`

- Player: `spiderman_anim.bdae` (13.85 MB clip bank), `spiderman_mesh.bdae`, pose atlas previews.
- Bosses: anim+mesh banks for Venom, Rhino, Electro, Goblin/GreenGoblin, HammerHead (+helicopter), Karlven, Kraven (+arrow), Aleksei.
- City: `level_01.lvc` + 43×48/46×47 sector `.bullet/.nav/.mat` — Manhattan split into physics/nav/material sectors; `manhattan.lvc`.
- Suits UI: localization defines Scarlet, Symbiote, Iron Spider, Future Foundation, Big Time, Ends of the Earth, Superior, Ultimate Comics suits.
- UI: 35 SWF screens (shop/loading), `mission_waypoint_blue` atlas names, `questicon*.graphml`.

## 4. Failures / limitations (verified causes)

| Item | Status | Cause |
|---|---|---|
| Bare legacy-PVR `Iphone5_*` atlases (ptype `0x400000`, 1 B/px) | not decoded | PVRTC-family format; `texture2ddecoder` lacks PVRTC; iOS-side leftovers in the Android pack (the game loads the ETC1 `.and` ZIP atlases) |
| `.bdae` inner section schema | header only (`BRES`, version, size, section count/offsets) | per-section chunk schemas undocumented; anim keyframe layout not reversed — clips were verified by name references instead |
| `.vxn/.vxa/.fxb` Gameloft VX audio | not decoded | custom container; ffmpeg does not recognize; MPC covers 5,445 of 5,516 audio members |
| OBB crc32 slot | **SOLVED 2026-12-24** | `crc32(member content) ^ 0x03454017` — 7,369/7,403 (99.54%); 34 exceptions classified (docs/OBB_FORMAT.md §5.1) |
| Ghidra decompilation | **RAN 2026-12-22** (headless 12.2, 2×593 s, reproducible) | committed corpus: 92 JNI bridges + 462 consumer functions (`code/ghidra_project/decompiled/`); engine-subsystem decompilation (streaming, graph interpreter, physics) remains open |

## 5. Re-extraction

```bash
# 0) get OBBs (from APK assets/cache/ or Android/obb/com.gameloft.android.ANMP.GloftASHM/)
python3 scripts/unpack_obb.py main.12032.com.gameloft.android.ANMP.GloftASHM.obb out/main
python3 scripts/unpack_obb.py patch.12723.com.gameloft.android.ANMP.GloftASHM.obb out/patch
python3 scripts/extract_assets.py            # payload decode + merge (paths set inside)
python3 scripts/decode_textures.py           # ETC1/PVR decode verification
ffmpeg -i out/main/audio.bin …               # audio.bin is a plain ZIP; MPC tracks decode via ffmpeg
```
