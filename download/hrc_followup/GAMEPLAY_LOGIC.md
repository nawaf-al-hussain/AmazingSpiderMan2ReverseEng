# GAMEPLAY_LOGIC — Heroes: Rise of Champions 1.1.0

**Status: class-surface pass + native disassembly pass.** Every claim below is
derived from the recovered IL2CPP class surface (`code/il2cpp_dump/dump.cs`,
`game_surface.tsv`) and is marked **[I]** = inference from names/signatures.
Section 9 carries the native-analysis findings, marked **[D-disasm]** =
confirmed against capstone AArch64 disassembly under
`code/ghidra_project/disasm/` (lower confidence than a full decompiler pass
for control-flow shape; every claim cites its `.asm` file). No [I] claim was
refuted by the disassembly; the one behavior that differs from the naive
reading is flagged where it appears.

## 1. The game in one paragraph [I]

A third-person open-world superhero sandbox: the player is a Spider-Man-style
hero (web-swing, wall-run, dive, grapple) roaming a city where the **police
force is the primary enemy faction** — a pursuit/wanted system escalates from
street officers to cars, helicopters and jetpack units. Monetization is
ads-driven (AppLovin/Max/LevelPlay/admob) with IAP for removing ads and
probably cosmetics/currency. This matches the store description and the
Chinese mirror title 祖国人模拟器 ("Homelander simulator").

## 2. Class surface (verified counts)

- **923 game types** in `Assembly-CSharp` (TypeDefIndex 0–1275), **11,019
  methods**, global namespace (no game namespaces — flat top-level).
- 137 assemblies total; engine+SDK images include Unity 6000.3.14f1 modules,
  URP, Cinemachine, TextMeshPro, Odin (Sirenix), MagicaClothV2, ControlFreak2
  (mobile input), Unity Purchasing (+Stores), **ACTk.Runtime** (CodeStage
  Anti-Cheat Toolkit — managed-level anti-cheat: observed/obfuscated value
  types; no native protection, see docs/APK_RECON.md §7).
- Top types by method count (`game_surface.tsv`): PoliceCarUnit (460),
  PoliceResponseDispatcher (300), PoliceHelicopterUnit (254), AdsManager (246),
  SwingMechanics (235), PoliceOfficer (232), ScaledSpaceTransitionManager (230),
  LegsAnimator (204), EnvironmentIntegrationBridge (197), AdsV3TestLab (183),
  PoliceCombatCoordinator (180).

## 3. Movement: swing / grapple / wall-run [I]

- `SwingMechanics` (235 methods, TypeDefIndex 880) is the movement core. Its
  property surface exposes a full state machine: wall-run family
  (`WallRunBodyBlocked`, `WallAttachOccluded`, `WallAttachOcclusionBlocker`,
  `WallRunMoveMode`, `WallRunAutoUpOnly`, `WallRunJump`,
  `WallRunAnimatorTurn/Forward`) and a dive family (`DiveReady`,
  `DiveTriggered`, `DiveSwingCooldownActive`, `DiveSwingCooldownTimer`) —
  i.e. wall-run and dive-to-swing are first-class mechanics with occlusion
  checks and cooldown timers.
- Grapple subsystem: `GrapplePoint`, `GrappleInfo`, `GrappleTargetFinder`,
  `GrapplePointResult`, `GrappleHUDDisplay : Singleton<>` — targeted grapple
  with HUD feedback, separate from passive web-swing.
- `SpiderPlayerCombatMechanics : PlayerCombatMechanics : CombatMechanics` —
  movement and combat are layered hierarchies; the "Spider" layer adds web
  behaviour on top of a generic superhero player.
- Aerial support: `AerialMeleeApproach` / `GroundMeleeApproach` implement
  `ICombatHitExtension` — melee hit resolution differs per stance/air state.
- Scale/space: `ScaledSpaceTransitionManager` (230 methods) + `HRCEnvironment`,
  `HeroesWorldBoundary`, `HeroesWaterEntryRuntime`, `MobileVolumetricClouds*`
  — the city has vertical/scale transitions (likely giant-hero segments) and a
  defined world boundary with water entry handling.

