# ANIMATIONS — animation & behavior state maps

**Context: this is NOT a Unity game — there are no AnimatorController assets. The animation system is Gameloft's proprietary: skeletal clips inside `.bdae` "BRES" banks, driven by compiled `.graphml` behavior graphs and hardcoded state names in `libtasm2.so`. Everything below is `[D]` from decoded artifacts unless marked `[I]`.**

## 1. Where animations live

| Component | Artifact | Evidence |
|---|---|---|
| Skeletal clip banks | `*_anim.bdae` (60 files) — biggest: `spiderman_anim.bdae` **13,851,808 B** | header `BRES FE FF 00 00 40 00 00 00` + size field `0xD35CA0` == exact file size (`scripts/analyze` + hexdump, logged) |
| Rigged meshes | `*_mesh.bdae` (93 files) | filename census |
| Skeleton constants | engine strings `Bone001`, `Bone002`, `BoneMatrices`, `bonematrices` | `strings libtasm2.so` (log) |
| Frame-skip LOD system | `Anim_FrameSkip_Distance`, `Anim_FrameSkip_InSight`, `Anim_FrameSkip_OutSight` | `strings libtasm2.so` — **[I]** distance/visibility-based animation LOD |
| Graph→clip binding | graph states reference clip names verbatim (`idle_loop`, `combat_idle_loop`, `ground_fight_counter_front`, …) | `MC.graphml` + `graphml_behavior_strings.txt` |

`spiderman_anim.bdae` structure `[D]`: `BRES` magic, u16 version `0xFFFE`, then at +16 a count field `0x887` (= 2,183) followed by offset pairs — **[I]** ~2,183 clips/tracks in the player bank; per-clip schema not fully parsed (open item).

## 2. Player state map (cross-reference: `MC.graphml` ↔ `libtasm2.so` strings ↔ clip names)

### 2.1 Swing / aerial (54 `swing_*` states in the binary)
`swing_idle`, `swing_basic_fail`, `swing_air_jump`, `swing_air_jump_to_dive`, `swing_straight_up1/2`, `swing_out_headdown1..4`, `swing_out_headdown*_to_parachute`, `swing_parachute`, `swing_out_parachute_to_dive`, … — a 4-tier head-down swing pose ladder + parachute/dive transitions. **[D]** strings; **[I]** the numbered head-down states are pose variants of the web-swing arc.

### 2.2 Ground combat (23 `ground_fight_*` / `float_fight_*` states + graph states)
- Idle/loop: `ground_fight_idle`, `combat_idle_loop`, `combat_run_loop`, `combat_float_idle_loop`
- Attacks: `ground_fight_swith_to_attack_right/back/left` (engine spelling), `ground_fight_shoot_ball_loop` (web ball)
- Counters/avoids: `ground_fight_avoid`, `ground_fight_pre_counter_back`, `ground_fight_counter_front/left/right/back_new`, `ground_fight_counter_{front,left,right,back}_range`, `ground_fight_counter_direct`, `float_fight_counter01/02`, `ground_fight_qt_roll_toa2(_right)` (QTE roll finisher)
- Hurt: `combat_hurt_liedown`, `HurtState`/`HurtEnd`/`WaitMCRevive` (graph side)
**[D]** all names verbatim from `MC.graphml` + binary strings.

### 2.3 Wall traversal (15 `wall_*` states)
`wall_idle`, `wall_walk`, `wall_run`, `wall_walk_to_run`, `wall_run_to_walk`, `wall_walk_to_roof`, `wall_run_to_roof_air`, `wall_move_to_ground`, `wall_run_jump_over_obstacle_start/_end_to_wall_run`, `wall_run_jump_over_obstacle_end` — full wall-run/roof-transition set. **[D]**

### 2.4 Web-dock (swing anchor) states from `MC.graphml`
`CheckInstantAction`, `InstantToDock`, `InstantToDockMove`, `NeedMoveToDockPoint`, `FallToDockPoint`, `FaceToDockPoint`, `MoveToDockPoint`, `StayOnDockPoint`, `DockToDockPoint`, `OnWall`, `AirToWallJudge`. **[D]** — `[I]` the "dock" system is the web-attach point mechanics.

### 2.5 Interaction/carry states (from side-mission graphs)
`interaction_carriedup/carried_loop/carrieddown`, `carryUpNPC`, `CarryDownNPC`, `EndcarryUpNPC`, `mc_quest_save_take_up`, `mc_quest_save_put_down`, `interaction_talk` — e.g. first-aid carry missions. **[D]**

## 3. Behavior-graph ↔ animation triggering model `[I]`

Compiled `.graphml` automat graphs hold state nodes with fields (name + typed payload); animation clips are referenced **by name string** inside states (e.g. `MCFrontAvoidState` → `ground_fight_counter_front`), and transitions carry conditions (e.g. `Active_Condition_Point_2`, `NoneCondition`). The engine loads graphs by filename (450+ `.graphml` name strings embedded in `libtasm2.so`), so graphs are data, the interpreter is native code. This mirrors Gameloft's "automat" scripting used across their GLF-era titles.

## 4. Per-character banks (selected, [D] filenames)

| Bank | Contents (by name) |
|---|---|
| `spiderman_anim.bdae` | player full set (swing/combat/wall/interact) |
| `boss_venom_anim.bdae`, `boss_rhino_anim.bdae`, `boss_electro_anim.bdae`, `boss_goblin_anim.bdae`, `boss_hammerhead_anim.bdae`(+`_onhelicopter`), `boss_karaven_anim.bdae`, `boss_kraven_arrow_anim.bdae`, `aleksei_anim.bdae` | boss sets |
| `npc_black_cat_anim.bdae`, `npc_fm_scientists_anim.bdae`, `cop_m_*_anim.bdae` (fat/thin variants) | NPC sets |
| `vehicle_landrover_anim.bdae` | vehicle rig anim |

## 5. How to reproduce

```bash
python3 scripts/decode_asset.py <obb_out>/MC.graphml            # -> binary graph (XOR 0xAB + raw deflate)
python3 scripts/unpack_obb.py <obb> out/ && python3 scripts/extract_assets.py
strings lib/armeabi-v7a/libtasm2.so | grep -E '^(swing|wall_|ground_fight|float_fight)'
```

## Native animation format (P1-1, 2026-12-24 — `scripts/bdae_probe_anim.py`, `bdae_anim_export.py`)

`spiderman_anim.bdae` (13.85 MB, declared 2,183 records) decode status:

- **Times**: u16 frame indices at 30 fps, shared per clip (u16 array located at
  blob-relative 0x16b78; times*30 matches exactly).
- **Translation keys**: raw f32 VEC3 — the `attack_box` clip's Bip001 translation
  track matches the community export **27/27 keys exactly** (no axis remap at
  key level; node scale 0.01 applied at bind level).
- **Rotation keys**: f32 VEC4 quats — block located (0x208668); 7/27 exact,
  remainder sign-flipped/renormalized variants (|dot|≈1).
- Blob = track headers `(u32 flag, u32 rel-offset)` pairs (stride 20, alternating
  type 1/0) → meta chains → keyframe blocks; bone-index u16 tables; 70.2% of the
  blob is unit-quaternion data (3,400 runs ≥16 quats, longest 13,117).
- **Open**: the clip directory (community export shows 403 clips × 183 channels;
  the BDAE-native mapping of clips→track records is the remaining crack — 36/183
  channels of `attack_box` located at exact file offsets so far).
- Per-channel offset map: `assets/native_bdae/validation/anim_attack_box_validation.json`;
  validation CSV: `analysis/bdae_animation_validation.csv`.
