# BROWSER PORT — enablement kit for OverPeak (com.rusergames.overpeak)

This document is the hand-off for recreating OverPeak as a browser game.
The reverse engineering is complete; everything below exists as committed,
machine-readable artifacts. What remains is the rewrite itself (the
decompiled code is a reference, not recompilable source).

## 1. What the kit gives you

| Kit file (port_data/) | Content |
|---|---|
| `gameplay_constants.json` | every hero/world constant extracted `[D]`: MaxHealth 100, Energy 0–100, ENERGY_RECOVERY_SPEED 10, CHARGE_PUNCH 40, WALL_HIT_LOCK_DURATION 0.25, GRAVITY 20, SWAT loop times, save prefixes, enums (Locomotion/Hover/Flight, LaserType, LiftObject) |
| `skill_ladders.json` | **[D]** attributed 2026-12-20: `FLIGHT_BOOST_LEVEL = [50,45,40,35,30,25]` (energy per level), `CHARGE_PUNCH_LEVEL = [0.12,0.135,0.145,0.16,0.18,0.2]` (charge timing ladder) — resolved via the metadata-usage stub encoding calibrated on the cipher constants |
| `texture_pack.json` | the fully-decrypted RUSRTEX1 pack: 469 textures (437 unique names, all RGBA, verified 0 bad), 475-entry manifest, **412 material bindings** (material → property → texture name) for re-shading |
| `animation_controllers.json` | all 11 AnimatorControllers as state graphs — player `PeakController`: 10 layers, 230 states, 195 transitions, 105 clips |
| `asset_manifest.json` | counts/sizes of every extracted asset family |
| `damage_constants.json` | per-field serialized constants from all 400 MonoBehaviour classes (98.1% of 16,102 instances resolved): prop HP tiers (1/5/10) across 5,118 destructible props, target HP tiers (10/20/100/500/600/1500), laser energy ladder 60→30, Nullem boss AI stats, economy (daily coins 100→1000, health restore 250 coins, 18 skill costs) |

Asset outputs (`assets/web/`, built by `scripts/convert_to_web.py`):
GLB meshes, OGG audio, WebP textures + `assets_index.json` loader
manifest. Subset measured: **81 MB → 12 MB** (6.7×).

## 2. Recommended stack

- **three.js** (or Babylon.js) + **TypeScript** + Vite. No engine lock-in:
  every asset family has a native web format in the kit (GLB/OGG/WebP).
- **Physics**: Rapier (WASM) or cannon-es. Use the game's constants, not
  engine defaults: `GRAVITY = 20` (game units/s², not Unity's 9.81),
  `OUTOFBOUND_Y_LOW = -100`, `AUTO_DESTROY_OFFSCREEN_TIME = 10`.
- **Animation**: rebuild the state machines from
  `animation_controllers.json` on three.js `AnimationMixer` — states map
  to clips by name; the JSON preserves transitions and layer structure.
- **Audio**: WebAudio; OGG files decode with `decodeAudioData`.
- **Input**: original is touch-first; map to pointer + WASD for desktop,
  virtual joystick for mobile.

## 3. Code mapping (dump.cs → TypeScript modules)

| dump.cs class (cited line) | TS module | Notes |
|---|---|---|
| `PeakState` (dump.cs 374242) | `PlayerStats.ts` | stat block + enums; wire into HUD |
| `PeakController` (373780) | `PlayerAnimator.ts` | 10-layer animator; load state graph from kit JSON |
| `PeakConstants` (373725) | `WorldConstants.ts` | SWAT/crime loop, gravity |
| `Peak_Combat` (`<CheckHit>d__22`, `<_MoveToTarget>d__26`) | `CombatSystem.ts` | hit windows + homing; see damage_constants.json |
| `HitBox` (380323) | `HitBox.ts` | `CheckHit(Collider)` trigger volume |
| `EnemyManager` / `FlyingEnemy` / `SwatCopter` / `InfantBoss` | `Enemies.ts` | boss fields DamageRadius 0x70, DamageFlashDuration 0x94 |
| `QuestInstance` family (159 classes) | `QuestSystem.ts` | start with `CrimeThugQuest`, `BuildingFireQuest`, `ChaseQuest` |
| `SkillData`/`SkillMenuManager` | `SkillTree.ts` | `[UNLOCKED]/[SKILL]/[SELECTED]` save prefixes |
| `EnergyConsumption` | `Energy.ts` | CHARGE_PUNCH=40; recovery 10/s after 5 s wait |

## 4. Asset pipeline

```bash
python3 scripts/convert_to_web.py            # full run (meshes→GLB, audio→OGG, PNG→WebP)
python3 scripts/convert_to_web.py --types meshes --limit 100   # partial
```

- Meshes: OBJ (592 on disk) → GLB via trimesh. 24 known-empty OBJ exports
  are placeholder meshes (16 empty-vertex Unity placeholders + 24 empty
  bool-export artifacts) — skip them (the converter does).
- Audio: 753 WAV (536 MB) → OGG q4 (~10× smaller). All decodable.
- Textures: regular assets 386 PNG + the decrypted pack 437 unique PNG +
  **46 VAT textures** (`assets/extract/vat/*.bin`, RGBAFloat 16 B/px —
  `FractureCellVAT` vertex animation: width=cellCount,
  height=frameCount×2; verified 46/46 against the serialized VAT assets).
  For WebGL2 upload them as `RGBA32F` float textures and reproduce the
  `FractureCellVATPlayer` vertex-shader sampling (AnimFrame selects the
  row pair). PNG previews committed for reference.
  Lossless WebP for normal/mask/emissive/alpha names, lossy q85 otherwise.
- Loader manifest `web/assets_index.json` lists every file with source and
  web sizes — drive a loading screen from it.

## 5. Faithful-slice vs full replica

- **Playable slice** (recommended first milestone): hero controller
  (Locomotion/Hover/Flight), melee combo (Attack1..5 + ChargePunch with
  energy cost), laser types, one crime loop (CrimeThugQuest + SWAT
  response), one arena with building-climb (WALL_HIT_LOCK_DURATION 0.25,
  hole-angle threshold 45°). Weeks-scale with this kit.
- **Full replica**: 159-quest economy, IAP-free progression rework, all
  arenas/bosses. Months-scale.

## 6. Legal

Mechanics, constants and animation data recreated from RE are fine for a
prototype. The art, audio and branding remain R-USER Games' copyright —
do not publish them without permission; ship a private prototype or
replace assets.

## 7. Open items

1. Google Play 0.72 vs APKPure 0.6 tuning delta.
2. Skill-ladder semantics: CHARGE_PUNCH_LEVEL's exact shader/gameplay
   meaning (charge-time vs force multiplier) — read the charge-punch
   consumer method if faithfulness matters.