## 4. Wanted / police response system [I]

- 55 `Police*` types + 10 `Wanted*` types + `ITrafficHostGrabVehicle` /
  `ITrafficHostGrabTarget` interfaces = the largest subsystem.
- `PoliceResponseDispatcher` (300 methods) is the escalation brain [I]:
  spawns/directs units per wanted level. Escalation ladder visible from unit
  types: `PoliceOfficer` (foot, 232 methods) → `PoliceCarUnit` (460 — the
  biggest class; includes grab/vehicle interactions) → `PoliceHelicopterUnit`
  (254) → `PoliceJetpackPilot` (113), coordinated by
  `PoliceCombatCoordinator` (180) and reacting to impacts via
  `PoliceImpactReaction` (119).
- HUD: `WantedIndicatorHUD`, `WantedPursuitHUD` (states enum
  `WantedPursuitHUD.HudState`), `WantedStarsUI.VisibilityMode`; unit role
  enums `WantedUnitType`, `WantedUnitActivity`. This is the "5-star wanted
  system" cited in the Play listing's What's New (2026-12-03 update) [I].
- Traffic integration: `ITrafficHost*` interfaces + 12 `Traffic*` types —
  police units are spawned out of the ambient traffic simulation.

## 5. Combat [I]

- Hierarchy: `CombatMechanics` → `PlayerCombatMechanics` →
  `SpiderPlayerCombatMechanics`; hit extensions `AerialMeleeApproach`,
  `GroundMeleeApproach : ICombatHitExtension`; VFX layer
  `SuperheroCombatSpeedVFX`, `HeroRocketHitReaction`, 8 `Hit*` types.
- Enemies are police units coordinated by `PoliceCombatCoordinator`;
  `CombatEvents` (MonoBehaviour, TypeDefIndex 1 — the very first game type)
  looks like the combat event bus [I].

## 6. Monetization [I]

- Ads: `AdsManager` (246 methods) orchestrates `GoogleAdsManager`,
  `MaxAdsManager` (AppLovin MAX), `LevelPlayAdsManager` (ironSource/LevelPlay),
  with `AdsV3TestLab`/`AdsV3TestHarness` QA harnesses and
  `AdsManager.PluginStartupState` lifecycle enum. SDK `assets/iads`,
  `assets/ad-viewer`, `assets/template/*` (from APK_RECON §8) are the Java-side
  counterparts.
- IAP: `IA_Purchasing : MonoBehaviour, IStoreListener` (96 methods) wraps
  **Unity IAP** with server-side entitlement reconciliation
  (`ShouldUseServerForEntitlements`, `OnEntitlementsReconciled`). Product
  classes: `IAP_RemoveAds : IAP_Buy_Product` plus 24 more `IAP*` types —
  a class-per-product pattern [I].

## 7. Meta / infra [I]

- `GameSettingsManager : Singleton<>` (68), `EventManager` (83, static event
  hub), `GDPRManager` (85), `Daily*` (9 types — daily missions/rewards),
  `Quest*` (9), `Notification*` (6, local notifications), `Subtitle*` (8 —
  voiced/radio chatter subtitles), `LegsAnimator` (204 + nested `Leg`, 148 —
  procedural leg IK used for hero and possibly police units), `Reporter*` (6 —
  bug reporting), `Character*` (20 — shared character controllers incl.
  `SpiderCharacterController : CharacterController`).
- Save/anti-cheat: ACTk observed types in SDK image; game-side save manager
  not yet located by name — 5b decompilation will confirm the save path and
  any integrity checks [I — open question].

## 8. Open questions for Section 5b (decompile targets)

1. ~~Swing physics constants~~ — **answered**: full serialized tuning
   extracted from the MonoBehaviours (§10.1); the wall-run jump gate itself
   was confirmed in disassembly (§9.1). Remaining nuance: no serialized
   gravity multiplier — it lives on the character prefab's Rigidbody.
2. ~~Wanted escalation thresholds~~ — **answered** for helicopter kills:
   level 3 on first kill, 5 on a repeat (different) helicopter kill, pushed
   into `TrafficHeatRuntime` (§9.2).
