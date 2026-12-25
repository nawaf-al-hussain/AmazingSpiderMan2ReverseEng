# Spot-check: IAPGuardClient::ValidateReceipt

**Result: PASS** — decompile matches raw capstone disassembly.

## Identity

- Method: `InAppPurchases.IAPGuard.IAPGuardClient::ValidateReceipt`
- ELF VA: `0x406b840` (file offset `0x4067840`)
- Decompile: `code/ghidra_project/decompiled_gameplay/InAppPurchases.IAPGuard.IAPGuardClient/ValidateReceipt__406b840.c`
- System: IAP / monetization receipt validation (the IAPGuard SDK's entry point)

## Capstone disassembly (first instructions)

```
0x406b840: ff4303d1  sub sp, sp, #0xd0
0x406b844: fe6709a9  stp x30, x25, [sp, #0x90]
...
0x406b854: 186002f0  adrp x24, #0x8c6e000
0x406b858: 573202b0  adrp x23, #0x86b4000
0x406b860: 09775e39  ldrb w9, [x24, #0x79d]        ; class-init guard @ 0x8c6e79d
0x406b864: f7be42f9  ldr x23, [x23, #0x578]        ; class ptr 0x87b4578
0x406b874: 89010037  tbnz w9, #0, #0x406b8a4
0x406b878: 403202b0  adrp x0, #0x86b4000
0x406b87c: 00c042f9  ldr x0, [x0, #0x580]          ; class ptr 0x87b4580
0x406b880: 7c34e797  bl #0x3a38a70
0x406b884: 403202b0  adrp x0, #0x86b4000
0x406b888: 00bc42f9  ldr x0, [x0, #0x578]          ; class ptr 0x87b4578
0x406b88c: 7934e797  bl #0x3a38a70
0x406b890: 403202b0  adrp x0, #0x86b4000
0x406b894: 00c442f9  ldr x0, [x0, #0x588]          ; class ptr 0x87b4588
0x406b898: 7634e797  bl #0x3a38a70
```

## Matching decompiled lines

```c
if ((bRam0000000008d6e79d & 1) == 0) {            // guard 0x8c6e79d + 0x100000
    func_0x03b38a70(PTR_DAT_087b4580);            // 0x86b4000+0x580
    func_0x03b38a70(PTR_DAT_087b4578);            // 0x86b4000+0x578
    func_0x03b38a70(PTR_DAT_087b4588);            // 0x86b4000+0x588
    bRam0000000008d6e79d = 1;
}
puVar1 = PTR_DAT_087b4578;                         // x23 preload in disasm
```

## Verdict

Guard byte and all three class-init pointer constants match exactly. The
decompile shows the async `ValidateReceipt` wrapper (script state machine
`<ValidateReceipt>d__3$$MoveNext` is a separate target in the set) — the
body is the standard il2cpp async/await setup, consistent with the
`d__3` state-machine class visible in dump.cs.
