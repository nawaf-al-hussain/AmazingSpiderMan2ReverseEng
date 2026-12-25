# Gameplay Logic — Spider Fighter 3

**Status: class-surface pass + decompile-confirmed findings.** Markers:
**[D]** = decompile-confirmed (cites a `.c` file under `code/ghidra_project/`);
**[I]** = inferred from the class surface; **[?]** = still uncertain.
The decompile set lives in `code/ghidra_project/decompiled/` (the original
146 Analytics-only set) and `code/ghidra_project/decompiled_gameplay/`
(432 methods across 28 namespaced gameplay classes — see "Target-list bug"
in the decompile-confirmed section for why two sets exist).

## Architecture

- **Dependency injection via Zenject** (`Zenject.dll`, types 17,800–18,676): game
  services are composed through `[Inject]` constructors — e.g. `PlayerController.Construct(ICameraManager, IInputManager)`
  (dump.cs, TypeDefIndex 5010). Core services live behind `I*` interfaces
  (`IAnalyticProvider`, `IGameFeaturesConfiguration`, `IInventoryService`...).
- **Unit/UnitComponent composition**: `PlayerController : UnitComponent`, with a
  `Dictionary<string, SkillFamily> _skillFamilyDictionary` — gameplay is organized
  around units (player/enemies) carrying swappable skill families. **[inferred]**:
  skills are data-driven `ScriptableObject`-like models (`WebSwingSkillModel`,
  `ReleaseWebSwingJumpSkillModel` exist as separate Model classes).
- **MoreMountains.Tools** (Corgi Engine / Feel utility library) and **spine-unity**
  (Spine 2D skeletal animation runtime) are shipped; **[inferred]** character
  animation is at least partly Spine-driven, not exclusively Mecanim.
- Main code assemblies: `Game.Scripts.dll` (5,655 types), `Assembly-CSharp.dll`,
  `Fighting.Common.Metagame.dll`.

## Traversal / web-swing

Class surface (all in dump.cs):

- `WebSwingSkill`, `WebSwingSkillModel` — the swing is a **skill** in the skill-family system.
- `WebSwingPivotCalculator` + `WebSwingPivotCalculatorConfig` + four score appliers:
  `WebSwingPivotByArcClearanceScoreApplier`, `...ByDistanceScoreApplier`,
  `...ByInputDirectionScoreApplier`, `...ByVelocityScoreApplier`.
  **[I]**: swing anchor selection is a weighted scoring over candidate
  pivots (distance from player, arc clearance, input direction alignment, current
  velocity) — exact weights/algorithm need decompilation (5b target).
- Camera integration: `CinemachineWebSwingExtension`, `CinemachineWebSwingAimDamping`,
  `CinemachineWebSwingHorizonTilt`, `CinemachineWebSwingVerticalTilt`,
  `CinemachineWebSwingSpeedTurbulence` — swing feel is partly camera-side.
- `ActiveSwingVersionPresetService` **[I]**: multiple swing-feel presets switchable at runtime.
- `ReleaseWebSwingJumpSkill` — releasing a swing with a jump boost is its own skill.

### Decompile-confirmed findings — web-swing

- **Weighted scoring confirmed [D]**: each applier's `CalculateScoreFor`
  computes a geometric term and multiplies it by a per-applier weight fetched
  from its config interface:
  `decompiled_gameplay/GameServices.WebMovement.V2.PivotsScoring.WebSwingPivotByDistanceScoreApplier/CalculateScoreFor__40c0448.c`
  — `fVar19 = SQRT(dx*dx + dy*dy + dz*dz) * fVar19` where the multiplier is
  `(*(code *)*puVar4)(plVar10,puVar4[1])`, an interface-property call into
  the applier's config (the `0x10` field of the applier holds the config
  interface ref, dispatch via the il2cpp interface-slot loop). The four
  appliers (arc clearance, distance, input direction, velocity) each follow
  this exact pattern:
  `.../WebSwingPivotByInputDirectionScoreApplier/CalculateScoreFor__40c0590.c`,
  `.../WebSwingPivotByArcClearanceScoreApplier/CalculateScoreFor__40c0218.c`,
  `.../WebSwingPivotByVelocityScoreApplier/CalculateScoreFor__40c072c.c`.
