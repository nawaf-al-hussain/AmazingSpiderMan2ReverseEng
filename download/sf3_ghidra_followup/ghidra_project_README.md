# Ghidra Project — libil2cpp.so analysis (Spider Fighter 3)

Decompiled C for the gameplay-relevant method set, exported from Ghidra 12.2
headless analysis of `config.arm64_v8a/lib/arm64-v8a/libil2cpp.so`
(147,295,024 B, ARM64). Two export sets:

- `decompiled/` — the **original 146-target list** (`ghidra_targets.txt`,
  137 `Analytics` + 9 `Analytics.<>c`). Complete as of the follow-up run:
  146/146, the 60 previously committed files byte-identical.
- `decompiled_gameplay/` — the **real gameplay set** (432/433 methods, 28
  namespaced classes; see "Target-list bug" below). Files:
  `<Class>/<method>__<ELF VA>.c` + `manifest.tsv` each.

## Target-list bug (must-read before using the exports)

`scripts/make_ghidra_inputs.py` matched **bare** class names only, but this
game's gameplay classes are namespaced
(`GameServices.WebMovement.V2.WebSwingPivotCalculator`,
`Utility.CheatMenuPresenter`, `InAppPurchases.IAPGuard.IAPGuardClient`, ...).
The 146-target list was therefore **Analytics-only**. The gameplay export
uses `scripts/make_gameplay_targets.py` (suffix match on class leaf name,
same declared class set) -> 433 targets, 432 exported. One decompile
failure, documented here and in the manifest:
`GameServices.Missions.CampaignMissionDatabase::GetMissionIndex` @ ELF VA
`0x41991cc` (decompiler timeout — the method is large; raw disasm is
available on request via the standard VA->file-offset capstone route).

## Disk-constrained pipeline (what was run here — reproduced twice, 2026-12-18)

The sandbox's 10 GB disk cap could not hold a full auto-analysis project for a
147 MB binary (the prior project's 46 MB binary produced a 707 MB analyzed
project). This run therefore used a **no-analysis import + targeted rebuild**:
the project (535 MB) contains the target functions force-disassembled by
`RebuildTargetFunctions.java` plus 370,958 imported labels, and everything else
can be created on demand by re-running the documented commands. The follow-up
run (fresh sandbox, JDK 25 + Ghidra 12.2 reinstalled, APK re-acquired and
hash-verified against `docs/APK_RECON.md`) reproduced every intermediate
number: 146/146 created, 370,958 labels / 146 renamed / 0 skipped, and the 60
committed `.c` files came out **byte-identical** (0 tracked modifications).

```bash
export JAVA_HOME=<jdk-25>
GH=ghidra_12.2_PUBLIC/support/analyzeHeadless
PROJ=work/sf3/ghidra_proj            # SF3RE project
SO=extracted/arm64/lib/arm64-v8a/libil2cpp.so

# 0) import WITHOUT analysis (disk: project stays ~234 MB)
$GH $PROJ SF3RE -import $SO -noanalysis

# 1) force-disassemble + create the 146 target functions
#    (also clears hasNoReturn flags globally — see notes)
$GH $PROJ SF3RE -process libil2cpp.so -noanalysis \
    -scriptPath SpiderFighter3ReverseEng/scripts/ghidra \
    -postScript RebuildTargetFunctions.java work/sf3/ghidra_targets.txt

# 2) import 371,104 il2cpp method symbols as labels + function names
$GH $PROJ SF3RE -process libil2cpp.so -noanalysis \
    -scriptPath SpiderFighter3ReverseEng/scripts/ghidra \
    -postScript ImportIl2CppSymbols.java work/sf3/ghidra_symbols_full.txt

# 3) decompile targets into this directory
$GH $PROJ SF3RE -process libil2cpp.so -noanalysis \
    -scriptPath SpiderFighter3ReverseEng/scripts/ghidra \
    -postScript ExportGameplayDecomp.java work/sf3/ghidra_targets.txt \
    SpiderFighter3ReverseEng/code/ghidra_project/decompiled
```

Run steps 1–3 as **separate invocations** (chaining post-scripts in one call
broke file I/O in this environment). Target list generation:
`scripts/make_ghidra_inputs.py` (reads `code/il2cpp_dump/script.json.gz`,
writes `ghidra_symbols_full.txt` + `ghidra_targets.txt`) — note the
target-list bug above; `scripts/make_gameplay_targets.py` writes the
gameplay list (`ghidra_targets_gameplay.txt`, 433 targets). For the
gameplay export, run step 1 with the gameplay list first (the 287 new
function bodies are not in the project otherwise), then step 3 with the
gameplay list and `decompiled_gameplay/` as the output dir; step 2 does not
need to be re-run (symbols are already imported project-wide).

For step 3 with `-postScript ExportGameplayDecomp.java`, budget wall-time:
the 146-function export took ~11 min and the 433-function export ~25 min on
a 2-core sandbox (run in background and checkpoint by watching the output
dir).

## Correctness verification

- **Image base**: this .so also has `PT_LOAD[0].p_vaddr == 0` — Ghidra loads
  at `0x100000`; all three Java scripts translate every address by
  `+getImageBase()` (import log: `imageBase delta 0x100000`), exported file
  names keep the ELF VA.
- **Decompile spot-check against independent disassembly**:
  `Analytics$$set_BaseAnalyticProvider` @ ELF VA `0x3dc9f90` — raw capstone
  disassembly of the .so reads `str x1, [x0, #0x28]!` (writes the setter's
  argument to field offset 0x28); the exported decompile
  (`decompiled/Analytics/set_BaseAnalyticProvider__3dc9f90.c`) writes
  `*(param_1 + 0x28) = param_2` — byte-for-byte consistent with each other and
  with dump.cs's field offset `<BaseAnalyticProvider>k__BackingField; // 0x28`.
- Function creation report: `146 created, 0 failed`; symbol import:
  `370,958 labels, 146 functions renamed, 0 skipped`.
- noReturn: with the no-analysis import, no function carried a stale
  hasNoReturn flag (`cleared noReturn flag on 0 functions`), so the
  prior project's truncation pitfall does not apply here; the global clear
  remains in `RebuildTargetFunctions.java` as a guard.

## Completing the export

**DONE (2026-12-18 follow-up session).** The 146-list export completed
146/146 with the 60 previously committed files byte-identical, and the
gameplay set exported 432/433 into `decompiled_gameplay/` (single failure
documented above). Verification artifacts:
`verification/spot_check_WebSwingPivotCalculator_TryCalculatePivot.md`,
`verification/spot_check_IAPGuardClient_ValidateReceipt.md`,
`verification/spot_check_CheatMenuPresenter_InputEvent.md` — all three
match raw capstone disassembly (guard bytes, class-init pointers, field
offsets, call targets) modulo the documented image-base translation.

For a full whole-binary analysis (needed to decompile beyond the target
lists), re-run step 0 WITHOUT `-noanalysis` on a machine with ≥4 GB disk
headroom and follow the prior project's pipeline notes
(`SpideyReverseEng/code/ghidra_project/README.md`).
