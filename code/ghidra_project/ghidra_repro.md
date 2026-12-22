# Ghidra reproduction — libtasm2.so (2026-12-22)

Full Ghidra 12.2 headless analysis is reproducible: two clean passes
(JDK 25, `analyzeHeadless` import + auto-analysis ≈ **593 s** each on this
box), script committed at `scripts/ghidra/SwingPhysicsDecompile.java`.

```bash
JAVA_HOME=<jdk25> ghidra_12.2_PUBLIC/support/analyzeHeadless <proj_dir> asm2 \
  -import code/mono_dump/libtasm2.so \
  -scriptPath scripts/ghidra -postScript SwingPhysicsDecompile.java <out> \
  -deleteProject
```

## Finding (negative, tool-verified)

The script scans every instruction-level reference (literal pools, ADR
targets) into the state-name rodata range `0x119613c..0x1199d5c` (56
`swing_*` engine-side names):

- **pass 1 (defined-data scan): 0 strings defined by Ghidra in range**
- **pass 2 (raw instruction-reference scan): 0 references from 0 functions**

This agrees with the capstone pass (`swing_state_xrefs.json`: no literal
words equal to swing-string VAs, no `R_ARM_ABS32/RELATIVE` relocations into
the range) and with the float-run probe (no adjacent float tables in rodata).

**Conclusion:** the state-name strings are not statically referenced at all —
the engine consumes the length-prefixed name table by runtime index walk
(matching the `(u32 len, name)` record format of the data layer,
FILE_FORMATS §5). Native swing-physics float constants are therefore not
recoverable by name-anchored disassembly; the authoritative tuning source is
the **data layer** (`port_data/graphml_payloads.json`, 43,126 f32 payloads
with heuristic state attribution; exact node/field schema remains the open
item, GAMEPLAY_LOGIC §7).
