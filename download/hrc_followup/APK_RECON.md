# APK_RECON — Heroes: Rise of Champions

Acquisition and reconnaissance record. All facts below were verified directly
against the acquired artifact on 2026-12-18; tool outputs are cited inline.

## 1. Identity anchor

- Package: **`com.sgames.heroes.rise.champions`** (the only reliable identity check)
- Store title: *Heroes: Rise of Champions*; developer **SignatureGames**
  (developer details page: Muhammad Umar Dilawar, Pakistan)
- Play listing (fetched 2026-12-18): "Updated on Dec 3, 2026", 100K+ downloads,
  "Contains ads" + "In-app purchases" badges, rated 12+. **The Play page does
  not expose a version number**; the APK manifest is authoritative.

## 2. Acquisition

| Item | Value |
|---|---|
| Route | `apkeep` 1.1.0 (EFForg), APKPure backend |
| Command | `apkeep -a com.sgames.heroes.rise.champions@1.1.0 -d apk-pure -o acknowledge_dangers=true .` |
| Acquired version | **1.1.0 (versionCode 10)** — newer than any version cited in third-party listings (mirrors: APKPure 1.0.7 ~241.6 MB XAPK; other mirrors 1.0.9 ~184 MB) |
| APKPure versions seen | 1.0, 1.0.1, 1.0.2, 1.0.4, 1.0.5, 1.0.6, 1.0.7, 1.0.9, 1.1.0 |
| Download date | 2026-12-18 |
| Size | 224,181,113 bytes (~213.8 MB) XAPK |
| XAPK SHA-256 | `ce1562021c0f044a6b1778113b015b1382ec30122e5f561b35f09706b0070b27` |

## 3. Split layout and per-split hashes

XAPK v2 container (3 entries; **no OBB, no UnityDataAssetPack, no data-pack split** —
all Unity data lives inside the base APK):

| File | Bytes | SHA-256 |
|---|---|---|
| `com.sgames.heroes.rise.champions.apk` (base) | 195,437,199 | `aaf62ed12597d46195d43adf88f68e61f3ba2be91fba50d4db302248caaea1c5` |
| `config.arm64_v8a.apk` (ABI split) | 28,739,306 | `1c9ee6cfbae279a903ab1cd6b228c9bce4d73cc324362571d87a5e55806440f6` |
| `manifest.json` (APKPure provenance) | 4,139 | — |

## 4. Identity verification (from the APK, not the store)

`pyaxmlparser` on the base APK's `AndroidManifest.xml` + `resources.arsc`:

```
package: com.sgames.heroes.rise.champions   # exact match with identity anchor
versionName: 1.1.0
versionCode: 10
app name: Heroes: Rise of Champions
```

XAPK `manifest.json` agrees: `package_name = com.sgames.heroes.rise.champions`.

## 5. Engine

| Property | Value | Evidence |
|---|---|---|
| Engine | **Unity 6000.3.14f1** (Unity 6.3) | `UnityFS` header of `assets/bin/Data/data.unity3d`: `"UnityFS\0" "5.x.x" "6000.3.14f1"` |
| Scripting backend | **IL2CPP** | `lib/arm64-v8a/libil2cpp.so` (48,113,120 B) + `assets/bin/Data/Managed/Metadata/global-metadata.dat` (12,651,816 B) |
| Metadata version | **v39** (`magic 0xFAB11BAF, version 39`, read little-endian from the first 8 bytes) | stock Il2CppDumper does not support v39 → patched dumper required (see code/il2cpp_dump/README) |
| Scripting assemblies | 217 | `assets/bin/Data/ScriptingAssemblies.json` |
| ABI | **arm64-v8a only** | config split contains only `lib/arm64-v8a/` |

## 6. Native library inventory (arm64-v8a)

