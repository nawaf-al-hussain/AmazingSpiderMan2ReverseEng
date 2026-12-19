# GAMEPLAY LOGIC — first-pass reconstruction

**Evidence policy: `[D]` = direct from decoded artifact (path cited); `[I]` = inference marked explicitly. No Mono/IL2CPP exists in this title — the "class surface" is the native symbol/strings surface of `libtasm2.so` plus the decoded data formats (see docs/OBB_FORMAT.md).**

## 1. Where the game logic lives

| Layer | Artifact | Evidence |
|---|---|---|
| Core gameplay | `libtasm2.so` (ARMv7, 20.2 MB, stripped) | docs/APK_RECON.md §4; 839 exports, 92 JNI bridges → `code/mono_dump/libtasm2_dynsyms.txt`, `libtasm2_jni_symbols.txt` |
| Behavior/AI | `.graphml` (427 files) — compiled "automat" graphs, XOR-0xAB + raw deflate | decoded by `scripts/decode_asset.py`; strings → `code/mono_dump/graphml_behavior_strings.txt` |
| Mission/scene wiring | `.lvc` (161) — level/scene descriptor blobs, deflate | `level_01_MainMission002.lvc` strings: `MainMission002_Fight`, `boss_electro_anim.bdae` |
| Physics | `.bullet` (84) — **standard Bullet physics serialization, `BULLETf_v281`** | `level_01_43x48.bullet` decodes to `BULLET…SHAP…ARAY` (Bullet collision shapes) |
| Text/missions data | `.lang` (15 languages), `.csv`, `.xml`, `.json` | `code/mono_dump/localization_EN_dump.txt` (5,207 EN entries) |
| Java service layer | `classes.dex` (9,982 class descriptors) | `code/mono_dump/dex_class_descriptors.txt` — GLF bootstrap, social/monetization SDKs |

## 2. Player controller (Spider-Man) `[D]` from `MC.graphml`

The main-character behavior graph (23 KB, largest but one of 427) is a state machine whose states reference animation clips by name:

- **Web-dock system**: `start → CheckInstantAction → InstantToDock / InstantToDockMove`, `FallToDockPoint`, `FaceToDockPoint`, `MoveToDockPoint`, `StayOnDockPoint`, `DockToDockPoint` (dock points referenced as `back:hangpoint`). `[D]` `MC.graphml` decoded strings.
- **Ground combat**: `MCCombat` → `MCNormalCombat`; a full directional **counter system**: `MCAvoidPreState`, `MCFrontAvoidState → ground_fight_counter_front`, `MCLeftAvoidState → ground_fight_counter_left`, `MCRightAvoidState`, `MCBackAvoidState → ground_fight_counter_back_new`, far-range variants (`…FarAvoidState → ground_fight_counter_front_range` etc.), `MCSuperAvoidState → ground_fight_counter_direct`, `MCAirAvoidState → float_fight_counter02`, `MCPunishState`, `MCCombatRollToTarget1 → ground_fight_qt_roll_toa2` (QTE roll). `[D]`
- **Boss-adaptive combat**: sub-graph reference `MC_BossFight_Electri.graphml` with `MCElecCombatAvoid → bosselectro_dodge_lighting_bolt` — Electro-specific dodge wiring. `[D]`
- **Wall traversal**: `FallToWall`, `AirToWallJudge`, `AirToWall`, `OnWall` + engine states `wall_idle/wall_walk/wall_run/wall_walk_to_roof/wall_run_jump_over_obstacle_start…` (15 wall states). `[D]` libtasm2 strings.
- **Swing/air**: 54 `swing_*` states incl. `swing_air_jump_to_dive`, `swing_out_headdown1..4_to_parachute`, `swing_parachute`, `swing_basic_fail`, `swing_straight_up1/2`. `[D]` libtasm2 strings.

## 3. Mission structure `[D]`

