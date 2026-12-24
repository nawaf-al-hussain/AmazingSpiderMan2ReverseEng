# Completeness review request — is the repo 100% ready for a 1:1 web port?

**For:** Claude (independent reviewer)
**From:** z.ai agent session, 2026-12-24
**Repo:** https://github.com/nawaf-al-hussain/AmazingSpiderMan2ReverseEng (private, HEAD `1dd2799e`)
**Companion document:** `docs/EXTERNAL_REVIEW_BRIEF.md` (narrow technical verification of the crc32 solve — read only after this one; this brief is the strategic question)

---

## 1. The acceptance criterion (the only question that matters)

The repository owner's goal is a **1:1 web port/recreation** of *The Amazing Spider-Man 2* mobile (Gameloft, 2014, Android, `com.gameloft.android.ANMP.GloftASHM` v1.2.8d). The bar the repo must meet:

> The repo must be **self-sufficient**: a developer holding ONLY this repository (plus a web browser/JS toolchain) must be able to build the recreation, **needing nothing more from the APK or any other source**.

Answer three verdicts, each CONFIRMED / CONFIRMED-WITH-CAVEATS / REFUTED, with evidence:

1. **V1 — Completeness:** Is the reverse engineering, data engineering, and decompilation in the repo 100% complete for that goal?
2. **V2 — Remaining work:** If not, enumerate the remaining work as a concrete, ranked backlog (item → why the goal fails without it → effort class).
3. **V3 — Self-sufficiency:** Does the repo currently satisfy the self-sufficiency bar (nothing more needed from the APK)? Pay special attention to §4: some required content demonstrably **is not in the APK at all** — judge what follows from that.

Do not grade effort or polish; grade **goal coverage**. A beautifully documented format that a web-port developer still cannot consume is a gap, not a deliverable.

## 2. Verified inventory (audited 2026-12-24 against HEAD, not copied from docs)

| Area | Artifact | Numbers (verified by file census today) |
| --- | --- | --- |
| Raw extraction | `obb_main_extracted/` + `obb_patch_extracted/` | 4,751 + 2,650 files, 955 MB + 95 MB — **every container record extracted** (7,403 records, 7,401 unique files, 2 duplicate-name pairs) |
| Container RE | `docs/OBB_FORMAT.md`, `scripts/unpack_obb.py`, `obb_crc32_*.py` | Container fully reversed incl. the +14 crc32 slot (`crc32(member content) ^ 0x03454017`, 7,369/7,403 = 99.54% exact; 34 exceptions = 0-byte repacker stubs); storage-transform corrections applied to `decoded_manifest.csv` |
| Decoded logic layer | `decoded_logic/` | **2,837 files**: 1,440 .sub, 427 .graphml (behavior graphs), 189 .and (UI packages), 161 .lvc (mission/scene), 109 .nav, 95 .bdae, 84 .mat (XML materials), 84 .bullet (Bullet v281 physics scenes), 82 .xml, 68 .glsl (shaders), 49 .bin, 17 .json, 15 .lang, 10 .csv |
| Machine-readable feeds | `port_data/` (12 JSON) | logic_census, behavior_graphs, missions_scenes, native_state_bindings, gameplay_constants, graphml_payloads (43,126 f32), graphml_frames (include map, 318/427 byte-exact), bdae_schema, bdae_anim_census, lvc_sections, obb_crc32_key, obb_crc32_tryboth |
| Textures | `assets/web_textures/` | **843 WebP** decoded + index + static browser; PVR v2 field map corrected (study: 843/843 of the decoded set) |
| Audio | `audio_soundpack_unpacked/` (5,516 files, 241 MB), `assets/web_audio_kit/` | Full unpacked soundpack committed: **5,445 Musepack SV8 tracks** + 57 VX containers; catalog JSON + **48 OGG** verify subset (MPC→OGG conversion verified for the subset only) |
| Models | `models_resource/` (822 files, 666 MB), `smu_models/` (302 files, 249 MB) | **73 community model rips** from models-resource.com (OBJ/glTF/DAE + textures), committed by owner decision 2026-12-21 — **not derived from the OBB** |
| Native code | `code/` (657 files, 26 MB) | `libtasm2.so` (ARMv7, 20.2 MB, stripped) + Ghidra 12.2 headless project (reproducible, 2×593 s passes) + **decompiled corpus: 92 JNI bridges + 462 consumer functions** (.c) + capstone .asm spot-checks; tool-verified negative result: state names consumed via runtime index walk, no static refs |
| Docs | `docs/` (9 + README) | APK_RECON, OBB_FORMAT, FILE_FORMATS, ASSETS, ANIMATIONS, GAMEPLAY_LOGIC, PORT_DATA, BROWSER_PORT, PORT_SUITE_ASSESSMENT |
| Demo | `site/` | 3D model/animation viewer (gh-pages) + `serve_local.sh` |

