# ASSETS — Heroes: Rise of Champions 1.1.0

All game assets extracted from the merged split tree (base APK
`assets/bin/Data`, loaded as a single UnityPy environment; 157,681 container
objects). Counts below are the **verified** inventory totals
(`assets/inventory.jsonl`, 76,383 records; verification via
`scripts/verify_assets.py` — final run: **0 problems**).

## 1. Counts by type (verified)

| Type | Count | Output dir | Verification |
|---|---|---|---|
| Texture2D | 829 | `textures/` | 821 rasters PIL-opened, valid dims, non-blank (13 alpha-only masks legitimate; 8 empty `Font Texture` placeholders, see §3) |
| Sprite | 300 | `textures/sprites/` | 300 PIL-opened |
| Cubemap | 6 | `textures/cubemaps/` | 6 opened |
| Mesh | 3,676 | `models/` | 3,676 OBJ/JSON valid, vertex data present |
| AudioClip | 344 | `audio/` | 308 header-valid WAV/OGG; 36 records are path-id collisions (§3), files all present on disk |
| AnimationClip | 352 | `animations/clips/` | 352 valid JSON |
| AnimatorController | 24 | `animations/controllers/` | 24 valid JSON (+2 AnimatorOverrideController) |
| Avatar | 22 | `animations/avatars/` | 22 valid JSON |
| Material | 446 | `other/materials/` | 446 valid JSON |
| Shader | 294 | `other/shaders/` | 294 non-empty |
| Font | 7 | `other/fonts/` | 7 valid |
| TextAsset | 14 | `other/textassets/` | 14 valid |
| VideoClip | 12 | `other/video/` | 12 non-empty |
| MonoBehaviour | 7,864 total records | `monobehaviours/` | 7,847 typetree-resolved JSON; 12 failed (§3); 36 records with file=None are path-id collisions (§3) |
| GameObject / Transform / particle / renderer objects | remainder | not exported (deliberate, see §4) | — |

The remaining container objects (scene hierarchy — GameObjects, Transforms,
ParticleSystems, renderers, colliders) were **deliberately not exported**
(no asset-type value; the prior decision documented in `logs/progress.log`).

## 2. Notable assets

**Wanted / police escalation (matches GAMEPLAY_LOGIC §4):** the UI texture
set `HRC_WantedIcon_{Officer,Car,Helicopter,Jetpack,Rocket,RocketJetpack,Tank}`
+ `HRC_WantedStar.png` — the 5-star escalation ladder mirrored in HUD icons;
police faction assets `HRC_PoliceSedan_*` (sedan + 4 wreck stages
`AS_Police_Sedan_W_01..04`), `HRC_PoliceJetpackV2_{obj,Albedo}` +
engine-loop audio, `HRC_HeliWreck_*` (cabin/rotor/blades/skids/tailboom —
helicopter destruction set), `HRC_PoliceTank_Hull{A,B}_Wreck` materials,
`HRC_PoliceSpaceHelmet`, `AS_Police_Sedan.obj`, `HRC_PoliceRocketLauncher_Merged.obj`,
NavMesh surfaces `NavMesh-NavMesh_Surface` + **`NavMesh-PoliceVehicleNavigation`**
(a dedicated police-vehicle navmesh — evidence for the pursuit driving AI).
Police audio: `police_engine_{idle,drive}_loop`, `police_officerarrival_{ac,mb}`,
`police_officerdown_ac`, radio barks.

**Hero / player:** `BlackSuit_SpiderGirl_N.png`, `SpiderCrawler.png`,
`WebCrawler{,Selection}` controllers, `RopeStretch` / `webShoot1..4` audio
(web-swing rope SFX), `HeroRocketHitReaction`-set meshes, jetpack glow/smoke
(`HRC_JetGlow_ADD`, `HRC_JetSmoke_AB`).

**City / environment:** `CityAmbience.wav` (22 MB), `SuperheroBG.wav`
(20.7 MB music bed), `oxidvideos-cars-on-a-road-city-ambience` — ambient loops;
`Building.obj` (10.8 MB hero building mesh), ocean set
(`OceanSurfCoast` 2 MB streamed, `OceanFoam`, `OceanRockContact`,
`OceanBoundaryStone` — the world-boundary water), `City_LMA12_final.png`
district atlas.

