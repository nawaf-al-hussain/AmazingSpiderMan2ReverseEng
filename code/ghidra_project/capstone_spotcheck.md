# Capstone spot-check — libtasm2.so (ARMv7)

REGENERATED 2026-12-22 (original 2026-12-19 file lost in the sandbox recycle and absent from the delivery-archive restore). Scope extended: all 92 JNI bridges disassembled (`jni_bridges/` + `_manifest_jni.tsv`), swing-state string xrefs committed (`swing_state_xrefs.json` + `swing_dispatcher/`).

Binary provenance: APKPure base APK, manifest versionName **1.2.7d** / versionCode **12723** (repo pinned 1.2.8d/12723 — same versionCode, byte-identical 20,241,296-byte libtasm2.so; dlvr.sh source expired). ELF ET_DYN, image base 0, first LOAD p_offset==p_vaddr==0 → file offset == VA.

## Spot-check exports

- `Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_initNative` @ 0xe5f08 — 138 instructions — `code/ghidra_project/jni_bridges/Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_initNative.asm`
- `Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_nativeStart` @ 0xe6008 — 74 instructions — `code/ghidra_project/jni_bridges/Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_nativeStart.asm`
- `Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_getPublicKey` @ 0xe6100 — 12 instructions — `code/ghidra_project/jni_bridges/Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_getPublicKey.asm`

## Swing-state dispatcher evidence

- 56 engine-side `swing_*` state-name strings in .rodata (names match MC.graphml states, incl. `swing_out_headdown1..4`, `swing_air_jump_to_dive`, `swing_parachute`, `swing_basic_fail`) — `[D-disasm]` that the engine and the data layer share one state vocabulary.
- 1248 code references into the wider state-name rodata region, attributed to 462 consumer functions (`swing_state_xrefs.json`; top-12 windows in `swing_dispatcher/`). Swing names are not consumed via direct absolute pointers — consistent with the length-prefixed name-table walk documented in FILE_FORMATS.md (`(u32 len, name)` records); the per-name binding stays an open item.

Native swing-physics constants remain `[I]` — no symbols for the physics integrators; the state machine is data-driven (GAMEPLAY_LOGIC §2) and the float tunables live in the data layer (docs/PORT_DATA.md).
