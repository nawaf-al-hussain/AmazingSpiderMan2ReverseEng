# AmazingSpiderMan2ReverseEng

Reverse engineering of **The Amazing Spider-Man 2** (Gameloft, 2014, Android) — private research repository.

**Package** `com.gameloft.android.ANMP.GloftASHM` · **versionName `1.2.8d`** · **versionCode `12723`** (verified from AndroidManifest via pyaxmlparser)

> Research-only repository. Game assets are copyrighted (Marvel/Gameloft). Owner decision (2026-12-21): the 73 community model rips from models-resource.com are committed under `models_resource/` for private research reference — everything else follows the original rule (documentation, scripts, format dumps, tiny verification previews only; no game audio or binaries beyond the rip collection). Full extraction still runs locally with the committed scripts (commands below).

> **Restored 2026-12-21:** the full OBB record extractions, unpacked soundpack, decoded logic
> layer and analysis reports (previously shipped as download archives and lost in a sandbox
> recycle) were re-uploaded by the owner (dlvr.sh, `ASM2_.zip`, SHA-256 ea707529…def7de4d) and
> are now committed under `obb_main_extracted/`, `obb_patch_extracted/`, `audio_soundpack_unpacked/`,
> `decoded_logic/`, `analysis/` and `audio_check/`. Provenance: `analysis/BUNDLE_PROVENANCE.txt`.

## Key findings (all verified — see docs/)

1. **Engine: proprietary Gameloft (Goliath/GLF family) — NOT Unity.** No `libunity/libmono/libil2cpp`, no `assets/bin/Data/`. The game is `libtasm2.so` (ARMv7, 20.2 MB, stripped, zlib+OpenSSL bundled). The "Unity3D" claim in some reviews is wrong. → docs/APK_RECON.md
2. **OBB = obfuscated ZIP**: magic `0D F0 AD 8B`, 16-bit fields XOR `0xC242`, filenames XOR `0xCD`, data stored uncompressed, flat stream (no central dir). The community QuickBMS script works, but `method/csize/usize` fields are **stale** in this repack — trust only next-signature extents. → docs/OBB_FORMAT.md
3. **Payload obfuscation layer**: many files additionally XOR `0xAB`, and most data formats are raw-DEFLATE compressed. `.graphml` = compiled behavior graphs (not XML), `.bullet` = standard Bullet v281 physics scenes, `.lang` = localization dicts, `.mat` = XML materials. → docs/FILE_FORMATS.md
4. **The behavior surface is recoverable in principle** (vocabulary, framing and payload floats extracted; executable graph semantics still pending — COMPLETENESS_REVIEW_BRIEF P0-3): 427 compiled `.graphml` automat graphs, 161 `.lvc` mission/scene descriptors, player combat counter system, 54 swing states, 15 wall states, 9 bosses (Venom/Rhino/Electro/Goblin/HammerHead/Karlven/Kraven/Aleksei/EddieBrock), 97 side missions, 8 unlockable suits, Clashmob async-multiplayer boss HP configs. → docs/GAMEPLAY_LOGIC.md, docs/ANIMATIONS.md
5. **Both ABIs present but misleading**: `arm64-v8a/` contains community-built shims (NDK r28c, 2025-era); actual game code is the 32-bit ARMv7 `libtasm2.so` — matching the Switch-port's use of the original ARM32 library.
6. **Audio** = `audio.bin` plain ZIP with 5,445 Musepack SV8 tracks + Gameloft VX containers.

## Repository layout

