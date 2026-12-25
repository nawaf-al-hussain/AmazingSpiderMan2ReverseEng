# Spot-check: CheatMenuPresenter::InputEvent

**Result: PASS** — decompile matches raw capstone disassembly.

## Identity

- Method: `Utility.CheatMenuPresenter::InputEvent`
- ELF VA: `0x3de2610` (file offset `0x3dde610`)
- Decompile: `code/ghidra_project/decompiled_gameplay/Utility.CheatMenuPresenter/InputEvent__3de2610.c`
- System: developer cheat-menu gating / input routing (how the shipped cheat
  menu is reached)

## Capstone disassembly

```
0x3de2610: fe0f1df8  str x30, [sp, #-0x30]!
0x3de261c: 567402f0  adrp x22, #0x8c6d000
0x3de2628: c8aa5439  ldrb w8, [x22, #0x52a]       ; class-init guard @ 0x8c6d52a
0x3de2630: 28010037  tbnz w8, #0, #0x3de2654
0x3de2634: 204602b0  adrp x0, #0x86a7000
0x3de2638: 003847f9  ldr x0, [x0, #0xe70]          ; class ptr 0x86a7e70
0x3de263c: 0d59f197  bl #0x3a38a70
0x3de2640: 204602b0  adrp x0, #0x86a7000
0x3de2644: 003c47f9  ldr x0, [x0, #0xe78]          ; class ptr 0x86a7e78
0x3de2648: 0a59f197  bl #0x3a38a70
0x3de264c: 28008052  mov w8, #1
0x3de2650: c8aa1439  strb w8, [x22, #0x52a]
0x3de2654: a13240f9  ldr x1, [x21, #0x60]          ; this->field_0x60
0x3de2658: e00314aa  mov x0, x20                   ; actionName (param 2)
0x3de265c: e2031faa  mov x2, xzr
0x3de2660: a45b0495  bl #0x7ef94f0                 ; string compare / map lookup
0x3de2664: 7f060071  cmp w19, #1                   ; state == Pressed?
0x3de2668: c1030054  b.ne #0x3de26e0
0x3de266c: a0030037  tbnz w0, #0, #0x3de26e0
```

## Matching decompiled lines

```c
if ((bRam0000000008d6d52a & 1) == 0) {             // guard 0x8c6d52a + 0x100000
    func_0x03b38a70(PTR_DAT_087a7e70);             // 0x86a7e70 + 0x100000
    func_0x03b38a70(PTR_DAT_087a7e78);
    bRam0000000008d6d52a = 1;
}
uVar4 = func_0x07ff94f0(param_2, *(undefined8 *)(param_1 + 0x60), 0);
if ((param_3 != 1) || ((uVar4 & 1) != 0)) {        // w19 == 1 && result bit 0
    return uVar4;
}
```

## Verdict

All five constants match (each Ghidra global = ELF VA + image base `0x100000`,
the documented translation): guard byte, two class-init pointers, the
`this+0x60` field load, and the `bl 0x7ef94f0` call target. The control flow
shows `InputEvent` dispatches only when the input state is `1` (Pressed) and
the action-name lookup fails (bit 0 clear) — the cheat menu binds to actions
NOT in the normal input map, i.e. custom cheat hotkeys. This is decompile
evidence for the cheat-menu accessibility analysis in GAMEPLAY_LOGIC.md.