**Civilians / crowds:** `Female/MalePedestrianAnimator{,_NearFootIK}`
controllers (procedural leg IK matching `LegsAnimator` in code),
`Male/Female_Civilian_*`, `Beach_boy_1_FarWalkB` (mesh + streamed texture),
full voice-line set `MaleNPC*` / `Female NPC *` ("Help me!", "You're a
lifesaver!" — rescue-event barks, encoded with typographic quotes/apostrophes).

**Monetization UI:** `GooglePay{,White}`, `AppleInAppPurchase1ln{,White}`
IAP button art, in-house ad animations (`InhouseAd*` controllers),
`Hero_btn.png`, splash textures (`splashTexture_{Settings,System,Prefab,PlayerController}` —
editor leftover debug textures).

## 3. Failures — every cause verified against the container

12 extraction errors (`assets/extraction_errors.log`, reconciled 1:1):

1. **8× `AssertionError: failed to dump nodes raw`** — MonoBehaviours whose
   script classes live in assemblies **not shipped in the APK** (editor-only
   or not among the 137 shipped images):
   `GoogleMobileAdsSettings` (GoogleMobileAds.Editor), `LevelPlayMediationNetworkSettings`
   (Unity.LevelPlay.Editor), `AppLovinSettings` (MaxSdk.Scripts.IntegrationManager.Editor),
   `SolarEngineSettings` (SolarEngineSDK.Editor), `VectorImage` ×2, `StyleSheet`,
   `GUISkin` (UnityEngine UIElements legacy). Verified by resolving each
   `m_Script` PPtr → `m_AssemblyName` (absent from
   `assets/bin/Data/ScriptingAssemblies.json`'s 217 entries / the 137 images
   in `code/il2cpp_dump/dump.cs`). Same failure family as the prior projects.
2. **4× `ValueError: Expected to read 92 bytes, but only 84 bytes`** —
   `UniversalAdditionalLightData` (Unity.RenderPipelines.Universal.Runtime):
   URP serialized-layout mismatch on light data (92-byte typetree vs 84-byte
   serialized payload — a version-layout quirk of the URP asset in this build,
   not extractor data loss).

Additional reconciled quirks (verified, not failures):

- **36 inventory records with `file: None`** — **path-id collisions across
  serialized files**: Unity serializes multiple files whose local path_ids
  overlap; the inventory's per-type lanes (written by object iteration order)
  recorded the *name* of one file's object against another file's object of a
  different type (AudioClip row names like `PunchHit1 (mp3cut.net)` actually
  resolve to Material/Sprite/MonoScript/Transform objects). All 344 AudioClip
  *files* are on disk and header-valid; the 36 rows are annotated in
  `inventory.jsonl` (`note: path_id collision ...`, `type_resolved`) and are
  cosmetic inventory artifacts, not lost assets.
- **8× `Font Texture` 0×0 placeholders** — genuinely empty Texture2D
  placeholders (stream `offset=0, path='', size=0`), same family as the
  prior projects' "Font Texture" placeholders; recorded with `note`, no pixel
  data exists to extract.
- **13 alpha-only textures** — legitimate masks/gradients (alpha channel
  varies, luminance uniform), verified legitimate by the alpha-aware check.
- **`White1px.png`** — 1×1 all-white utility texture (name is its spec),
  allowlisted in the verifier.

## 4. What was deliberately not committed

`other/misc` GameObject/Transform/particle scene-hierarchy JSON bulk
(62,440 files, ~191 MB — leftovers of the killed first-run extraction) is
excluded from the repository via `.gitignore`: scene-hierarchy noise with no
asset-type value, and the resume pass deliberately stopped writing it
(`--exclude other`). The two `NavMeshData_*` JSONs **are** committed as
evidence of the dedicated police-vehicle navigation mesh
(`NavMesh-PoliceVehicleNavigation`, 12.3 MB + the surface navmesh, 32.2 MB).
The bulk remains on the working disk only; re-deriving it is reproducible from
the committed extractor (`scripts/extract_assets.py`, lane `other`).

## 5. Directory map

```
assets/
├── textures/          829 Texture2D PNGs (+ sprites/ 300, cubemaps/ 6)
├── models/             3,676 meshes (.obj / typetree JSON)
├── audio/             344 WAV/OGG clips
├── animations/
│   ├── clips/          352 AnimationClip JSONs
│   ├── controllers/    24 AnimatorController + 2 override JSONs
│   └── avatars/        22 Avatar JSONs
├── monobehaviours/    7,847 resolved class JSONs (493 class dirs)
├── other/             materials 446, shaders 294, fonts 7, textassets 14,
│                      video 12, misc (NavMeshData, splash textures)
├── inventory.jsonl     76,383 verified records (+ summary.json, extraction_errors.log)
```