3. ~~Combat damage formula~~ — **largely answered**: the damage ladder,
   health tiers, hit-feel and combo constants are serialized and extracted
   (§10.4); the subtract-and-clamp model is `[I]` — the application code
   (`Attack`/`HitBox`/`CharacterHealth`) was not in the disasm target list,
   so any multiplier/armor step is unverified until a future run adds them.
4. Save format and ACTk integration — **partially answered**: ACTk's
   obfuscation primitives recovered (§9.4); the game-side save manager is
   still not located by name.
5. IAP entitlement server flow — **partially answered**: restore path is
   platform-gated Apple-style; server reconcile methods remain at [I] (§9.3).
6. **New:** the serialized-but-disabled air-zip and dive subsystems
   (`EnableAirZipSystem`/`EnableDiveSystem` = 0 on all 10 character
   prefabs, §10.1) — does any character or skill re-enable them at runtime?

## 9. Native disassembly findings [D-disasm]

Pipeline: capstone 5.0.7 AArch64 over the 3,692 gameplay targets
(`code/ghidra_project/disasm/`, 3,692 `.asm` files + `_manifest.tsv`; ELF
VA→offset delta `0x4000` verified against PT_LOAD headers). Three
spot-checks with dump.cs cross-reference live in
`code/ghidra_project/verification/`. Beyond the 3,692, six ACTk/IAP methods
were disassembled on demand (§9.3–9.4).

### 9.1 Movement / traversal — SwingMechanics [D-disasm]

- **`IsWallRunJumpActive` @ `0x14000a0`**
  (`disasm/SwingMechanics/IsWallRunJumpActive.asm`, verification:
  `verification/spot_check_SwingMechanics_IsWallRunJumpActive.md`): loads
  `m_Animator` (`// 0xa90`, exact dump.cs match), null-checks it via
  `UnityEngine.Object$$op_Implicit`, returns **false** when the animator is
  missing (`w0 = wzr` @ `0x140012c`), otherwise tail-calls an unnamed core
  routine at `0x25d1f80` with `(m_Animator, type-ptr, null)` — the wall-run
  jump gate is an **animator-state query**, consistent with ANIMATIONS.md's
  controller-driven `SwingStateIndex`/`Velocity>30` gating.
- `ApplySwingAssist` @ `0x140b6d4` is floating-point-heavy (saves d8–d13,
  `disasm/SwingMechanics/ApplySwingAssist.asm`) — swing assist is vector
  math on the physics step, not a scripted animation trick [D-disasm:
  prologue/register shape].

### 9.2 Wanted / police response [D-disasm]

- **`PoliceResponseDispatcher.EscalateForHelicopterKill(PoliceHelicopterUnit h)`
  @ `0x154c778`** (`disasm/PoliceResponseDispatcher/EscalateForHelicopterKill.asm`,
  verification:
  `verification/spot_check_PoliceResponseDispatcher_EscalateForHelicopterKill.md`):
  1. **one escalation per helicopter life**: key = `[h+0x42c] ^ (h.GetInstanceID() << 20)`
     into the `incidentHeliLives` HashSet (`// 0xd0`, exact dump.cs match,
     `bl HashSet$$Add`); already-present → only bumps counter `[this+0xc0]`
     and returns.
  2. **thresholds**: kill counter `[this+0xb8]++`, then
     `csel level, #5, #3, gt` — **first helicopter kill escalates wanted
     level to 3, a second one to 5** (`0x154c898`–`0x154c8b0`). This
     confirms the 5-star ceiling claim from the store listing at code level.
  3. **apply**: if the runtime's current level (static read at
     `TrafficHeatRuntime` class+0x2c) is lower, calls
     **`MobileTrafficJobs.TrafficHeatRuntime$$SetWantedLevel(level, 2, 1)`**
     (literal resolved symbol) — the wanted state lives in the traffic
     simulation runtime, and the icon ladder (officer → car → heli → jetpack
     → rocket → tank) is presentation on top of it.
  4. **notify**: builds a `String.Concat` message with both counters into
     `[this+0xc8]` and `Behaviour.set_enabled(true)`.
