# Spot-check: SwingMechanics.IsWallRunJumpActive

**Target:** `SwingMechanics$$IsWallRunJumpActive` @ va `0x14000a0`
**Evidence:** `code/ghidra_project/disasm/SwingMechanics/IsWallRunJumpActive.asm`
(38 instructions, 152 bytes, capstone 5.0.7 `CS_ARCH_ARM64`, exec-segment delta
`file_off = va − 0x4000` verified against PT_LOAD headers by
`scripts/verify_elf_delta.py`)

## Method signature (dump.cs line 40747)

```csharp
private bool IsWallRunJumpActive() { }
```

## Cross-reference result: MATCH

| Check | Disassembly evidence | Class-surface expectation | Verdict |
|---|---|---|---|
| calling convention | only `x0` is read as `this` (`mov x19, x0` @ `0x14000b0`); no other arg register is consumed | zero-arg method | ✓ |
| return type | `false` path materializes `w0 = wzr` (`0x140012c`) before `ret`; hit path tail-`b`s into a core routine whose result lands in `w0` | `bool` return | ✓ |
| object field access | `ldr x20, [x19, #0xa90]` twice (`0x14000e4`, `0x1400104`) | `m_Animator; // 0xa90` in dump.cs (`SwingMechanics`, 533 fields, max `0xb34`) | ✓ exact offset match |
| null-guard idiom | `bl UnityEngine.Object$$op_Implicit` with `x1 = xzr`, result tested `tbz w0, #0` (`0x14000fc`–`0x1400100`) | standard Unity `implicit bool` null test | ✓ |
| il2cpp prologue | class-init check: static flag `[x21+0x641]` + `tbnz` + initializer calls `sub_11e52d0` | standard il2cpp cctor-gate pattern | ✓ |

## Semantics recovered

1. If `m_Animator` is null (`op_Implicit` false) → return **false** (`0x1400128`: `w0 = wzr`, `ret`).
2. Otherwise tail-call the unnamed core routine at `0x25d1f80`
   (`x0 = m_Animator`, `x1 = [il2cpp global 0x2aee000+0xf00]`, `x2 = xzr`) —
   an `(this, arg, methodInfo)` il2cpp call shape reading a live property of
   the animator. The function returns that result as its bool.

So the gate is: **wall-run jump is active only while a live Animator is
attached and its queried state says so** — consistent with ANIMATIONS.md's
`SwingStateIndex`/`Velocity>30` gating (`m_Animator` is the same animator the
controller drives).

## Notes

- `0x25d1f80` has no symbol in `ghidra_symbols_full.txt` (inlined/shared core
  routine); the two `sub_11e52d0` calls are the il2cpp runtime class
  initializer helper, called for each touched class — same helper shape as in
  the prior projects.
- Pipeline note: an earlier manual probe of this address misread the first
  word as a `b`-thunk (`b #0x146e874`); that was a raw-read artifact in
  `verify_elf_delta.py` (missing `f.seek(0)` after segment iteration — since
  fixed). The committed pipeline output (this file's source) decodes from the
  correct file offset and shows the real prologue.
