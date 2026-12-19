# APK RECON — The Amazing Spider-Man 2 (Android)

**Status: verified facts from the acquired binary. Every claim cites a repo artifact or a command output logged in `logs/progress.log`. Inferences are marked `[I]`.**

## 1. Acquisition route

| Item | Value |
|---|---|
| Source link (user-provided) | `https://dlvr.sh/f/UXq_YWZuEF6g/` |
| Served file | single file: `Spider-Man-2-1.2.8d-arm64-v8a-APKVision.apk` |
| Download endpoint (page-embedded API doc) | `POST https://dlvr.sh/api/files/UXq_YWZuEF6g/download` with empty JSON body |
| Size | 691,027,887 bytes (659 MiB) |
| SHA-256 | `eed53446f2b802e960b8386a288293cc5ab2b5dc08b96306dd9d6e4c07e637ad` |

Note: dlvr.sh is a temporary file host; the page states files expire. The mirror label (`APKVision`) identifies a repack, not a Play-Store original (evidence below).

## 2. Identity (verified from AndroidManifest.xml via `pyaxmlparser`)

| Field | Value | Matches task expectation? |
|---|---|---|
| package | `com.gameloft.android.ANMP.GloftASHM` | yes |
| versionName | `1.2.8d` | yes — the recommended audited version |
| versionCode | `12723` | yes |
| app label | `Spider-Man 2` | — |
| minSdk / targetSdk | 23 / 33 | **[I] repack artifact** — a 2014 Gameloft build shipped minSdk 9–15; 23/33 indicates the 2026 repack retargeted it |

Verification: `python3 -c "from pyaxmlparser import APK; apk=APK('<apk>'); print(apk.package, apk.version_name, apk.version_code)"` — logged in `logs/progress.log`.

## 3. Container layout (verified by `unzip -l`)

The 691 MB APK is a **stored (uncompressed) ZIP** that embeds both OBB expansion files:

| Path | Bytes |
|---|---|
| `assets/cache/main.12032.com.gameloft.android.ANMP.GloftASHM.obb` | 1,236,510,228 |
| `assets/cache/patch.12723.com.gameloft.android.ANMP.GloftASHM.obb` | 98,576,965 |
| `lib/armeabi-v7a/libtasm2.so` | 20,241,296 |
| `assets/guest/libtasm2.so` | 20,241,296 (duplicate) |
| `classes.dex` (+2..4) | 7,201,112 / 49,328 / 1,440 / 20,144 |
| `res/` (606 files), `resources.arsc` | — |
| `assets/` misc | `api_key.txt`, `events.json`, `AVConfig.json` (176,220 B), `im0`, `f6`, `tm`, `igli.bin` (262,144 B), `DeviceAnalyser.size`, `image/icon0.png` |

- `main.12032…obb`: **versionCode 12032 = v1.2.0-era main pack**, paired with `patch.12723` — standard Gameloft scheme: the patch OBB overlays files from an older main OBB (no need to re-download 1.2 GB).
- Instead of the usual `Android/obb/<pkg>/` external location, this repack embeds the OBBs in `assets/cache/` so the APK installs standalone. **[I]** Gameloft's loader accepts OBB from `assets/cache` in their repacked/ported builds.

## 4. Engine identification (verified — the central question)

**Verdict: proprietary Gameloft engine ("Goliath"/GLF family), NOT Unity.**

