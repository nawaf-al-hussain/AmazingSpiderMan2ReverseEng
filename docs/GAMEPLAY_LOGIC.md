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

Ghidra headless was unavailable in the original sandbox; the capstone (ARMv7/Thumb) spot-check of 3 JNI exports cited here (2026-12-19) was **lost in the sandbox recycle** and absent from the delivery-archive restore. **Regenerated and extended 2026-12-22** (`code/ghidra_project/capstone_spotcheck.md`, `scripts/capstone_disasm.py`): all **92 JNI bridges** disassembled (`jni_bridges/` + `_manifest_jni.tsv`), **56 `swing_*` engine-side state names** mapped in `libtasm2.so` rodata (`swing_state_xrefs.json` — they mirror the MC.graphml vocabulary, e.g. `swing_out_headdown1..4`, `swing_air_jump_to_dive`, `swing_parachute`, `swing_basic_fail`), 1,248 state-name-region code references attributed to 462 consumer functions (absolute VAs baked into inline literal pools, no relocations for internal data; top consumer windows in `swing_dispatcher/`). Swing names are not consumed via direct pointers — consistent with the length-prefixed name-table walk (FILE_FORMATS §5); per-name binding open. Binary provenance: dlvr.sh expired; APKPure base APK (manifest versionName 1.2.7d / versionCode 12723 — repo pinned 1.2.8d/12723, same versionCode, byte-identical 20,241,296-byte `libtasm2.so`, committed at `code/mono_dump/libtasm2.so`). Image base = 0x0 (ET_DYN) — no `+0x100000` delta applies here. **[I]** swing-physics float constants / boss-logic decompilation would require a Ghidra project; the data-driven evidence above already pins the gameplay architecture, and the texture format layer is now fully closed (FILE_FORMATS §3 corrected: PVR v2 +20 is `dwDataSize`, not a pixel type; bare `Iphone5_*` PVRs are uncompressed RGBA8888 — all 843 committed textures decoded to `assets/web_textures/`).

**Ghidra pass (2026-12-22, `code/ghidra_project/ghidra_repro.md`):** Ghidra 12.2 headless is now reproducible in the sandbox (two clean 593 s analysis passes, script committed at `scripts/ghidra/SwingPhysicsDecompile.java`). Result: **negative, tool-verified** — zero instruction-level references (literal pools, ADR targets) into the state-name rodata range from anywhere in the binary, agreeing with the capstone scan (no exact-VA literal words, no relocations) and with the adjacent-float-run probe. The state names are consumed by the runtime index walk over the length-prefixed name table; native swing-physics constants are therefore **not name-anchorable** in the binary. The authoritative tuning source is the data layer: `port_data/graphml_payloads.json` (43,126 f32 payloads across 427 graphs, 65 swing-attributed in `MC.graphml`); exact graphml node/field schema stays the open item (§7).

## 7. Open questions

- Exact .graphml binary node schema — **framing layer PROVEN 2026-12-22** (`port_data/graphml_frames.json`: header `[u32][1][0][0]` + strictly alternating (len,name)/typed-block stream, byte-exact on 318/427 graphs, 26-root include map; numeric payloads with heuristic attribution in `graphml_payloads.json`, 43,126 f32). Field-level semantics (node ids vs edge types vs tunables) remain **[I]**.
- `.lvc` full schema — header field-mapped (`port_data/lvc_sections.json`: TCID magic, per-file ids at +4..+11, unit-scale vector at +52; string tables readable); binary tables beyond strings **[I]**.
- crc32 slot semantics in the OBB container — **SOLVED 2026-12-24** (`crc32(member content as the game sees it) ^ 0x03454017`, verified 7369/7403 records (99.54%) across main+patch containers; `port_data/obb_crc32_key.json`, docs/OBB_FORMAT.md §5).
- `.bdae` **mesh/anim inner-record schema** — container refined (`port_data/bdae_anim_census.json`): big game containers carry only **4-5 outer chunks** (same 24/9/BIG/1 layout family as the shader `.bdae`); the declared section count (e.g. 2,183 for `spiderman_anim.bdae`) is the **inner record count** of the payload chunk. Inner-record schemas remain **[I]**.
- `.vxn` audio containers (the soundpack payloads themselves are Musepack SV8 and are catalogued in `port_data/../assets/web_audio_kit/audio_catalog.json`); `.nav` vertex schema.
