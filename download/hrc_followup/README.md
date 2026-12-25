# HeroesRiseChampionsReverseEng

Reverse engineering and asset extraction of **Heroes: Rise of Champions**
(package `com.sgames.heroes.rise.champions`, developer **SignatureGames** /
Muhammad Umar Dilawar, Pakistan; also distributed under Chinese mirror titles
祖国人模拟器 / 阿祖模拟器). Private research repository.

**Identity anchor:** the package name. "Heroes Rise..."-similar titles are
different games.

## Game (verified from the APK)

| | |
|---|---|
| Acquired version | **1.1.0 (versionCode 10)**, apkeep/APKPure, 2026-12-18 (newer than the 1.0.7/1.0.9 cited by mirrors) |
| Engine | **Unity 6000.3.14f1**, IL2CPP, **metadata v39**, arm64-v8a only |
| Genre (class-surface) | third-person superhero sandbox: web-swing/wall-run/dive/grapple traversal, police-wanted escalation combat |
| Monetization | AppLovin MAX + LevelPlay + AdMob ads; Unity IAP with server entitlements; ACTk managed anti-cheat |

## Repository layout

```
├── README.md                       this file
├── docs/
│   ├── APK_RECON.md                acquisition, hashes, engine, protection inventory
│   ├── ASSETS.md                   counts by type, notable assets, verified failures
│   ├── ANIMATIONS.md               animator controller state machines
│   ├── GAMEPLAY_LOGIC.md           class surface [I] + decompile-confirmed [D]
│   └── FILE_FORMATS.md             containers, metadata v39 layout, crypto (none)
├── scripts/                        runnable pipeline (acquire → dump → extract → verify)
├── assets/                         extracted assets by type (+ inventory.jsonl, summary.json)
├── code/
│   ├── il2cpp_dump/                dump.cs, script.json, symbols, DummyDll/, v39 patch
│   └── ghidra_project/             decompiled gameplay functions + reproduction README
└── logs/progress.log               full action log
```

## Reproduction pipeline (short form)

```bash
# 1. acquire (see scripts/acquire_apk.sh and docs/APK_RECON.md §10)
apkeep -a com.sgames.heroes.rise.champions@1.1.0 -d apk-pure -o acknowledge_dangers=true .
# 2. dump IL2CPP (v39 needs the staged patch — exact steps in code/il2cpp_dump/README.md)
# 3. extract assets (see scripts/extract_assets.py header; DummyDll typetrees,
#    C-boost disabled, array-root fixup)
# 4. verify (scripts/verify_assets.py) + dedup (scripts/dedup_inventory.py)
# 5. native analysis — two committed paths:
#    a. capstone disassembly (used, see code/ghidra_project/README.md):
#       python3 scripts/verify_elf_delta.py && python3 scripts/disasm_targets.py
#       -> code/ghidra_project/disasm/ (3,692 .asm files)
#    b. Ghidra decompile (scripts ready, needs a multi-hour session):
#       the four analyzeHeadless invocations in code/ghidra_project/README.md
```

## Restoring assets from git (LFS)

Assets are **git-lfs objects**, so the prior projects' "delete local, restore
from git" pattern does **not** work: a plain `git checkout` restores ~130-byte
pointer files, not content. The restore is `git lfs pull`:

```bash
# clone without materializing LFS content first (avoids checkout dying on a
# partial-clone/partial-smudge), then pull only what you need:
GIT_LFS_SKIP_SMUDGE=1 git clone https://github.com/nawaf-al-hussain/HeroesRiseChampionsReverseEng.git
cd HeroesRiseChampionsReverseEng && git lfs install --local
git lfs pull --include='assets/animations/**'   # NOTE: '**' — '*' does not cross '/'
```

**Verified 2026-12-19, two ways:**
1. **LFS batch-API restore** — requested the OID of
   `assets/animations/clips/09_Frank_Moves_Guard.json` from the repo's
   `/info/lfs/objects/batch` endpoint (HTTP 200), downloaded the object
   (147,483 B) and its **sha256 matched the LFS OID** exactly; content is the
   real JSON clip. Test script: `scripts/lfs_batch_test.sh` (token never
   printed).