- **Candidate pipeline confirmed [D]**: `WebSwingPivotCalculator` exposes
  `TryCalculatePivot` → `TryGetBestPivot` → `CalculateScoreFor` with
  candidate validation (`IsValidCandidate`, `IsVisibleFrom`,
  `CalculateFrustum`) and environment queries (`GetPointsInVolume`,
  `GetPointsOnEnvironment`, `TryGetHitPointBySphereCast`) — the anchor search
  sphere-casts into the environment, collects volume points, scores each
  candidate and takes the best:
  `decompiled_gameplay/GameServices.WebMovement.V2.WebSwingPivotCalculator/TryCalculatePivot__40bdb68.c`
  (710-line decompile, spot-verified against raw disasm — see
  `code/ghidra_project/verification/spot_check_WebSwingPivotCalculator_TryCalculatePivot.md`).
- **Distance bounds are dynamic [D]**: `GetMinPivotDistance` /
  `GetMaxPivotDistance` are not constant getters — both take `(float, float)`
  parameters and compute the effective bound from config fields plus runtime
  arguments (signature in
  `decompiled_gameplay/GameServices.WebMovement.V2.WebSwingPivotCalculator/GetMinPivotDistance__40bf598.c`;
  `.../GetMaxPivotDistance__40bff44.c`), i.e. min/max anchor distance varies
  with swing state, it is not a fixed radius. `WebSwingPivotCalculatorConfig`
  exposes ~16 properties read through these getters.
- **Pendulum math confirmed [D]**: `CalculatePendulumPointFromRawPoint`
  exists alongside `CalculateHandFor` and `CalculateWorldInputDirection` —
  the swing is modeled as a pendulum from the anchor to the hand
  (`.../CalculatePendulumPointFromRawPoint__40bf28c.c`,
  `.../CalculateHandFor__40bf63c.c`).

## Combat

- 41 `*Combat*|*Fight*` classes; 160 `*Enemy*|*Thug*|*Gang*|*Criminal*` classes.
- `PlayerController` consumes raw input (`InputEvent(string actionName, ButtonState state, float duration)`,
  `DirectionSignal(Vector2)`) and routes through the skill-family dictionary
  **[I]**: button actions map to skills by name.
- `Fighting.Common.Metagame.dll` + 389 `*Mission*|*Quest*` classes — the mission
  system is the biggest single domain by class count.
- 31 `*Boss*` classes; `missionenvironments_*` Addressables bundles (see APK_RECON)
  name boss arenas (`barenafifthboss`, `bankboss`, `sandman`, `golems_crystal_camp`...).

### Decompile-confirmed findings — combat / missions

- **Player input routing confirmed [D]**: `PlayerController::InputEvent`
  looks the action name up in a map (`func_0x07ff94f0` pattern — the same
  string→X lookup used by `CheatMenuPresenter::InputEvent`) and gates on
  input state == Pressed before dispatching into the skill system:
  `decompiled_gameplay/Project.Scripts.Units.Player.PlayerController/InputEvent__433f850.c`
  (guard `PTR_DAT_087c6388` init set of 5 classes, then the same
  string-map lookup + state check as the cheat menu).
- **Encounter loop with timers [D]**: `EncounterMissionService` is a spawn
  loop with skip/timing controls — `GetNewEncounterTimer`,
  `GetSkipEncounterTimer`, `SpawnLoop`, `SpawnClosest`, `SpawnMission`,
  `SkipEncounter`, `MissionCompleteHandler`, `FailCurrentMission`,
  `DestroyCurrentMission` (method surface + decompiles in
  `decompiled_gameplay/GameServices.EncounterMission.EncounterMissionService/`).
  The presence of paired `GetNewEncounterTimer`/`GetSkipEncounterTimer`
  strongly implies the loop advances either on timeout or player-skip [D for
  surface, I for semantics].
