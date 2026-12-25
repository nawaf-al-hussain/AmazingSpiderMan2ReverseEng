# Spot-check: WebSwingPivotCalculator::TryCalculatePivot

**Result: PASS** — decompile matches raw capstone disassembly.

## Identity

- Method: `GameServices.WebMovement.V2.WebSwingPivotCalculator::TryCalculatePivot`
- ELF VA: `0x40bdb68` (file offset `0x40b9b68`, inside PT_LOAD vaddr `0x3590630` offset `0x358c630`)
- Decompile: `code/ghidra_project/decompiled_gameplay/GameServices.WebMovement.V2.WebSwingPivotCalculator/TryCalculatePivot__40bdb68.c`
- System: traversal / web-swing anchor selection (swing core mechanic)

## Capstone disassembly (first instructions)

```
0x40bdb68: ff4305d1  sub sp, sp, #0x150
0x40bdb6c: ef3b0c6d  stp d15, d14, [sp, #0xc0]
...
0x40bdb90: 965d02b0  adrp x22, #0x8c6e000
0x40bdb9c: c8726639  ldrb w8, [x22, #0x99c]        ; class-init guard byte @ 0x8c6e99c
0x40bdba4: e8010037  tbnz w8, #0, #0x40bdbe0       ; skip init if already inited
0x40bdba8: 402f02d0  adrp x0, #0x86a7000
0x40bdbac: 00f447f9  ldr x0, [x0, #0xfe8]          ; metadata class ptr 0x87a7fe8
0x40bdbb0: b0ebe597  bl #0x3a38a70                 ; il2cpp class-init helper
0x40bdbb4: 402f0290  adrp x0, #0x86a9000
0x40bdbb8: 00f445f9  ldr x0, [x0, #0xbe8]          ; metadata class ptr 0x87a9be8
0x40bdbbc: adebe597  bl #0x3a38a70
0x40bdbc0: 402f02d0  adrp x0, #0x86a7000
0x40bdbc4: 00f842f9  ldr x0, [x0, #0x5f0]          ; metadata class ptr 0x87a75f0
```

## Matching decompiled lines

```c
if ((bRam0000000008d6e99c & 1) == 0) {            // guard 0x8c6e99c + imageBase 0x100000
    func_0x03b38a70(PTR_DAT_087a7fe8);            // bl 0x3a38a70(0x87a7fe8)
    func_0x03b38a70(PTR_DAT_087a9be8);            // bl 0x3a38a70(0x87a9be8)
    func_0x03b38a70(PTR_DAT_087a75f0);            // bl 0x3a38a70(0x87a75f0)
    func_0x03b38a70(PTR_DAT_08796268);
    bRam0000000008d6e99c = 1;
}
```

## Verdict

Guard byte, the four class-init call targets, and the init-set flag write all
match the raw disasm exactly (ELF VA + image base `0x100000` = Ghidra global
names, as documented in `code/ghidra_project/README.md`). The function body
(710 lines decompiled) shows the pivot-candidate scoring loop with
interface-method slot lookups (`(long)(*piVar14 + 0x15) * 0x10 + 0x138`), the
il2cpp generic-interface dispatch pattern.