- **`PoliceCarUnit.RemainingDistance() @ 0x14ff9a8`**
  (`disasm/PoliceCarUnit/RemainingDistance.asm`, verification:
  `verification/spot_check_PoliceCarUnit_RemainingDistance.md`): two paths —
  fast path when `navMode != 0` (`// 0x25c`): `navLen − navS`
  (`// 0x284`/`0x280`, exact matches), with the hardware select returning
  `navS` itself if the difference is negative (observed behavior — the
  "clamp to 0" reading of the C# shape is *not* what the scalar path does);
  slow path: null-check `net` (`// 0x998`), sum `route` list elements
  (`List$$get_Item`, element stride `0x58`, per-segment length at element
  `+0x48`), subtract `laneDistance` (`// 0x9bc`) at `routeIndex`
  (`// 0x9b8`), **clamp the total at 0 from below** (`fcsel` @
  `0x14ffb04`–`0x14ffb08`). Patrol AI knows its remaining route either from
  precomputed nav scalars or by walking the segment list.

### 9.3 IAP / monetization [D-disasm]

- **`IAP.IA_Purchasing.RestorePurchases` @ `0x15ad460`**
  (`disasm/IAP.IA_Purchasing/RestorePurchases.asm`): reads
  `UnityEngine.Application$$get_platform` and compares against two platform
  values (`cmp w0, #8` / `cmp w0, #1`) — the Apple-style restore path is
  **platform-gated**; non-matching platforms fall through to a different
  branch (`0x15ad5c4`). The store-binding slots (`+0xb8 → +0x8/+0x10`) are
  null-checked before use, i.e. restore requires a live store binding.
- `PurchaseTimeoutCoroutine` @ `0x15ad770` exists (34 instructions) —
  purchases have an explicit timeout coroutine, matching the [I] read of
  `IA_Purchasing` as a defensive Unity-IAP wrapper.
- `AdsManager.LoadAd` / `ShowAppOpenAd` / `ReportFullScreenAdDisplayed` are
  disassembled under `disasm/AdsManager/` (surface confirmed in native code;
  SDK call constants not extracted this cycle).

### 9.4 ACTk.Runtime (anti-cheat) [D-disasm]

ACTk is compiled into the game (1,298 `CodeStage.*` symbols in the map) and
its obfuscation primitives are real code, not stripped stubs:

- **`ObscuredInt.Encrypt` @ `0x12ff048`**
  (`disasm/CodeStage.AntiCheat.ObscuredTypes.ObscuredInt/Encrypt.asm`) is
  exactly three instructions:
  `eor w8, w1, w0; add w0, w8, w1; ret` —
  **encrypted = (value XOR key) + key** (decrypt = subtract, then XOR).
- **`ObscuredString.Encrypt` @ `0x12f81d0`**
  (`disasm/CodeStage.AntiCheat.ObscuredTypes.ObscuredString/Encrypt.asm`) is
  a `b`-veneer to `ObscuredString$$InternalEncryptDecrypt` @ `0x1300a18`
  (thunk-following in the pipeline): null-checks string and key, then loops
  per character calling `ObscuredString$$XorAt(str, key, i)`, storing each
  result with `strh` at `str+0x20` (UTF-16 backing store) with bounds checks
  against both lengths — **per-character XOR with a per-instance key**.
- `ObscuredString.GenerateKey` @ `0x12f80dc` (23 instructions) generates the
  per-instance key.
- Detector families (`TimeCheatingDetector`, `InjectionDetector`) appear in
  the symbol map via their `Examples` wiring
  (`CodeStage.AntiCheat.Examples.DetectorsExamples$$OnTimeCheatingDetected`
  etc.), i.e. the game ships ACTk's example scene wiring — the detectors are
  present in the binary; whether production code subscribes to them is still
  an open question (§8.4).

### 9.5 Corrections / refutations

None — no [I] claim was contradicted by the disassembly. Two precision
notes: (a) the `RemainingDistance` fast path returns `navS` (not 0) when
`navLen − navS < 0`, as observed in the `fcsel` (`§9.2`); (b) "escalation
brain" for the dispatcher is confirmed *for helicopter kills* this cycle;
car/officer escalation methods are disassembled but their thresholds were
not analyzed yet.

## 10. Serialized constants (typetree extraction)

**Method:** the committed `assets/monobehaviours/<Class>/<Class>_<path_id>.json`
typetree dumps (7,847 instances, 510 classes) were walked with
`scripts/extract_serialized_constants.py`; every extracted field name+type
was cross-checked against the class's `dump.cs` block (inherited fields
resolved through the base class). Full machine-readable summary:
`docs/serialized_constants_summary.txt` (618 lines, snapshotted alongside
this repo). Confidence tags: the **value** of every constant below is `[D]`
(read from a committed typetree file, cited by path); the **use** is
`[D-disasm]` where a committed `.asm` shows the field being loaded, `[I]`
where the semantic is inferred from the name only.

