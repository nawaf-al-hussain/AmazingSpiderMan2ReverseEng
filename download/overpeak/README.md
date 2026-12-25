# OverPeakReverseEng

Reverse engineering of **OverPeak : Action Game** (`com.rusergames.overpeak`,
R-USER Games, v0.6 / versionCode 2 — APKPure latest; Google Play has 0.72,
documented delta).

## Key findings

1. **Engine**: Unity 6000.3.20f1, IL2CPP, arm64-v8a, metadata v39 — dumped
   with the patched Il2CppDumper; strides independently verified
   (`code/il2cpp_dump/`).
2. **RUSRTEX1 encrypted texture pack** (53 MB `assets/7nMInqmA6YzXrqkatyLJ5Q`):
   **FULLY BROKEN (static analysis, no emulator needed)** — ChaCha20-variant
   cipher + exact state layout from disassembly; `KeyMask` recovered from the
   metadata RVA blob (anchor: literal `RUSRTEX1` @6787080); `CheckPlain` =
   `"R-USER TEXTURES!"` (128-bit oracle hit); payload decrypts at keystream
   position 64 to a UnityFS bundle: **469 textures extracted, 0 failures**
   (docs/FILE_FORMATS.md §RUSRTEX1).
3. **Hero gameplay constants** (docs/GAMEPLAY_LOGIC.md): `MaxHealth=100`,
   Energy 0-100, `CHARGE_PUNCH=40`, `ENERGY_RECOVERY_SPEED=10`, laser types
   (Normal/Air/Fire/Freeze/Poison), lift-target enums, SWAT/crime constants
   (`SWAT_CALL_TIME=8`, `CRIME_RESET_DISTANCE=400`, `GRAVITY=20`); skill
   ladders attributed **[D]**: `FLIGHT_BOOST_LEVEL=[50,45,40,35,30,25]`,
   `CHARGE_PUNCH_LEVEL=[0.12..0.2]` (metadata RVA blob + usage-stub
   encoding calibrated on the cipher rows; scripts/op_ladder_attribute.py).
4. **Combat/economy constants** (port_data/damage_constants.json, from a
   98.1%-resolved typetree pass over 16,102 MonoBehaviours): prop HP tiers
   1/5/10 (5,118 destructibles), target HP tiers 10/20/100/500/600/1500,
   laser energy ladder 60→30, Nullem boss AI, daily coins 100→1000,
   health restore 250 coins, 18 skill costs.
5. **Animations**: `PeakController` (player) = 10 layers, 230 states, 195
   transitions; 11 controllers + 10 overrides mapped (docs/ANIMATIONS.md).
6. **Assets**: 386 PNGs, 753 WAVs, 592 OBJs + 469 pack textures + **46
   FractureCellVAT textures** (format 20 = RGBAFloat — vertex animation,
   width=cellCount, height=frameCount×2, verified 46/46 against their
   serialized assets; docs/ASSETS.md).
7. **Browser-port kit** (docs/BROWSER_PORT.md, port_data/): stack
   recommendation, dump.cs→TS module mapping, `convert_to_web.py`
   (OBJ→GLB, WAV→OGG, PNG→WebP; subset measured 81 MB→12 MB).

## Layout

- `docs/` — APK_RECON, ASSETS, ANIMATIONS, GAMEPLAY_LOGIC, FILE_FORMATS
- `code/il2cpp_dump/` — dump.cs, script.json.gz, stringliteral.json,
  il2cpp.h.gz, rva_map.json, DummyDlls
- `asm/` — capstone disassemblies (TextureBundleCipher chain)
- `assets/monobehaviours/TextureBundleBindings.json` — the parsed SO
- `assets/extract/` — extraction outputs + inventories (not committed; sizes)
- `scripts/` — extractors (`op_extract_all.py`, `op_controllers.py`,
  `disasm_one.py`)
- `logs/progress.log` — full session narrative

## Reproduction

```bash
apkeep -a com.rusergames.overpeak -d apk-pure -o 'acknowledge_dangers=true' .  # XAPK
unzip <xapk> && merge splits into merged/ (base + config.arm64_v8a)
dotnet Il2CppDumper.dll merged/lib/arm64-v8a/libil2cpp.so \
  merged/assets/bin/Data/Managed/Metadata/global-metadata.dat out/
python3 scripts/op_extract_all.py     # textures/audio/meshes/clips/scripts
python3 scripts/op_controllers.py      # animator state machines
```

## Limitations

- RUSRTEX1 payload decryption blocked on runtime-only KeyMask/CheckPlain
  (needs emulator+frida or il2cpp FieldInfo data recovery) — the 475-texture
  manifest and cipher math are complete.
- 75 DXT1 flipbook textures undecoded (odd widths; decoder limitation).
- Per-attack damage numbers not yet extracted (MonoBehaviour typetree pass
  pending).
- Analyzed v0.6 (APKPure latest), not Google Play 0.72.

## LFS

None needed (all committed artifacts < 40 MB).