- **Cheat hooks into missions confirmed [D]**: `CampaignMissionService`
  has `CompleteCurrentCampaignByCheats` and `EncounterMissionService` has
  `SpawnByCheats` — the shipped cheat menu can force mission completion and
  enemy spawns (`decompiled_gameplay/GameServices.CampaignMissionService/CompleteCurrentCampaignByCheats__40a8c58.c`,
  `.../GameServices.EncounterMission.EncounterMissionService/SpawnByCheats__418ace8.c`).
  This is decompile-confirmed proof the cheat menu is wired to live game
  services, not dead UI.
- **Hero team lifecycle [D surface]**: `HeroesTeamManager` decompiles show
  spawn/teardown state — `Initialize`, `Enable`, `Disable`, `Dispose`,
  `DisposeTeamSpawnOnLanding`, `DisposeWaitForEnemiesSpawn`, `KillActiveHero`,
  `OnBattleStateChanged`, `CheckBlockStatus` (28 methods in
  `decompiled_gameplay/GameServices.HeroesTeam.HeroesTeamManager/`) —
  hero teams spawn on landing and are torn down per battle-state change [I for
  the semantics, D for the method set].

## Monetization / IAP

- 103 `*Purchase*|*Iap*|*IAP*` classes, including `IAPGuardClient : IIAPGuardClient`,
  `IAPGuardClientConfig : ScriptableObject`, `IAPGuardPurchaseData`,
  `IAPProductCatalog`, `IAPMonoBehaviourUtil`, Unity IAP (`IapException` hierarchy).
- **IAPGuard** is a receipt-validation / anti-fraud layer **[inferred: vendor SDK,
  string literal `iapguard` present]**.
- 165 `*Shop*|*Store*` classes; 31 currency/wallet classes.

### Decompile-confirmed findings — IAP receipt validation

- **Async receipt validation confirmed [D]**:
  `IAPGuardClient::ValidateReceipt` is the async entry point — the decompile
  is the standard il2cpp async wrapper, with the real logic in the
  `<ValidateReceipt>d__3` state machine (`MoveNext`/`SetStateMachine` targets
  in the same export dir:
  `decompiled_gameplay/InAppPurchases.IAPGuard.IAPGuardClient/ValidateReceipt__406b840.c`;
  spot-verified — see
  `code/ghidra_project/verification/spot_check_IAPGuardClient_ValidateReceipt.md`).
- **Receipt payload structure confirmed [D]** (dump.cs cross-ref): the
  `ValidateReceiptRequest` DTO carries `store`, `bid`, `pid`, `type` string
  fields (offsets 0x10/0x18/0x20/0x28) — a vendor receipt-validation
  request shape, not Google Play billing JSON, consistent with the
  third-party IAPGuard SDK inference [D for the field set; the "vendor SDK"
  identity stays [I]].

## Developer cheat menu (shipped in release build)

`CheatMenuPresenter`, `CheatPanelRefresher`, `CheatOptionAttribute` plus per-domain
options classes: `WebSwingCheatOptions`, `CharacterCheatOptions`,
`CharacterSkillsCheatOptions`, `CampaignMissionCheatOptions`, `ArenaCheatOptions`,
`BattlePassCheatOptions`, `AdCheatOptions`, `AnalyticsCheatOptions`,
`AddressablesCheatOptions`, `AvgPerformanceCheatOptions`... — a full dev cheat
menu is compiled into the release binary. **[I]**: gated at runtime
(presumably by build flag or remote config); how it's gated is a 5b decompile target.

### Decompile-confirmed findings — cheat menu gating

- **Not gated by remote config or build flag at the presenter level [D]**:
  `CheatMenuPresenter::Construct` injects its dependencies and wires up input
  handling with no gating check of any kind — the class-init guard, a
  `this+0x68` field write, then immediately the input subscription
  (`decompiled_gameplay/Utility.CheatMenuPresenter/Construct__3de24f0.c`).
