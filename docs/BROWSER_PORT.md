# Browser Port — The Amazing Spider-Man 2 (mobile)

Enablement notes for a browser port of `com.gameloft.android.ANMP.GloftASHM`
(Gameloft Goliath/GFL engine, ARMv7 `libtasm2.so`). This doc facilitates; it
is not the port itself.

## What is port-ready today

| Layer | State | Feed |
| --- | --- | --- |
| Behavior (states/actions) | `[D]` data-driven, recovered | `port_data/behavior_graphs.json` (427 graphs, `(u32 len, name)` records), `decoded_logic/*.graphml` |
| Missions/scenes | `[D]` structure recovered | `port_data/missions_scenes.json` (161 lvc), `decoded_logic/*.lvc` |
| Physics entities | `[D]` committed scenes | `decoded_logic/*.bullet` (standard Bullet v281; **NOT loadable in default ammo.js builds** — ammo.idl exposes no btBulletWorldImporter; requires a custom Ammo build, plain-Bullet WASM, or a JS .bullet parser feeding shape constructors) |
| Materials/shaders | `[D]` | `decoded_logic/*.mat` (XML) + `decoded_logic/*.glsl` (plaintext GLSL) |
| Textures | `[D]` **fully decoded to WebP** | `assets/web_textures/` (843/843, index + viewer) |
| Audio | `[S]` catalog + verify subset converted | `assets/web_audio_kit/` — `audio_catalog.json` (5,445 files, 5,439 sdd-matched) + 48 OGG (q4) samples; full set converts locally (`build_audio_web_kit.py --all`, ffmpeg mpc8→libvorbis — verified) |
| Models (showcase) | `[D]` community rips | `models_resource/` (73 glTF/DAE, 3,371 clips) — already in the deployed viewer |
| Models (game-native) | `[I]` | `.bdae` payloads (BRES-like containers) not yet decoded to glTF |
| Swing physics constants | `[I]` | native integrators unnamed in the stripped binary; state vocabulary is `[D-disasm]` (`port_data/native_state_bindings.json`) |
| Localization | `[D]` | `code/mono_dump/localization_EN_dump.txt`, `decoded_logic/*.sub` (1,440) |

## Stack recommendation

- **three.js** + **ammo.js** (Bullet v281 compatibility is the deciding
  argument — the game's own `.bullet` scenes load as-is).
- Behavior: embed the graph names as a state machine; the binary edge tables
  still need the schema work (`GAMEPLAY_LOGIC` §7) — port the structure from
  GAMEPLAY_LOGIC §2-§5 first.
- Audio pipeline: DONE for the feed — `scripts/build_audio_web_kit.py` wrote the catalog; run `--all` for the full OGG set (one-time offline
  step, ~55 MB-class output), then WebAudio.
- Textures: load `assets/web_textures/*.webp` directly (atlas rects come
  from `.mat` XML + graph/bdae payloads).

## Module map (game system → port module → data feed)

| Game system | Source evidence | Port module | Feed |
| --- | --- | --- | --- |
| Player controller (dock/swing/wall/combat states) | `MC*.graphml` (54 swing states, 15 wall states), native swing-name rodata | `player/states.ts` | `behavior_graphs.json` + `native_state_bindings.json` |
| Combat | `MCCombat.graphml`, counter system (GAMEPLAY_LOGIC §2) | `player/combat.ts` | same |
| Missions (97 side + story) | `*.lvc` TCID sections | `game/missions.ts` | `missions_scenes.json` |
| Bosses (Venom, Rhino, Electro, Goblin, Hammerhead, Kraven, Aleksei, EddieBrock) | per-boss graphml + BossData | `bosses/*` | `behavior_graphs.json` |
| Clashmob (async MP boss HP) | configs in decoded layer | `meta/clashmob.ts` | `behavior_graphs.json` |
| Suits (8 unlockables) | progression layer | `meta/suits.ts` | GAMEPLAY_LOGIC §5 |
| Physics scenes | `*.bullet` (Bullet v281) | custom-importer ammo.js build or converted scene format | `decoded_logic/` |
| UI/localization | `.sub`, `localization_EN_dump.txt` | `ui/i18n.ts` | `decoded_logic/` |
| Anti-piracy/GDRM | `GDRMPolicy` JNI bridges (disassembled) | omit (port re-implements entitlement) | `jni_bridges/` |

## Repro for a port engineer

```bash
git lfs?  # not used here — plain git
python3 scripts/build_texture_web_kit.py && python3 scripts/make_texture_viewer.py
python3 scripts/asm2_portdata_distill.py
python3 scripts/capstone_disasm.py            # native evidence (92 JNI + swing xrefs)
python3 -m http.server -d site                # models viewer
python3 -m http.server -d assets/web_textures # texture viewer
```

APK re-acquisition (for the native binary): dlvr.sh expired; APKPure base APK
works (`apkeep -a com.gameloft.android.ANMP.GloftASHM -d apk-pure`, manifest
1.2.7d/12723, `libtasm2.so` byte-identical 20,241,296 B — committed at
`code/mono_dump/libtasm2.so`).

## Legal

Private research repository. Game content © Marvel/Gameloft; the
`models_resource/` rips are community submissions referenced for private
research only. Keep the repository and any derived build private; do not
redistribute assets or operate a public playable clone.