### 10.1 SwingMechanics — serialized swing physics [D]

All 10 instances (one per player-character prefab, e.g.
`assets/monobehaviours/SwingMechanics/SwingMechanics_15008.json`) carry
**identical values** — one canonical tuning; every field name+type matches
`dump.cs` (zero mismatches). Values shown are the shared values.

Core swing force (the pendulum push):

| Field (offset) | Value | Use |
|---|---|---|
| `SwingForce` (0x48) | **45.0** | `[D-disasm]` — loaded in `disasm/SwingMechanics/GetDynamicSwingForce.asm` @ `0x140b478` (`ldr s8, [x19, #0x48]`) |
| `UseDynamicSwingForce` (0x75) | 1 (true) | `[D-disasm]` — dynamic-force path taken (same method) |
| `SwingForceSmooth` (0x84) | **10.0** | `[D-disasm]` — same method @ `0x140b688` (`ldr s1, [x19, #0x84]`) |
| `swingInterpolation` (0x44) | 0 (None) | `[?]` |

Assist / boost shaping (`[D]` values; `[I]` semantics from names unless noted):

| Field (offset) | Value |
|---|---|
| `SwingAssist` (0x4C) | **10.0** (`[D-disasm]` read in `ApplySwingAssist.asm`) |
| `MoveInputAssistWeight` (0x50) | 0.95 |
| `SwingAssistRotationSpeed` (0x54) | 3.0 |
| `ForwardBoostMultiplier` (0x78) | 1.75 |
| `DistanceBoostMultiplier` (0x80) | 1.8 |
| `UpReduceMultiplier` (0x7C) | 0.65 |
| `SwingReleaseForce` (0x8C) | **25.0** |
| `DistanceFromPoint` (0x90) | 25.0 |
| `forwardForce` / `upForce` (0x168/0x164) | 3.0 / 3.0 |

Web-rope geometry (swing-point search and length):

| Field (offset) | Value |
|---|---|
| `MaxSwingHeight` (0x40) | **80.0** |
| `SwingPointOffset` (0x34, Vector3) | (0, 30, 20) |
| `SwingMaxDistance` (0xE0) | **85.0** (max web length) |
| `SwingMinDistance` (0xDC) | 6.0 |
| `SwingSearchRadius` (0xD8) | 75.0 |
| `SwingMinHeightAboveOrigin` (0xE4) | 2.0 |
| `SwingMinDotInFront` (0xE8) | 0.05 |
| `IdealSwingPointHeightAbovePlayer` (0x108) | 35.0 |
| `MinSwingPointHeightAbovePlayer` (0x154) | 15.0 |
| `ExtraAirborneMinHeightAbovePlayer` (0x120) | 20.0 |
| `WallSideAnchorHeightAbovePlayer` (0x15C) | 22.0 |
| `BuildingSearchOriginHeight` (0x14C) | 1.5 |
| `MaxSwingCandidateColliders` (0x170, int) | 64 |