- **Cheats bind to input actions outside the normal map [D]**:
  `CheatMenuPresenter::InputEvent` returns early unless state == Pressed AND
  the action-name lookup in the presenter's action map (field `this+0x60`)
  *fails* (`func_0x07ff94f0(param_2, this+0x60, 0)` result bit 0 clear):
  `decompiled_gameplay/Utility.CheatMenuPresenter/InputEvent__3de2610.c`
  (spot-verified, see
  `code/ghidra_project/verification/spot_check_CheatMenuPresenter_InputEvent.md`).
  The menu therefore listens for its own hotkey actions, which are not part of
  the gameplay input map — the "gate" is simply that cheat hotkeys exist in the
  input configuration and are routed to this presenter.
- **Cheats drive live game services [D]** — see the mission section:
  `CompleteCurrentCampaignByCheats`, `SpawnByCheats`, plus `CheatOptions`
  classes per domain. The earlier "[I] gated by build flag or remote config"
  inference is **corrected**: no such gate exists in the decompiled presenter
  or its input path; whether the cheat hotkeys appear in the shipped input
  asset is a separate question [?] (input-map asset analysis, future work).

## Save / persistence

- 75 `*Save*|*Persist*` classes (names TBD in 5b; no `ProtectedPlayerPrefs`-style
  class surfaced by that name in this game — do not assume the prior project's
  GUPS class applies here).

### Decompile-confirmed findings — cloud save

- **Cloud save is opt-out, not opt-in [D]**: `CloudSaveManager::get_IsCloudSaveAllowed`
  defaults to `true` and only returns false when a feature-flag lookup
  explicitly disables it (`func_0x07b7fc1c` flag check, then `func_0x07b7f650`
  reads the flag value; the check is two-stage: flag exists → read value):
  `decompiled_gameplay/Features.CloudSave.CloudSaveManager/get_IsCloudSaveAllowed__43104d8.c`.
- **Full async save lifecycle [D]**: `CloudSaveManager` decompiles to a
  complete async pipeline — `InitializeAsync`, `LoadCloudSaveAsync`,
  `CheckCloudSyncAsync`, `PushAsync`/`Push`/`ForcePushAsync`,
  `TryRestoreFromCloud`, `ResetCloudAsync`, `ReportStartupRestore`,
  `DisableCloudSave`/`EnableCloudSave`, envelope building in
  `BuildLocalEnvelope` (18 methods in
  `decompiled_gameplay/Features.CloudSave.CloudSaveManager/`).
  `BuildLocalEnvelope` + `TryRestoreFromCloud` implies local-first writes
  with cloud push/restore [I for the exact sync semantics].
- The async methods are thin wrappers that set up async state machines
  (il2cpp `AsyncTaskMethodBuilder` pattern visible in
  `.../LoadCloudSaveAsync__43108d4.c` — stack struct + builder init) [D].

## Ads

- AppLovin MAX mediation (AppHub service in the manifest), Meta AudienceNetwork
  dex, Pangle (`libpglarmor` = bytedance pglcrypt), Adjust attribution
  (`libsigner`), `AdWatch*` analytics events on `Analytics` (e.g. `AdWatched`,
  `AdWatchTriggered`, `AdTokenUsed`, `AdWatchPaid`, `AdWatchFailed`, `AdLoaded`,
  `AdLoadFailed`) — rewarded-video economy visible from the `Analytics` class surface.

## 5b decompile-confirmed facts (Ghidra, `code/ghidra_project/decompiled/`)

- **Decompilation verified byte-consistent**: `Analytics::set_BaseAnalyticProvider`
  (`decompiled/Analytics/set_BaseAnalyticProvider__3dc9f90.c`) writes
  `*(this + 0x28) = value` — identical to the raw ARM64 disassembly
  (`str x1, [x0, #0x28]!`) and to dump.cs's `// 0x28` field offset for
  `<BaseAnalyticProvider>k__BackingField`. All exported headers record the
  ELF VA and Ghidra image-base translation (delta `0x100000`).