Evidence:
1. **No Unity artifacts anywhere in the APK** — no `libunity.so`, no `libmono.so`, no `libil2cpp.so`, no `assets/bin/Data/` (Unity's mandatory data dir). Verified by `unzip -l` full listing (see `logs/progress.log`).
2. `lib/armeabi-v7a/libtasm2.so` (20.2 MB, ELF 32-bit ARM, *"interpreter /system/bin/linker"*, old-style pre-NDK-unified build) — the game engine itself. Name = **T**he **A**mazing **S**pider-**M**an **2**. Contains GLF/Gameloft JNI symbols, e.g. `Java_com_gameloft_glf_GL2JNILib_processTouchpadAsPointer` (`strings` output in log).
3. Engine data surface inside the OBB is classic Gameloft-proprietary: `.pak` pack stubs, `.bdae` (binary Collada-dae) models, `.and` texture atlases, `.graphml` behavior graphs, `.glsl` shaders, `.sub` subtitles, `.lvc`/`.nav`/`.bullet`/`.mat` runtime data. See `docs/OBB_FORMAT.md` and `docs/ASSETS.md`.
4. The "Unity3D" claim in one Chinese review is **wrong** for this title; "Goliath" (console) and this mobile engine are Gameloft-proprietary lineages. **[I]** naming lineage; the `.so` name and GLF symbols are fact.

## 5. Native library inventory (verified via `file`/readelf)

| Library | ABI | Size | Origin |
|---|---|---|---|
| `libtasm2.so` | armeabi-v7a | 20,241,296 | **original Gameloft engine** (old ELF, pre-unified headers) |
| `libtasm2.so` | arm64-v8a | 29,552 | **[I] community shim** (NDK r28c, 2025-era) |
| `libamr64game.so` | arm64-v8a | 2,977,984 | **[I] community re-build for 64-bit devices** (NDK r28c, BuildID fc53b5…) |
| `libamr64game.so` | armeabi-v7a | 229,084 | NDK r28c |
| `libgenerator.so` | both | 447,860 / 4,728 | NDK r28c — **[I]** key/asset generator shim (name + presence in `assets/guest/`) |
| `assets/guest/libtasm2.so`, `assets/guest/libgenerator.so` | — | duplicates of the armv7 pair | loaded at runtime from extracted path **[I]** |

- The `arm64-v8a/` claim on the mirror is **technically true but misleading**: the arm64 dir contains community-built shims; the actual game code remains the 32-bit ARMv7 `libtasm2.so` (matching the task brief: the Switch port runs the original 32-bit ARM Android library).
- `libtasm2.so` embeds **zlib** ("zlib inflate error", "zlib deflate error", "unsupported compression algorithm") and references the pak names (`textures.pak`, `text.pak`, `subtext.pak`, `textures_level_atlas.pak`, …) — `strings` output logged.

## 6. Java layer (verified by strings/classes)

`classes.dex` (7.2 MB) = Gameloft GLF Android bootstrap + bundled SDKs (Facebook, Google Cast, account/analytics). Full package census pending in `docs/GAMEPLAY_LOGIC.md`.

## 7. Repack forensics (verified)

- ZIP timestamps: original entries stamped `2008-02-29` (default DOS date), OBBs/lib entries stamped `2026-10-04`/`2026-10-06` → repack dates.
- NDK r28c build IDs on all non-Gameloft `.so` files.
- minSdk 23 / targetSdk 33 (original Gameloft builds of 2014 target ≤19).
- **Conclusion [I]:** this is the APKVision/community repack of v1.2.8d used by the port scene, with both OBBs embedded; the OBB payloads themselves appear to be the original Gameloft data (formats match original engine expectations).

## 8. OBB hashes (verified)

| File | SHA-256 |
|---|---|
| `main.12032.com.gameloft.android.ANMP.GloftASHM.obb` | `276c413051b3349e7738afb23521f972d085a186cb22ab18db230906aab46981` |
| `patch.12723.com.gameloft.android.ANMP.GloftASHM.obb` | `0faae1e92ab998b8808e3984e4cdafbe732a87c26da58a44ad11c633e643cb80` |

## 9. Protection inventory

| Layer | Finding |
|---|---|
| OBB container | obfuscated ZIP: signature `PK\x03\x04` → `0D F0 AD 8B`; 16-bit header fields XOR `0xC242`; filenames XOR `0xCD`; data **stored uncompressed** (see docs/OBB_FORMAT.md) |
| Inner archives | `audio.bin` and most `.and` are **plain ZIP** (no obfuscation) — obfuscation is only at the OBB container level |
| Native lib | stripped symbols; zlib present; no commercial packer detected **[I]** (no UPX/oatart signatures in headers) |
| Asset-level obfuscation | partially: `.graphml`/`.sub`/`.bdae` payloads are high-entropy — format-level encryption/compression under analysis in docs/FILE_FORMATS.md |
| Java layer | not obfuscated (standard ProGuard-free Gameloft build) **[I]** |
