# APK Reconnaissance — OverPeak : Action Game

Acquired 2026-12-20 (session 1).

## Acquisition

| Item | Value |
|---|---|
| Package (manifest.json) | `com.rusergames.overpeak` — **exact match, identity rule satisfied** |
| Version | **0.6** (versionCode 2) — APKPure's latest |
| Expected per brief | 0.72 (Google Play). APKPure (`-l`) lists only 0.6; artifact below is the APKPure latest. Google Play route requires an account/AAS token — not available headless. Delta documented, not blocking (same build family). |
| Route | `apkeep` (EFForg) with `apk-pure` backend, research-use terms acknowledged (`acknowledge_dangers=true`) — recorded in `logs/progress.log` |
| Container | XAPK, 316,680,371 bytes |

## Hashes (SHA-256)

| Artifact | Hash |
|---|---|
| `com.rusergames.overpeak.xapk` | `9d5126b62ba7b59a39ce2881622e80b589e8bf1fcdfa5344501057e903abc8e3` |
| base `com.rusergames.overpeak.apk` (279,762,855 B) | `33ff0f89cc3b9f43d326a847b4565418e35b8ff1bc656441eecb42a7870a2f89` |
| `config.arm64_v8a.apk` (36,864,836 B) | `774d9659e009ac9cd8d852c378c51c5d1d41b8469c262c253be0da856fed528d` |

(The brief's SHA-256 `7669…af1f2` belongs to the 0.72 APKS from Google Play — different artifact, not comparable.)

## Split layout (XAPK merged to `work/overpeak/merged/`)

- **base**: `classes.dex` … `classes4.dex`, `assets/` (all Unity data), resources
- **config.arm64_v8a**: native libs (below)
- No asset-pack / UnityDataAssetPack split — all Unity data is in base's
  `assets/bin/Data/` (merged tree used for everything downstream).

## Engine

| Item | Value |
|---|---|
| Engine | **Unity IL2CPP** (`libil2cpp.so` + `global-metadata.dat`; no Mono/managed dlls) |
| Unity version | **6000.3.20f1** (from `data.unity3d` UnityFS header) — Unity 6.3 |
| IL2CPP metadata | magic `0xFAB11BAF`, **version 39** — v39+ (see Il2CppDumper patch, checklist #1) |
| ABI | arm64-v8a only |
| `global-metadata.dat` | 13,000,716 B — plaintext magic (not header-encrypted at first sight) |
| `data.unity3d` | UnityFS, 150,157,878 B |
| Burst | `lib_burst_generated.so` present |

Native libs (config split): `libil2cpp.so` 93.6 MB, `libunity.so` 24 MB,
`lib_burst_generated.so`, `libgame.so`, `libunitext_native.so`,
`libunitycoherencenative.so`, `libc++_shared.so`, `libswappywrapper.so`.

## Protection inventory

| Check | Result |
|---|---|
| `libpairipcore.so` (Google PairIP) | **absent** |
| `libjiagu*` / `libnesec*` / `libDexHelper*` / `libmsaoaidsec.so` | absent |
| PairIP strings in dex | none |
| Custom protected blob | **`assets/7nMInqmA6YzXrqkatyLJ5Q` (53.4 MB), magic `RUSRTEX1`** — R-USER Games custom texture container (random-named file). Handled in FILE_FORMATS.md / §2. |
| Ads SDK | ironSource mediation (`com.ironsource.mediationsdk.IronSource`, chartboost/facebook adapters), Amazon `privacypass.ATTEST` permission, `ad-viewer` OMSDK JS |
| Other dex | `assets/audience_network/classes.dex` (Facebook Audience Network) |

## First-pass suspicious/encrypted files

1. `assets/7nMInqmA6YzXrqkatyLJ5Q` — RUSRTEX1 container, 53.4 MB (§2 target)
2. `assets/bin/Data/data.unity3d` — standard UnityFS (5.x.x/6000.3.20f1), presumed unencrypted
3. `DebugProbesKt.bin`, `stamp-cert-sha256` — Kotlin/Play standard

## Version delta note

0.6 vs 0.72: the acquired build is the newest on APKPure. All analysis below
targets 0.6 (versionCode 2). If a later session acquires 0.72, re-run the
hash/metadata steps; the pipeline is scripted end-to-end for that.