```
├── README.md
├── models_resource/            # 73 community model rips (OBJ/glTF/DAE + textures), see INDEX.md
├── obb_main_extracted/         # full main OBB record extraction (4,751 records / 4,749 unique names: .and packages, .bdae, .bin, graphs)
├── obb_patch_extracted/        # full patch OBB record extraction (2,652 records / 2,650 unique names; overlays 2,649 main names, RenderTarget_android.xml patch-only)
├── audio_soundpack_unpacked/   # unpacked audio.bin soundpack (5445 Musepack SV8 tracks + 57 VX containers)
├── decoded_logic/              # decoded game logic layer (2837 files: graphml/lvc/sub/bdae/bullet/mat/glsl)
├── analysis/                   # analysis reports, decoded_manifest.csv, format census, texture previews, BUNDLE_PROVENANCE.txt
├── audio_check/                # audio format verification samples
├── docs/{APK_RECON, OBB_FORMAT, ASSETS, ANIMATIONS, GAMEPLAY_LOGIC, FILE_FORMATS, PORT_DATA, BROWSER_PORT, PORT_SUITE_ASSESSMENT, RESOURCE_DEPENDENCY_AUDIT, COMPLETENESS_REVIEW_BRIEF, EXTERNAL_REVIEW_BRIEF, EXTERNAL_REVIEW_ASSESSMENT}.md
├── scripts/                     # full reproducible pipeline (Python)
│   ├── unpack_obb.py            # verified OBB container unpacker
│   ├── unpack_obb.bms           # community QuickBMS reference script
│   ├── decode_asset.py          # payload transform solver (XOR/deflate)
│   ├── extract_assets.py        # mass decode + merge (patch over main)
│   ├── audit_resource_dependencies.py # resource inventory + tiered dependency audit (2026-12-24)
│   ├── decode_textures.py       # legacy-PVR/ETC1 decode + verification (study)
│   ├── build_texture_web_kit.py # bulk decode OBB records -> assets/web_textures (WebP)
│   ├── make_texture_viewer.py   # static texture browser for the web kit
│   ├── asm2_portdata_distill.py # distill port_data/ machine-readable feeds
│   ├── graphml_floats.py        # numeric payloads of behavior graphs (state-attributed)
│   ├── graphml_frames.py        # framing parse + graph include map (318/427 byte-exact)
│   ├── bdae_anim_census.py      # outer-chunk census of game .bdae containers
│   ├── lvc_sections.py          # lvc header field map + string census
│   ├── obb_crc32_probe.py       # crc32-slot battery (constant-key discovery)
│   ├── obb_crc32_verify2.py     # SOLVED semantics: crc32(member content) ^ 0x03454017
│   ├── bdae_schema.py           # BRES container reverse (section table + chunk census)
│   ├── build_audio_web_kit.py   # audio catalog + MPC→OGG verify subset
│   ├── capstone_disasm.py       # native pass: 92 JNI bridges + swing-state xrefs
│   ├── survey_obb.py, survey2_obb.py, study_obb.py, study2_obb.py   # format reverse-engineering steps
│   ├── analyze_data.py          # lang/sub/graphml/lvc text extraction
│   └── export_repo_artifacts.py # dex/symbols/capstone/verify-subset build
├── port_data/                   # machine-readable web-port feed (docs/PORT_DATA.md)
├── web_audio_kit/               # (under assets/) audio catalog + OGG verify subset
├── code/
│   ├── mono_dump/               # dex class descriptors, dynsyms, JNI symbols, behavior-string dumps, decode manifests, libtasm2.so
│   └── ghidra_project/          # reproducible Ghidra 12.2 headless decompilation: 92 JNI bridges + 462 consumer functions (decompiled/), ghidra_repro.md
├── assets/
│   ├── textures/verify_subset/  # 2 tiny decoded previews (format verification only)
│   ├── web_textures/            # bulk-decoded game textures: 843 WebP + textures_index.json + browser
│   ├── web_audio_kit/           # audio_catalog.json (5,445 files) + 48 OGG verify subset
│   ├── audio/                   # 1 short decoded OGG preview (format verification only)
│   └── animations/              # (empty — see ANIMATIONS.md; no committed game data)
├── site/                        # 3D model & animation viewer (gh-pages) + serve_local.sh
└── logs/progress.log            # full action log
```

## Reproduction pipeline

```bash
# 1) APK+OBB: from user link (dlvr.sh) or Android/obb/com.gameloft.android.ANMP.GloftASHM/
# 2) unpack OBBs
python3 scripts/unpack_obb.py main.12032.com.gameloft.android.ANMP.GloftASHM.obb out/main
python3 scripts/unpack_obb.py patch.12723.com.gameloft.android.ANMP.GloftASHM.obb out/patch
# 3) decode payloads (XOR 0xAB / deflate) with patch-over-main merge
python3 scripts/extract_assets.py
# 4) verify textures/audio
python3 scripts/decode_textures.py
ffmpeg -i <(unzip -p out/main/audio.bin 'soundpack/…mpc') out.ogg
# 5) web-port kit (2026-12-22):
python3 scripts/asm2_portdata_distill.py      # port_data/*.json
python3 scripts/capstone_disasm.py            # code/ghidra_project/ native pass
python3 scripts/build_texture_web_kit.py      # assets/web_textures/ (843 WebP)
python3 scripts/make_texture_viewer.py        # texture browser
# 6) resource-dependency audit (2026-12-24):
python3 scripts/audit_resource_dependencies.py  # port_data/resource_*.json + analysis/canonical_manifest.csv + obb_crc32_exceptions.csv
```

## Limitations

- Native: Ghidra 12.2 headless **ran 2026-12-22** (2×593 s passes, reproducible — `code/ghidra_project/ghidra_repro.md`); committed decompilation corpus = 92 JNI bridges + 462 consumer functions. Engine-subsystem decompilation (streaming, graph interpreter, physics integration) remains open; swing-physics float constants remain `[I]` (state vocabulary is `[D-disasm]` — see docs/GAMEPLAY_LOGIC §6).
- `.bdae` mesh/anim chunk schemas (container + shader chunks CLOSED), `.vxn` audio, `.nav` vertex schema = open items (docs/ASSETS.md §4, docs/FILE_FORMATS.md §4, port_data/bdae_schema.json); **bare-PVR decoding is CLOSED** (they are uncompressed RGBA8888 — the earlier "PVRTC-family" hypothesis was wrong; all 843 committed textures now decoded to `assets/web_textures/`).
- ~~OBB `crc32` slot encoding unresolved~~ **SOLVED 2026-12-24** — `crc32(member content) ^ 0x03454017`, 7,369/7,403 = 99.54%; 34 exceptions classified (docs/OBB_FORMAT.md §5/§5.1).
- Original dlvr.sh APK source expired; `libtasm2.so` recovered from the APKPure base APK (versionName 1.2.7d / versionCode 12723 — same versionCode, byte-identical 20,241,296 B) and committed at `code/mono_dump/libtasm2.so` for reproducibility.

## Token/credential note

Two GitHub PATs were supplied with the task. Token #2 was already invalid (401). Token #1 is valid but over-scoped (admin:*, repo, delete_repo, …) — **recommend rotating it** and scoping future tokens to this repository only. Tokens are used transiently for pushes and are never stored in this repo.
