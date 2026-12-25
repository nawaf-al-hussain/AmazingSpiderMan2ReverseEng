# GAMEPLAY LOGIC — OverPeak (com.rusergames.overpeak v0.6)

Findings graded: `[D]` = read from committed artifacts (dump.cs / extracted
assets, cited); `[D-disasm]` = capstone disassembly of libil2cpp.so (cited
`.asm` path); `[I]` = inference from class surface only.

## 1. Hero: `PeakController` + `PeakState` (the player)

- `PeakController : MonoBehaviour` (dump.cs 373780): 10-layer animator (see
  ANIMATIONS.md — 230 states: `Attack1..5`, `ChargePunch_Loop/_End`,
  `SliceHead/SliceSpine/HeadSmash/HeadLaser/Laser` execution moves, flight
  `Air.Flight.*`, hover, `Dead.LoseControl`, nullite damage states).
- `PeakState : MonoBehaviour` (dump.cs 374242) **[D]** — the hero's stat block:
  - `MaxHealth = 100` (const), `Health` [Range 0-100], `Energy` [Range 0-100]
  - `ENERGY_RECOVERY_SPEED = 10`, `ENERGY_FULL_DRAIN_WAIT_TIME = 5`
  - `FRONT_SURFACE_BUILDING_HOLE_ANGLE_THRESHOLD = 45`,
    `WALL_HIT_LOCK_DURATION = 0.25`
- `PeakState.State` enum **[D]**: `Locomotion=0, Hover=1, Flight=2` — the
  hero's three movement regimes (matches the animator's `Air.Flight.*` /
  `Air.Hover` / ground families).
- `PeakState.LaserType` enum **[D]**: `Normal, Air, Fire, Freeze, Posion` —
  five laser damage types (typo "Posion" is in the shipped code).
- `PeakState.LiftObject` enum **[D]**: `None, Pedestrain, Vehicle` — the
  hero can lift and throw pedestrians/vehicles (`CarLift_Impact` anim state).
- `PeakState.EnergyConsumption` **[D]**: `CHARGE_PUNCH = 40` energy cost;
  skill IDs `_flight`, `_charge_punch`; `FLIGHT_BOOST_LEVEL = [50, 45, 40,
  35, 30, 25]` and `CHARGE_PUNCH_LEVEL = [0.12, 0.135, 0.145, 0.16, 0.18,
  0.2]` **[D — solved 2026-12-20]**: both are `static readonly float[6]`
  initialized from RVA data in the metadata default-value blob. Attribution
  chain: `EnergyConsumption$$.cctor` (asm/EnergyConsumption__cctor.asm)
  stores array#1 (handle stub 0x21) at static offset 0x0 = FLIGHT and
  array#2 (stub 0x3d) at 0x8 = CHARGE (dump.cs 374210-374211); the stub
  encoding `stub = 29 + 2*(fieldRow − 17732)` was calibrated on the three
  known TextureBundleCipher rows (17732→0x1d, 17735→0x23, 17742→0x31) and
  predicts row 17734 → `[50..25]` (independently confirmed by content scan)
  and row 17748 → `[0.12..0.2]` (scripts/op_ladder_attribute.py).

## 2. World/crime constants (`PeakConstants`) [D]

`SWAT_CALL_TIME = 8` (seconds), `SWAT_CALL_RESET_DISTANCE = 250`,
`CRIME_RESET_DISTANCE = 400`, `OUTOFBOUND_Y_LOW = -100`,
`AUTO_DESTROY_OFFSCREEN_TIME = 10`, `GRAVITY = 20`, biplane/plane indices,
interaction selectors (`RANDOM_INTERACTION = -1`, `NO_INTERACTION = -2`),
`[UNLOCKED]/[SKILL]/[SELECTED]` save prefixes.

Crime/SWAT loop [I from class surface]: `GenericPedestrian.<_CallSWAT>d__85`
(pedestrians call SWAT), `SwatCopter` (rope-repelling SWAT helicopter,
`RopeLand` coroutine), `CrimeThugQuest : QuestInstance`, `EnemyManager`,
`FlyingEnemy`, `InfantBoss`, `BossHealthBar`, `HealthRestorePoint`.

## 3. Combat system [I]

Class surface: `Peak_Combat` (coroutines `<CheckHit>d__22`,
`<_MoveToTarget>d__26` — hit windows and homing), `PeakCombatTarget`,
`HitBox : MonoBehaviour` (dump.cs 380323, `CheckHit(Collider)`),
`InfantBoss` fields `DamageRadius` (0x70), `DamageFlashDuration` (0x94).
Damage numbers are not serialized in dump.cs surface — expect per-attack
MonoBehaviour/ScriptableObject values (the same pattern as the heroes'
`HitData`); a typetree pass over the 16,102 extracted MonoBehaviours is the
next-session step. Energy-gated specials: `Laser(PeakProjectile)`,
`ChargePunch_Check()`, `ConsumeRate(float)` — energy pool = 100, drain
`CHARGE_PUNCH=40`.

## 4. Quests / progression [I]

159 quest-family classes (largest family in the game): `QuestInstance`
subclasses (`CrimeThugQuest`, `BuildingFireQuest`, `ChaseQuest`,
`SpawnRoomQuest`...), `SkillData`/`SkillGroupData`/`SkillMenuManager`
(skill tree), `AISpawner`/`AISpawnerZone`, `CurrentPlayer` (Google Play
Games account: `PlayerAccountService*` — Google Play v2 SDK).

## 5. TextureBundleCipher — the RUSRTEX1 container (see FILE_FORMATS.md)

ChaCha20-variant stream cipher fully recovered `[D-disasm]`
(`asm/TextureBundleCipher__*.asm`): standard ChaCha quarter-rounds
(rotl 16/12/8/7 as ror 16/20/24/25), 10 double rounds, 64-bit block
counter, 12-byte nonce; 96-byte header (magic `RUSRTEX1`, version 1,
nonce/salt/keycheck); `Unmask: plain[i] = masked[i] ^ (31*i+7) ^ KeyMask[i]`
— masked 32-byte key extracted `[D]` from the `TextureBundleBindings`
ScriptableObject (475 textures, 412 material bindings). The final
`KeyMask`/`CheckPlain` statics materialize only at runtime (InitializeArray
from FieldInfo) — payload decryption still blocked; the full break needs a
dynamic run (device/emulator) or a deeper il2cpp runtime-data recovery.

## 6. Open questions

1. Damage numbers per attack (need MonoBehaviour typetree pass).
2. RUSRTEX1 `KeyMask`/`CheckPlain` runtime-only constants (emulator run or
   il2cpp FieldInfo data recovery).
3. Google Play v0.72 vs APKPure v0.6 delta (IAP/quest tuning may differ).
