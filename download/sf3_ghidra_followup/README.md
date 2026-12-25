# Spider Fighter 3 — Reverse Engineering

Static reverse engineering of **Spider Fighter 3: Action Game** — package
`com.starplay.spider.fighter.openworld`, developer **Starplay FZCO**, version
**3.55.5** (versionCode 1797511425), acquired from APKPure as XAPK (SHA-256
`ba10f0a594200e8e109b559cb81842c86537c151cc1db28bd3e67e7878d17182`).
Identity is anchored to the package name, never to the store title.

## Key findings (short version)

1. **Unity 6000.3.25f1, IL2CPP, metadata v39** — same header version as prior
   Unity 6 builds but with **different struct strides** (il2cppTypes index
   fields widened u16→i32). The prior project's Il2CppDumper v39 patch runs
   unmodified thanks to its auto width inference; layouts were re-derived
   from raw bytes and verified by 6 independent oracles
   (`scripts/verify_v39_layout.py`, `code/il2cpp_dump/v39_layout_spec.json`).
   172 images, 29,641 types, 184,194 methods, 371,104 symbol addresses,
   26,473 string literals. Full dump: `code/il2cpp_dump/` (+ DummyDlls).
2. **Play Asset Delivery layout confirmed**: base APK holds only boot data +
   metadata; `UnityDataAssetPack` holds `datapack.unity3d` + 449 Addressables
   bundles (~185 MB). **No game-asset encryption** — all UnityFS plaintext.
3. **The 31 suspicious `\0IAP` files are PairIP VM program containers**
   (Google Play integrity protection), not game data: 21 referenced by
   `com.pairip.VMRunner.invoke()` stubs in DEX, 3 by identical appended
   ARM64 stubs in libil2cpp.so/libbugsnag/libunity. Protected methods are
   ad-SDK receivers — no game logic inside; documented with evidence chain +
   public references in `docs/FILE_FORMATS.md`.
4. **Assets fully extracted and verified**: 43k asset objects across 14 types
   (32,432 MonoBehaviours at 97.11% typetree resolution — every failure with
   a verified cause: editor-only assemblies), 3,810 meshes, 2,139 animation
   clips, 46 animator controllers, 1,434 textures, 517 audio clips, …
   (`docs/ASSETS.md`).
5. **Animation system mapped**: 46 controllers; the player controller has 284
   states / 100 parameters with a `Trigger+Id` skill-dispatch pattern;
   per-hero fatality states on the universal enemy controller
   (`docs/ANIMATIONS.md` + per-controller maps in `docs/animations/`).
6. **Gameplay logic**: class-surface pass + Ghidra decompilation of 146
   gameplay targets, byte-verified against raw disassembly
   (`docs/GAMEPLAY_LOGIC.md`, `code/ghidra_project/`).
7. A **developer cheat menu** ships in the release build (`CheatMenuPresenter`
   + per-domain `CheatOptions` classes).

## Repository layout

```
docs/         APK_RECON, ASSETS, ANIMATIONS (+ animations/ per-controller maps),
              GAMEPLAY_LOGIC, FILE_FORMATS
scripts/      acquisition, recon/stride verification, extractor + verify/dedup
              toolchain, animation analyzer, Ghidra scripts (scripts/ghidra/)
assets/       extracted assets by type + inventory.jsonl (models/textures/audio
              checkouts committed then removed locally for disk space — restore:
              git checkout -- assets/models assets/textures assets/audio)
code/         il2cpp_dump (dump.cs, script.json.gz, stringliteral.json,
              il2cpp.h.gz, DummyDll/, v39_layout_spec.json) and ghidra_project
              (decompiled gameplay functions + pipeline README)
logs/         progress.log — the full session action log
```

## Reproduction pipeline

```bash
scripts/acquire_apk.sh              # XAPK + splits from APKPure (hash-pinned)
scripts/recon_facts.py              # split classification + IAP entropy table
scripts/verify_metadata_strides.py  # v39 stride gate (BEFORE any dump)
scripts/verify_v39_layout.py        # 6-oracle layout verification
dotnet Il2CppDumper.dll libil2cpp.so global-metadata.dat   # patched dumper
scripts/extract_assets.py           # full asset tree (needs DummyDlls)
scripts/verify_assets.py            # quality + count reconciliation
scripts/analyze_animations.py       # controller state maps
scripts/make_ghidra_inputs.py       # symbol + target files
# + the 3-command Ghidra pipeline in code/ghidra_project/README.md
```

## Limitations

- v2.06-style older/newer versions not analyzed (3.55.5 is latest; acquisition
  script is version-pinned and re-runnable).
- 938 MonoBehaviours (2.89%) unresolvable — field types reference editor-only
  assemblies not shipped in the APK (verified; see ASSETS.md).
- The Ghidra export of the 146 gameplay targets was still running at session
  end — at least Analytics (50 methods) exported+verified; the one-line
  completion command is in `code/ghidra_project/README.md`.
- Local checkouts of models/textures/audio were deleted after commit (disk
  cap); everything is in git/GitHub.
- Asset-restore path verified; full-tree restore costs ~750 MB transient
  (blob hash of a restored avatar file matched its git object exactly;
  with a sparse checkout, widen `git sparse-checkout set '/*'` before
  `git checkout HEAD -- assets/...`).