Swing-point scoring weights (`[I]` semantics from names; all `[D]` values):
`HeightScoreWeight` 7.0 (0x10C), `RooftopPointBonus` 2.5 (0x12C),
`TopPointBonus` 2.0 (0x128), `WallSidePointBonus` 1.0 (0x130),
`SideBiasWeight` 0.75 (0x13C), `SideScoreDifferenceToForcePick` 0.6 (0x144),
`ClosestPointPenalty` 1.5 (0x134), `FrontBuildingMinDot` 0.35 (0xF0),
`SideBuildingMinDot` −0.25 (0xF4), `FrontMinElevationAngle` 18° (0x114),
`SideMinElevationAngle` 30° (0x118), `SidePointMustBeHigherThanFrontBy` 5.0,
`RejectLowAngleSwingPoints` 1.

Swing-start gating:

| Field (offset) | Value |
|---|---|
| `RequiredFallingY` (0x5C) | **−3.0** (must be falling ≥ 3 u/s to start a swing) |
| `RequireAirborneToStartSwing` (0x58) | 1 |
| `RequireNewPressToStartSwing` (0x68) | 0 (hold-to-swing) |
| `JumpSwingGraceTime` (0x60) | 0.25 |
| `ReattachCooldown` (0x64) | 0.2 |
| `MaxSwingVariations` / `ReleaseState` (0xB0/0xB8) | 9 / 16 — consistent with the 17 exit states in ANIMATIONS.md |

Wall-run / wall-jump (the `IsWallRunJumpActive` family from §9.1):

| Field (offset) | Value |
|---|---|
| `WallRunDistance` (0x1F0) | 1.5 |
| `WallRunHeight` (0x1EC) | 1.0 |
| `WallRunMoveSpeed` (0x204) | **20.0** (`[D-disasm]` read in `UpdateWallRunMoveMode.asm`) |
| `WallRunMoveAcceleration` (0x214) | 35.0 |
| `WallRunMoveInputThreshold` (0x1FC) | 0.25 |
| `WallRunDownSpeedMultiplier` (0x208) | 0.5 |
| `WallStickSpeed` (0x598) | 35.0 |
| `WallAttachSpeed` (0x408) | 50.0 |
| `WallRotationSpeed` (0x59C) | 35.0 |
| `MaxWallNormalY` (0x5C8) | 0.68 (what counts as a "wall") |
| `WallRunIntoWallDot` (0x218) | 0.55 |
| `WallRunMinUpDot` (0x22C) | −0.05 |
| `WallRunTopJumpUpVelocity` (0x244) | **25.0** |
| `WallRunTopJumpForwardVelocity` (0x240) | 15.0 |
| `WallRunTopJumpUpForceCurve` (0x250) | 2 keys: (0.0, 1.0) → (0.99, 0.0) — linear force ramp-out |
| `WallRunEndAwayForce` / `ForwardForce` / `UpForce` (0x2AC/0x2A8/0x2B0) | 15.0 / 15.0 / 15.0 |

Air-zip subsystem — **serialized but disabled** (`EnableAirZipSystem` (0x738)
= **0** on all 10 instances): full tuning present and dormant —
`AirZipBoostForwardVelocity` 60.0, `AirZipMaxHorizontalSpeed` 42.0,
`AirZipMinForwardSpeedAfterBoost` 26.0, `AirZipBoostUpVelocity` 15.0,
`AirZipBoostAssistAcceleration` 18.0, `AirZipBoostAssistDuration` 0.22,
`AirZipActiveDuration` 2.0, `AirZipAirHoldDuration` 0.75,
`AirZipAirHoldLinearDamping` 5.5, `AirZipTargetMaxDistance` 160.0,
`AirZipTargetProbeRadius` 25.0, `AirZipCooldown` 1.0, `AirZipSwingCooldown`
1.3, `AirZipFallbackDistance` 50.0, `AirZipTargetStartHeight` 1.2.
Dive subsystem likewise **disabled** (`EnableDiveSystem` (0x93E) = **0**):
`DiveCooldown` 0.45, `DiveSwingCooldown` 2.0, `DiveMinDropHeight` 25.0,
`DiveDropCheckDistance` 35.0, `DiveForwardInputThreshold` 0.35,
`DiveGroundNormalDot` 0.55, `DiveForwardVelocityDot` 0.25.
`[I]` whether any character/skill re-enables these at runtime.