Key engine facts (docs/APK_RECON.md): proprietary Gameloft Goliath engine, **not Unity**; 32-bit `libtasm2.so` is the real game code (the `arm64-v8a/` shims in the APK are community-built, 2025-era); payload layer = XOR 0xAB + raw-DEFLATE; behavior surface is data-driven (compiled .graphml automat graphs + .lvc mission descriptors).

## 3. What the project itself claims is closed vs open (PORT_SUITE_ASSESSMENT.md, cross-checked)

Closed: OBB container + crc32 slot; texture decode (PVR v2); audio format (Musepack SV8) catalogued; graphml **framing**; BDAE **outer** chunk structure; lvc **header** field map; Ghidra pipeline reproducibility.

Open (the project's own list): graphml **field-level semantics**; BDAE **mesh/animation inner-record schema**; lvc **binary tables**; boss-logic decompilation deep dives (on demand only); physics constants (proven unreachable statically — the data layer substitutes).

## 4. Gaps found in this audit (the reason I believe V1/V3 are NOT yet "yes")

**G-A — The APK does not contain the bulk world content. This is the decisive fact.** All 21 `.pak` records in both containers are **0 bytes** while their headers claim the original sizes: `levels.pak`, `level_01.pak`, `meshes.pak`, `automat.pak`, `gamedata.pak`, `effects.pak`, `gfxIphone5.pak`, `NAPng.pak`, `text.pak`, `subtext.pak`, `textures.pak`, `textures_level_*` ( originals 33–410 MB, verified via the crc32-slot exceptions — same class: csize==usize>4096, slots reference absent members). Gameloft's repacker stripped the world data from the shipped OBB; the game downloaded it from the CDN at first run. **Consequences:** level geometry, world streaming data, most game textures, and the automat behavior packs are **not in the repo and not in any APK**. The community model rips exist precisely because someone extracted content from a device that had downloaded those packs. For a 1:1 recreation the CDN packs (or an equivalent device dump) are REQUIRED INPUTS — unless the owner accepts substitutes (PC/other-platform assets, community rips, rebuilds). **Question for you: is any other path to 1:1 world content realistic, and what exactly must the owner supply (device with the game updated, cache dir paths, which version)?**

**G-B — Game-native models/animations are not extractable yet.** 1,270 `.bdae` containers hold the game's meshes/animations; only the outer chunk structure is reversed and 95 files decoded (schema census). The web port currently substitutes 73 community rips — a fraction of the game's models (browsable: bosses, enemies, suits, NPCs listed in `models_resource/`), with **no animations** and no level geometry at all. Until the BDAE inner-record schema is reversed, the repo cannot produce game-native models or animation clips.

**G-C — Behavior graphs are framed, not semantically decoded.** 427 .graphml automat graphs have byte-exact framing and 43,126 extracted floats with state attribution, but field-level semantics (what each block's fields mean: transitions, conditions, actions) are not decoded into a representation a web-port developer could re-run. GAMEPLAY_LOGIC.md documents the *observable* system (54 swing states, 15 wall states, 9 bosses, 97 side missions, counters) from strings/configs — that's a map, not an executable spec.

**G-D — lvc mission/scene descriptors: header only.** 161 files, header field-mapped, binary tables not parsed — mission structure therefore not machine-readable end-to-end.

**G-E — Native decompilation covers the JNI surface, not the engine.** 554 functions decompiled (92 JNI + 462 consumers) from a 20 MB stripped binary. Renderer loop, streaming, resource loading, physics integration, audio mixer behavior are not decompiled. A web port can substitute standard tech (Bullet scenes are standard v281; shaders are extracted .glsl — 224 files; materials are XML), but the *glue* (how graphs drive animation/blending, how streaming slots map to the absent paks, how input maps to states) lives in un-decompiled code. BROWSER_PORT.md proposes the substitution strategy — evaluate whether it is specific enough to build from.

**G-F — Texture/audio coverage vs 1:1.** 843 WebP decoded (verified set) against 1,472 `.and` texture/UI packages in the raw extraction; the kit is a verified subset, not a full dump. Audio: full 241 MB soundpack IS committed, but only 48 tracks are converted to OGG (web browsers cannot play Musepack SV8 — conversion of 5,445 tracks is pending bulk work).

**G-H — Text/UX layer is thin.** .lang dicts decoded (15), subtitles .sub extracted (1,440), UI .and packages (189) — but no port-facing UI layout spec, no input/touch mapping doc, no save/progression format work (GameOptions.json decoded; saves on device not covered).

## 5. What I ask you to do

1. **Audit the three verdicts** (§1) against §2–§4. If you dispute any gap, name the artifact that closes it. If you find gaps I missed, add them.
2. **Produce the ranked backlog** for V2. For each item: what must exist in the repo, which existing script/doc it extends, whether it needs new external inputs (e.g., CDN packs) or is pure RE work, and an effort class (days / weeks / blocked-on-input).
3. **Rule on the CDN question (G-A)**: given the evidence (21 zero-byte paks with claimed 33–410 MB originals, slots matching the absent-content semantics), is the repo as-is capable of a **1:1** recreation at all — or only a logic-layer + partial-asset recreation? What is the minimal additional input from the owner that unblocks 1:1?
4. **Sanity-check my substitutions reasoning (G-E/G-F)**: is the "standard tech where the engine is opaque" strategy (Bullet scenes + extracted GLSL + XML materials + data-driven graphs) coherent for 1:1 *visuals and feel*, or does 1:1 require engine-behavior parity that only deep decompilation can give?
5. **Judge the repo's documentation honestly against the self-sufficiency bar**: could a competent web developer start today from docs/ + port_data/ alone, and at which task would they hit a wall first?

**Verdict format:** V1/V2/V3 as in §1; then the ranked backlog; then a one-paragraph bottom line the owner can act on. Be adversarial with our claims, concrete with your alternatives — the prior review brief (EXTERNAL_REVIEW_BRIEF.md) shows the evidence standard we expect (claims tied to committed artifacts, no hand-waving).


## Addendum — post-review corrections (2026-12-24, after Claude's completeness review)

Three corrections to this brief, all accepted after verification:

1. **G-A downgraded.** "World content absent from the APK" was too strong. The
   21 empty `.pak` ARCHIVES are real (14 main / 7 patch), but their members
   were most likely flattened into the containers' loose record stream — the
   extension census (2,880 .sub, 1,283 .and, 1,270 .bdae, 854 .graphml,
   109 .nav, 84 .bullet, 224 .glsl) is exactly the content those paks would
   have held, and 114 `building_*.bdae` + Central Park environment `.and`
   records confirm native world resources are present. The defensible claim:
   **dependency completeness is unproven** — P0-1 (resource-reference audit)
   decides between Scenario A (no further input needed) and Scenario B
   (post-download device capture). The crc32 slot validates candidates but
   cannot regenerate absent bytes either way.
2. **Texture counting error (G-F).** "1,472 .and packages" double-counted:
   the 189 `decoded_logic/*.and` are decoded representations of records in
   the raw 905-name set (patch's 378 .and overlay names already in main —
   patch adds no new .and name). Unique .and resources = 905 names.
3. **Community animations (G-B).** The substitutes are richer than stated:
   site/models.json = 173 model entries, 3,371 animation clips (61 glTF,
   12 DAE-only, 100 SMU characters). Native BDAE mesh/animation decoding
   remains the actual gap (the 95 decoded .bdae are shader-technique
   containers, not meshes).

Also fixed in this pass: `port_data/obb_crc32_key.json` main-container byte
count corrected to the measured 1,236,510,228 (the old 1,236,357,120 was
inferred from the 1179-MiB figure instead of measured; APK_RECON's
overhead+data arithmetic was correct all along), and the doc-consistency
items from the review's audit table (GAMEPLAY_LOGIC 7209→7369, README
2826→2837, PORT_DATA raw/merged/decoded distinction, FILE_FORMATS crc-slot
open item, BROWSER_PORT ammo.js importer caveat, PORT_SUITE_ASSESSMENT DATA
row) are applied.
