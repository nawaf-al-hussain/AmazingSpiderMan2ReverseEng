# ANIMATIONS — OverPeak (com.rusergames.overpeak v0.6)

Source: 11 `AnimatorController`s + 10 `AnimatorOverrideController`s +
33 `Avatar`s in `data.unity3d`; parsed from the `ControllerConstant` graph
(`assets/extract/controllers_full.json`, `scripts/op_controllers.py`).

## Player controller: `PeakController` (the "Jason Fieldway / Subject OP" hero)

10 layers, 105 clip references, 424 TOS entries, **230 distinct states, 195
transition edges** (recovered from the TOS `A -> B` pairs).

Combat state family (`Attack.*`):
`Attack1..Attack5` combo chain, `ChargePunch` (+`_Loop`/`_End`),
`HeadLaser_E1`, `HeadSmash_E1`, `Laser_E1`, `NPC_Smash` (+`_OLD`),
`SliceHead_E1`, `SliceSpine_E1` (execution moves), `kick3/kick4`,
`punch2..punch5`, `uppercut2`, `slam1`, `Dap_G1`, `DapHug_G1`, `Hug_G1`,
`HiFi_G1` (finisher/interaction moves), hurt reactions `Attack.Hurt.HitFly`,
`Push_Back_Air`, `Push_Back_Ground`, null/reset `Attack.Null`.

Flight/movement family: `Air.Flight.{Flight, FlyStart, Brake, Turn180_L,
Turn180_R, WallHit}`, `Air.Hover`, `Additive.{Flight, FlightTurbo, Hover}`,
`LandBoost`, `Hover`, `Interaction`, `Dead.LoseControl`, `PropHit`,
`Push_Back_Air`, `ChargePunch` family, `NulliteState` -> `NulliteDamage_End`
(nullite = the game's energy/material, per texture names `nullitecrystal`),
`OneShotAdditive.CarLift_Impact`, `SecondaryAdditive.*`.

Hand-front-flight additive set: `HandFrontFlight/{D,F,L,R,U}` — directional
flight-lean additive layers, and `Superhero Flight/Fastmove/Lean/{U,D}` —
turbo-lean additives.

Other layers/controllers:
- `BasePed` (7 layers, 63 clips, 251 TOS) — pedestrian/NPC locomotion.
- `Nullem` (2 layers, 7 clips) — enemy "Nullem".
- `SkinlessMutant` (3 layers, 16 clips) — enemy type.
- `Camera` / `CameraMenu` (3 / 1 layers) — camera anims (shake/zoom).
- `Logo`, `Peak MainMenu`, `Peak Menu`, `DecorPed`, `AnimatedAeroplane` — menu
  and decoration loops.

AnimatorOverrideControllers: `Female_01..05`, `Male_01..05`, `Thug_01` —
crowd-variant clip remapping on `BasePed`.

## How animations are triggered [I]

`dump.cs` `PeakController`-adjacent classes: the game drives the hero
Animator through generated code (`Animator.SetTrigger`/`SetInteger` call sites
in `Assembly-CSharp`, e.g. the `CharacterSkillManager`/`AttackCondition`
families). The 1004 AnimationClips include the full combat set
(`Attack1..5`, `ChargePunch_*`, `SliceHead`, `Laser`, finishers) plus
`Hurt_*` reactions. Cross-reference GAMEPLAY_LOGIC.md for the combat
class surface; the state names above are the animator-side mirror of it.

## Clip -> state resolution

`m_AnimationClips` on each controller holds the clip PPtr list (105 refs on
`PeakController`); state->clip binding lives in the controller blob's
`m_ClipIDLookupStyle`/leaf `BlendTreeConstant` nodes. The TOS-derived state
names above carry the clip names inside them (e.g. transition
`Attack.Attack2 -> Attack.Attack3` matches clips `Attack2`/`Attack3`), so
states resolve to clips by name convention [I].