- **Confirmed (class-surface inference upgraded)**: `Analytics` is the
  singleton analytics facade — `get_Instance`, Zenject `[Inject] Construct`
  and provider setters (`set_BaseAnalyticProvider`,
  `set_GameConfigVersionProvider`, `set_InAppPurchaseStatsProvider`,
  `set_InventoryService`) decompile exactly as the class surface suggested.
- **Economy event set confirmed**: the decompiled `Analytics` methods show the
  full monetization event surface — `InAppPurchase`,
  `InAppPurchaseProcessed`, `InAppPurchaseContentApplied`,
  `InAppPurchaseRestored`(+`ButtonClick`), `AdWatched`,
  `AdWatchTriggered`, `AdTokenUsed`, `AdWatchPaid`, `AdWatchFailed`,
  `AdLoaded`, `AdLoadFailed`, `Watched10RewardedAdsInFirstDay`,
  `LevelStarted/Accepted/Completed/Failed`, `HeroUnlocked`, `SkillUnlocked`,
  `HeroSenseUsed`, `CutsceneStarted/Skipped`,
  `LocationGraffiti*`, `LocationLootBox*`, `GeneratorDestroyed`.

## Target-list bug (found while completing the export) — IMPORTANT

The committed `scripts/make_ghidra_inputs.py` target matcher only compared
**bare** class names against `TARGET_CLASSES`, but this game's gameplay
classes are namespaced (`GameServices.WebMovement.V2.WebSwingPivotCalculator`,
`Utility.CheatMenuPresenter`, `InAppPurchases.IAPGuard.IAPGuardClient`,
`Features.CloudSave.CloudSaveManager`, `Project.Scripts.Units.Player.PlayerController`).
Consequently the original 146-target list was **`Analytics`-only** (137
Analytics + 9 `Analytics.<>c`) — every "146 gameplay targets" claim in the
prior docs actually described the Analytics facade. The full export of that
list (146/146, 60 byte-identical to the committed files, 86 new) is complete
and reproducible, but it is **not** the gameplay coverage the prior session
intended.

The real gameplay set was exported as
`code/ghidra_project/decompiled_gameplay/` — **432/433 methods across 28
namespaced classes** (WebSwing pivot system incl. all four score appliers,
PlayerController, mission services, HeroesTeamManager, CloudSaveManager,
CheatMenuPresenter, IAPGuardClient; one decompile failure documented in the
manifest: `CampaignMissionDatabase::GetMissionIndex` @ `0x41991cc`).
The fixed matcher is `scripts/make_gameplay_targets.py` (suffix match on
class leaf name); the buggy selector is kept in `make_ghidra_inputs.py` for
the symbols file, which is unaffected.

## 5b decompile target list (planned → DONE)

1. ~~`WebSwingPivotCalculator` + score appliers — swing anchor algorithm.~~
   **DONE** — `decompiled_gameplay/GameServices.WebMovement.V2.WebSwingPivotCalculator/`
   (18 methods) + 4 applier dirs under `.../PivotsScoring/`.
2. ~~`PlayerController` input routing + skill dispatch.~~
   **DONE** — `.../Project.Scripts.Units.Player.PlayerController/` (9 methods).
3. ~~`CheatMenuPresenter` gating logic.~~
   **DONE** — `.../Utility.CheatMenuPresenter/` (4 methods; no build-flag/remote
   gate — see the cheat-menu section above).
4. ~~`IAPGuardClient` receipt validation.~~
   **DONE** — `.../InAppPurchases.IAPGuard.IAPGuardClient/` (4 methods).
5. ~~Mission progression service + save persistence.~~
   **DONE** — `GameServices.CampaignMissionService/` (12),
   `GameServices.EncounterMission.EncounterMissionService/` (31),
   `Features.CloudSave.CloudSaveManager/` (18).