Web-line visual curve: `SwingWebCurve` (0x98, AnimationCurve, 3 keys)
(0.004, 0.15) → (0.75, 0.001) → (1.0, 0.0) — the web droops ~15% of length
at the anchor end and straightens along the rope. Top-edge climb curves:
`TopEdgeClimbArcCurve` (−0.005, 0.0) → (0.5, 1.0) → (1.0, 0.0) (arch),
`TopEdgeClimbMoveCurve` (0, 0) → (1, 1) (ease), `TopEdgeClimbMoveDuration`
0.7, `TopEdgeClimbArcHeight` 1.0.

**Cross-check with the `Velocity > 30` gate (ANIMATIONS.md):** there is
**no 30.0 velocity-threshold field** in `SwingMechanics` serialization. The
`Velocity > 30` condition is an **animator-controller transition condition**
on the `WebCrawler` controller (an animation asset — that controller *is*
the serialization of that threshold, per ANIMATIONS.md). The layers are
consistent, not contradictory: the animator decides *which landing
animation plays* on release; the physics side's nearest serialized motion
constants are `WallRunMoveSpeed` 20.0 and `AirZipMaxHorizontalSpeed` 42.0
(the latter dormant). Documented as a **match at the architecture level**
(speed-gated release → exit-state selection), with the exact 30 threshold
living in the controller, not the component.

### 10.2 Grapple family [D]

`GrappleTargetFinder` (10 instances, e.g.
`assets/monobehaviours/GrappleTargetFinder/GrappleTargetFinder_14925.json`,
identical values): `maxDistance` 100.0 (0x30), `minDistance` 6.0 (0x34),
`xzRadiusMaxDistance` 80.0, `maxUpwardDifference`/`maxDownwardDifference`
120.0 each, `maxSegmentAngleFromPlayer` 80°, `upwardPreferenceWeight` **4.0**
(grapple strongly prefers upward targets), `forwardAngleWeight` 0.5,
`screenDistanceWeight` 0.5, `worldDistanceWeight` 0.1,
`verticalDifferenceWeight` 0.03, `pointReachThreshold` 0.64,
`segmentReachThreshold` 0.32, `sphereCastRadius` 0.15, `occlusionPadding`
0.75, `aimScreenYOffset` 0.12.

`GrappleInfo`: 1,007 polyline waypoint instances (grapple path nodes across
the city), `Weight` 1.0, variable `ClosePolyline` / node counts.

`WebZipAttackAbility` (10 instances; fields inherited from `Ability`,
dump.cs offsets: `unlimited` 0x20, `InputName` 0x28, `MaxQuantity` 0x3C):
`MaxQuantity` 5, `unlimited` **1**, `InputName` "AttackWebZip",
`isUnlock` 0 — the web-zip attack ships unlimited but locked pending unlock.

### 10.3 Web-rope sine wobble [D]

`PendulumBehavior` (`.../PendulumBehavior_14744.json`) and `SwingBehavior`
(`.../SwingBehavior_14750.json`) — both `: BehaviorScriptableSine`
(dump.cs TypeDefIndex 13525/13531; fields inherited: `baseAmplitude` 0x24,
`baseFrequency` 0x28, `baseWaveSize` 0x2C): pendulum wobble amplitude
**24.7** / frequency **3.1** / wave 0.2; swing-line variant 22.74 / 3.65 /
0.171. These drive the LineRenderer rope wobble, not the physics.

### 10.4 Combat damage constants [D]

`HitData` (dump.cs TypeDefIndex 45; `Damage` @ struct+0x14) is embedded in
`Attack` @ 0x38 and `HitBox` @ 0xE0 — **damage numbers are serialized per
attack**:

- **`Attack.hitData.Damage`** across all 37 `assets/monobehaviours/Attack/`
  instances: **0.0 ×2, 5.0 ×8, 10.0 ×14, 15.0 ×8, 25.0 ×4, 30.0 ×1** — a
  clean damage ladder (0 = grab/throw-style contact, 10.0 the standard
  combo hit). HitBox-side `hitData.Damage` (39 instances) is 0/5.
- **`EnemyHealth.MaxHealth`** (`CharacterHealth.MaxHealth` @ 0x28;
  6 instances in `assets/monobehaviours/EnemyHealth/`): **100.0 or 1000.0**
  — two enemy tiers (10× ratio).