| Library | Bytes | Role |
|---|---|---|
| `libil2cpp.so` | 48,113,120 | IL2CPP runtime + game code (analysis target) |
| `libunity.so` | 23,245,840 | Unity engine |
| `libFirebaseCppApp-13_15_0.so` | 4,188,520 | Firebase C++ (v13.15.0) |
| `libc++_shared.so` | 1,292,904 | C++ runtime |
| `lib_burst_generated.so` | 897,336 | Burst-compiled jobs |
| `libcrashlytics-common.so` | 864,616 | Crashlytics |
| `libapplovin-native-crash-reporter.so` | 843,152 | AppLovin (ads) crash reporter |
| `libcrashlytics.so` / `-handler` / `-trampoline` | 231,960 / 222,056 / 4,744 | Crashlytics |
| `libswappywrapper.so` | 226,560 | Android Frame Pacing (AGDK) |
| `libFirebaseCppAnalytics.so` / `libFirebaseCppCrashlytics.so` | 51,296 / 34,912 | Firebase |
| `libAdaptivePerformanceHint.so` / `libAdaptivePerformanceThermalHeadroom.so` | 15,424 / 6,832 | Samsung/Android adaptive performance |
| `libdatastore_shared_counter.so` | 7,112 | Jetpack DataStore |
| `libmain.so` | 6,696 | Unity entry shim |

## 7. Protection / anti-tamper inventory

**None found.** Verified absent: `libpairipcore.so`, `libjiagu*.so`,
`libnesec*.so`, `libDexHelper*.so`, `libmsaoaidsec.so`, and any obfuscated
library names. The Java layer is 6 dex files (~7.9–8.3 MB each) consisting of
SDK wrappers only — AppLovin (+ Mintegral `mbridge`, Amazon ads mediation),
Google Play Billing (`com.android.billingclient`), install referrer, Firebase.
No packer, no integrity wrapper, no metadata encryption (the v39 metadata
header reads unencrypted: standard magic + version fields).

## 8. Unity data layout (base APK)

```
assets/bin/Data/
├── data.unity3d                 122,241,378 B  UnityFS container (all scenes + most objects)
├── resources.resource             5,348,576 B  streamed data (audio/texture)
├── sharedassets0.resource         2,237,152 B
├── sharedassets1.resource
├── sharedassets2.resource         2,436,256 B
├── sharedassets4.resource         5,115,588 B
├── sharedassets5.resource         4,924,612 B
├── Managed/Metadata/global-metadata.dat  12,651,816 B
├── Resources/unity default resources    3,783,412 B
├── boot.config (gfx-threading-mode=4, gc-max-time-slice=3, ...)
├── ScriptingAssemblies.json (217 assemblies)
├── RuntimeInitializeOnLoads.json
└── unity_app_guid
```

Non-Unity asset dirs are ad-SDK templates, not game data: `assets/iads`,
`assets/ad-viewer`, `assets/template/{customWebview,ec404,ecPlayable}`,
`assets/dexopt`. No game content under StreamingAssets; no `.bundle` files.

## 9. Suspicious / encrypted artifacts

**None found.** Every file under `assets/` is either standard Unity data
(UnityFS-compressed `data.unity3d`, `.resource` streams), Firebase config
(`google-services.json`, `GoogleService-Info.plist`, Unity Services config),
or ad-network XML templates. Section 2 (encryption break) is therefore
**explicitly skipped — no encrypted game assets detected**.

## 10. Reproduction

```bash
pip3 install pyaxmlparser
apkeep -a com.sgames.heroes.rise.champions@1.1.0 -d apk-pure -o acknowledge_dangers=true .
unzip com.sgames.heroes.rise.champions@1.1.0.xapk -d xapk
sha256sum xapk/*.apk                 # must match §3
unzip xapk/com.sgames.heroes.rise.champions.apk -d merged/base
unzip xapk/config.arm64_v8a.apk      -d merged/config
python3 -c "from pyaxmlparser import APK; a=APK('xapk/com.sgames.heroes.rise.champions.apk'); print(a.package, a.version_name, a.version_code)"
```