2. **git-native `git lfs pull`** — the sandbox's PolarFS checkout is slow
   enough that a full-clone pull didn't complete inside one command budget;
   the working pattern (skip-smudge clone → `git lfs install --local` →
   `git lfs pull --include='assets/animations/**'`) is documented above for
   normal machines. Two gotchas found the hard way: the include glob must be
   `**` (`*` does not cross `/`), and a clone without
   `GIT_LFS_SKIP_SMUDGE=1` can die mid-smudge with an unwritten index.

**Bandwidth/storage budget (GitHub free tier):** the committed subset is
~950 MB of the 1 GiB LFS **storage** quota (the `other/misc` scene-hierarchy
bulk, 62,440 files / ~191 MB, is deliberately *not* committed — see
docs/ASSETS.md §4; `NavMeshData_*` is committed as evidence). The 1 GiB/month
**bandwidth** quota is consumed by downloads, so a full `git lfs pull`
(~950 MB) may exhaust it — restore per-type (`assets/<type>/**`) instead,
or defer to the next billing cycle if a pull fails with a bandwidth error.

## Key findings

- IL2CPP **metadata v39** (Unity 6.3): every metadata table descriptor gained a
  count field, many indexes narrowed to uint16 — stock tools fail; see
  docs/FILE_FORMATS.md §4 for the full derived layout and the patch.
- **923 game types / 11,019 methods** in Assembly-CSharp; police-wanted system
  is the largest subsystem (55 Police* + 10 Wanted* types; PoliceCarUnit is
  the biggest class at 460 methods); SwingMechanics exposes a full
  wall-run/dive state machine via its property surface.
- No native protection and **no asset encryption** — both verified, not assumed.
- Native disassembly pass complete (capstone fallback — see Limitations):
  3,692 gameplay methods disassembled with symbol/field annotations; highlights
  in docs/GAMEPLAY_LOGIC.md §9 — helicopter-kill wanted escalation is hard-coded
  level 3 (first kill) / 5 (repeat kill) pushed into
  `TrafficHeatRuntime$$SetWantedLevel`; ACTk's `ObscuredInt` obfuscation is the
  3-instruction `(v ^ k) + k`; IAP restore is platform-gated.

## Limitations

- Raw APK/XAPK is **not committed** (GitHub 100 MB blob limit; no git-lfs) —
  hashes + acquire script provided instead (same policy as prior projects).
- `il2cpp.h` and the 23 MB `DummyDll/` are regenerable; full DummyDll set is
  committed (small), `il2cpp.h` omitted.
- Analysis was performed on the arm64-v8a build only (the only ABI shipped).
- **Native analysis used a capstone disassembly fallback, not Ghidra
  decompilation**: three sessions could not fit the full auto-analysis of the
  48 MB `libil2cpp.so` in one sandbox session (analysis state does not survive
  process death). Claims are therefore marked `[D-disasm]` in
  GAMEPLAY_LOGIC.md (control-flow shape less certain than a decompiler pass).
  The Ghidra pipeline scripts are committed and ready
  (`code/ghidra_project/README.md`).
- **Swing-physics constants: extracted** (closed 2026-12-20) — the full
  serialized tuning is in GAMEPLAY_LOGIC.md §10.1 (`SwingForce` 45,
  `SwingMaxDistance` 85, wall-jump velocities, curves; all 10 character
  prefabs identical). **Combat damage constants: largely extracted** (§10.4
  — per-hit damage ladder 0/5/10/15/25/30, enemy health tiers 100/1000,
  combo/hit-feel timings); the damage *application* code (`Attack`/`HitBox`/
  `CharacterHealth`) was not in the disasm target list, so any multiplier
  step in code remains unverified (see GAMEPLAY_LOGIC.md §8.3, §10.4).
- Dispatcher fields used by the escalation path (`+0xb8`/`+0xbc`/`+0xc0`/
  `+0xc8`) are unnamed in dump.cs; their roles are inferred from use sites
  (`incidentHeliLives` @ `+0xd0` is named and exact).