- Hit feel: `hitData.HitPause` 0.1 (×34 of 37) / 0.15 / 0.25;
  `hitData.RecoverTime` 0.2–0.95 (0.3 ×15, 0.4 ×9 dominant) with
  `UseRecoverTime` = **0** — dump.cs's own tooltip documents that when
  enabled, an accepted hit blocks ALL later damage for RecoverTime seconds;
  it ships disabled for normal hitbox-window attacks.
- `Attack` (37 instances): `NextAttackTime` 0.15–0.4 (combo timing),
  `SphereRadius` 3.0 / `BoxHalfExtents` (2, 1, 2) attack reach,
  `hitData.DeathStateID` 0/1/2 (kill-state selector), `CameraShakeImpact`
  1.0/2.0, `isDodgeAble` 0 on all, `AutoFaceCurrentEnemy` 1.
- `HitBox` (39 instances): `Sphereradius` 0.5–2.77, `BoxSize`
  (0.5, 1.93, 0.7), `DefaultRepeatInterval` 0.5, `FriendlyFire` **0**,
  `HurtBoxLayerName` "HurtBox", `HasHurtBox` 1/0.
- Combo/dodge brain (`EnemyCombatMechanics` : `CombatMechanics`, 6
  instances; inherited offsets from `CombatMechanics`):
  `ComboAttackCount` **3** (0x38, `[D-disasm]` read in
  `disasm/CombatMechanics/InitHitBox.asm` and `ctor.asm`),
  `AttackBufferSeconds` **0.4** (0x74, `[D-disasm]` read in
  `QueueAttackTap.asm` and `get_AttackRequested.asm`),
  `AttackIntentDeadZone` 0.25 (0x78), `EnemyAutoLookRadius` 5.0 (0x40),
  `DamageReceiving` 0 (0x37).
- Per-enemy dodge: `aggressiveDodge` 0–0.35, `dodgeCooldown` 0/0.6/1.0,
  `alwaysDodge` 0/1, `rayDistance` 2.5 (`EnemyHealth` block, offsets 0xD8–0xE8).
- The `Damage` component class (64 instances) is the **knockback /
  physics-on-hit** component, not the damage number: `Direction` Vector3
  push (e.g. (0,0,−2)…(0,0,−10)), `m_ForceMode` 0/1, `DamageRange` MinMax
  0–1, `FreezeRotationRange`, `Range` windows per hit location.
- **Damage model** `[I]` (structure consistent, application code not yet
  disassembled): serialized per-hit `HitData.Damage` subtracted from
  `CharacterHealth.CurrentHealth` (clamped at `MinHealth` 0), with
  `RecoverTime`/`HitPauseTime` coroutines on `CharacterHealth` (its nested
  `<HitPauseTime>d__46` / `<RecoverTimeRoutine>d__31` classes in dump.cs)
  and per-enemy dodge chance rolling on incoming `isDodgeAble` hits.
- **Disasm coverage gap:** `Attack`, `HitBox`, `EnemyHealth`,
  `CharacterHealth` were **not** in the 3,692-target list (only
  `CombatMechanics` was) — any damage multiplier/armor step inside those
  classes' code is unverified. A future disasm run should add them as
  targets; the serialized values above need no code to be authoritative
  for the *numbers*.

### 10.5 Remaining gaps

- `SwingMechanics` has ~220 additional private fields absent from the
  typetrees (runtime state: `_smoothedSwingForce`, `_timeSinceUngrounded`,
  timers) — expected; they are not constants.
- Gravity: no serialized gravity multiplier in the swing family — the
  pendulum pushes (`SwingForce` etc.) act under whatever Rigidbody gravity
  the character prefab sets (a component property, not a script field).
- Whether the disabled air-zip/dive subsystems are re-enabled for any
  character/skill — `[I]` open.
- Speed-FX thresholds observed but out of scope for physics:
  `CharacterCombatFXProfile.Audio.MinActivationSpeed` 12.0 /
  `FullIntensitySpeed` 40.0 (26 instances).