- **Main missions**: `MainMission001…009.graphml` (+ sub-steps `MainMission001_SubCarChaseStep`, `MainMission001_Enemy_Missile_Entry`). `.lvc` wiring names states per mission: `MainMission002_Fight`, `MainMission002_Chase`, `MainMission004_DefeatBoss`, `MainMission005_DefeatBoss01/02`, `MainMission007` with `object_greengoblin_halo.bdae`. **[I]** 9 main missions + tutorial variants.
- **Side missions**: 97 graphs — `SideMission002DamageElectricity`, `003MysteryPerson`, `004AttemptedRobbery`, `006Accident`, repeated `ElectricBox`, `014DefBomb`, `017Aleksei_Robbery`, `023…026BankRobbery`, `031ConvoyMotorcade`, `040EddieBrock3`, `043BlackCat001` **[D]**.
- **Collection quests** (9): MysteryItem, DestroyBox, DailyBugle, Rhino, Pumpkin, ElecBox, BlackCatPhoto, Venom, Screwball — each wired via `questicon*.graphml` + `*_ActiveMission` states **[D]** `.lvc` strings.
- **Clashmob (async multiplayer)**: `ClashmobBossConfig.csv` decodes to `Name,Total HP,Template → Venom 2700/30006, Kraven 2000/40019, Electro 500/120013, Alex(=Aleksei/Rhino) 500/150011` **[D]**; engine has `/automatch/` strings.

## 4. Bosses & enemies `[D]`

Boss asset families (anim+mesh banks): `boss_venom`, `boss_rhino`, `boss_electro`, `boss_goblin`/`boss_greengoblin`, `boss_hammerhead` (+on-helicopter variant), `boss_karaven` (Karlven — engine string `Enemy_Boss_Karlven_ChooseSkill.graphml`), `boss_kraven` (+arrow variant), `aleksei`. NPC civ/police/gang variants (`cop_m_black_fat_anim.bdae`, `npc_fm_scientists_anim.bdae`, `firstaidman`). Behavior graphs per boss: `Enemy_Boss_{Venom,Rhino,Goblin,HammerHead,ElectricMan,Karlven}_ChooseSkill.graphml`, `Enemy_Boss_Templet_AI_Control.graphml`, gang-war (`Enemy_RandMission_GangWar`), traffic (`pedestrian_MC_hotdog.graphml`).

## 5. Progression, save, monetization `[D unless noted]`

- **Currency/boosters** (localization EN): `Spider Points` (soft currency), consumables `Spider Serum`, `Spider Formula Pack`, `Nano Structure Pack`, `Hyper Potion`, `Spider Tracers`, `Battery`, `First Aid`, `Blue/Red Booster`, `Sandbag` (training dummy). **[I]** IAP economy; server-side store hinted by `Server is currently unavailable…` string.
- **Suits** (8 + base): Spider-Man, Scarlet, Symbiote, Iron Spider, Future Foundation, Big Time, Ends of the Earth, Superior, Ultimate Comics — each with description strings (`Peter Parker's favorite suit.`, Future Foundation text). **[I]** unlock gating via `Unlock 1..3 Suit` UI strings.
- **Save**: engine path strings `/data/data/com.gameloft.android.ANMP.GloftASHM/_userpreferedprofile.dat`; `.lvc` quest-state naming (`*_ActiveMission`, `mc_quest_save_take_up/put_down`) **[D]**; GasToken/GLS cloud-save services in dex **[I]**.
- **Social**: JNI bridges for Facebook/VK/Kakao/Renren + GameAPI (`code/mono_dump/libtasm2_jni_symbols.txt`).

## 6. Native decompilation status

Ghidra headless was unavailable in this sandbox; a capstone (ARMv7/Thumb) spot-check of 3 JNI exports is committed with addresses derived from the actual symtab (`code/ghidra_project/capstone_spotcheck.md`). Image base = 0x0 (ET_DYN) — no `+0x100000` delta applies here. **[I]** deeper swing-physics/boss-logic decompilation would require a Ghidra project; the data-driven evidence above already pins the gameplay architecture.

## 7. Open questions

- Exact .graphml binary node schema (fields decode as `(u32 len, name)` records with int/float/string payloads — schema partially mapped in `code/mono_dump/graphml_behavior_strings.txt`).
- `.lvc` full schema (header `TCID…` sections; string tables readable, binary tables not fully mapped).
- crc32 slot semantics in the OBB container (docs/OBB_FORMAT.md §5).
