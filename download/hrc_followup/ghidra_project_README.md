# Ghidra project — Heroes: Rise of Champions (arm64-v8a, IL2CPP v39)

This directory holds everything needed to go from `libil2cpp.so` to per-method
evidence, plus the **actually-used pipeline output**.

## What is committed here

| Path | Contents |
|---|---|
| `ghidra_symbols_full.txt` | 100,412 symbols (`0x<va>\tNamespace.Class$$Method`) from the IL2CPP dump; VAs are file VAs (module base 0, PT_LOAD `p_vaddr == 0`) |
| `ghidra_targets_gameplay.txt` | the 3,692 gameplay targets (`0x<va>\tClass\tMethod`) |
| `scripts/` | three headless Ghidra 12.2 scripts (Java-only, JDK 25 — 12.2 has no Jython and rejects Java 21): `ImportIl2CppSymbols.java`, `RebuildTargetFunctions.java`, `ExportGameplayDecomp.java` |
| `disasm/` | **the used deliverable**: 3,692 capstone disassemblies `<Class>/<method>.asm` + `_manifest.tsv` |
| `verification/` | three spot-check write-ups cross-referencing disassembly against dump.cs |

## Pipeline that produced `disasm/` (capstone fallback — used)

Three sessions could not fit Ghidra's full auto-analysis of the 48 MB binary
into a sandbox session (analysis state does not survive process death; the
last attempt ran ~1.5 h and checkpointed nothing). The completion path is the
capstone pipeline:

```bash
# 1. verify the VA->file-offset mapping (must print "ELF DELTA VERIFIED OK")
python3 scripts/verify_elf_delta.py   # lives in the sandbox work dir; logic below

# 2. disassemble all 3,692 targets
python3 scripts/disasm_targets.py
```

`scripts/disasm_targets.py` (repo `scripts/`):

- maps VA → file offset through the ELF PT_LOAD headers
  (exec segment: `file_off = va − 0x4000`; the script asserts this delta
  before touching any target — do not assume a previous game's image-base
  delta),
- follows a leading unconditional `b` veneer if present,
- disassembles up to 500 instructions per method, stopping after the first
  `ret`,
- annotates `bl` call sites with symbol names from `ghidra_symbols_full.txt`
  (13,870 of 30,671 call sites resolved) and `[x0, #off]` field accesses with
  dump.cs field names while `x0` still holds `this` (568 annotations),
- writes ASCII-safe output (unicode surrogates crash tooling).

## Ghidra pipeline (ready but unused this cycle)

For a future session with a 4+ hour budget:

```bash
analyzeHeadless <proj_dir> HRC -import libil2cpp.so            # invocation 1: import+analyze
analyzeHeadless <proj_dir> HRC -process libil2cpp.so -noanalysis \
  -postScript ImportIl2CppSymbols.java ghidra_symbols_full.txt # invocation 2
analyzeHeadless <proj_dir> HRC -process libil2cpp.so -noanalysis \
  -postScript RebuildTargetFunctions.java ghidra_targets_gameplay.txt  # invocation 3
analyzeHeadless <proj_dir> HRC -process libil2cpp.so -noanalysis \
  -postScript ExportGameplayDecomp.java ghidra_targets_gameplay.txt out 60 # invocation 4
```

Rules learned the hard way: **one invocation per script** (chaining breaks
file I/O), audit/clear `hasNoReturn` flags before decompiling (the rebuild
script does this), verify Ghidra's image base against a known symbol's bytes
before exporting (this binary is NOT the prior game's `+0x100000` case —
verify, don't assume; Ghidra would show `0x15000a0` for target va `0x14000a0`
if it loads the PIE at `0x100000`).

## Verification method

`verification/*.md` each: quote the disassembly, extract the signature from
`dump.cs`, match field offsets byte-for-byte, and state the recovered
semantics. Spot-check targets:

- `SwingMechanics$$IsWallRunJumpActive` @ `0x14000a0` (traversal physics)
- `PoliceCarUnit$$RemainingDistance` @ `0x14ff9a8` (police AI routing)
- `PoliceResponseDispatcher$$EscalateForHelicopterKill` @ `0x154c778`
  (wanted-system escalation)
