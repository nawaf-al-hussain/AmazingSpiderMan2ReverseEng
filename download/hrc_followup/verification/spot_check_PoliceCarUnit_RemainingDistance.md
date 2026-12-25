# Spot-check: PoliceCarUnit.RemainingDistance

**Target:** `PoliceCarUnit$$RemainingDistance` @ va `0x14ff9a8`
**Evidence:** `code/ghidra_project/disasm/PoliceCarUnit/RemainingDistance.asm`
(96 instructions, 384 bytes, capstone 5.0.7 `CS_ARCH_ARM64`, exec-segment
delta `file_off = va − 0x4000` verified against PT_LOAD headers)

## Method signature (dump.cs line 63998)

```csharp
private float RemainingDistance() { }
```

## Cross-reference result: MATCH

| Check | Disassembly evidence | Class-surface expectation | Verdict |
|---|---|---|---|
| calling convention | `mov x19, x0` @ `0x14ff9c4` — reads only `x0` | zero-arg method | ✓ |
| return type | float accumulator `s8`; final result in `s0` via `fcsel` | `float` return | ✓ |
| field `navMode` | `ldrb w8, [x19, #0x25c]` + `cbz` fast-path branch (`0x14ff9fc`) | `navMode; // 0x25c` | ✓ exact |
| field `navLen` / `navS` | `ldr s0, [x19, #0x284]` / `ldr s1, [x19, #0x280]` then `fsub` (`0x14ffa04`–`0x14ffa0c`) | `navLen; // 0x284`, `navS; // 0x280` | ✓ exact |
| field `net` / `route` | `[x19, #0x998]` null-checked via `Object$$op_Equality`; `[x19, #0x9a8]` drives the loop | `net; // 0x998`, `route; // 0x9a8` | ✓ exact |
| field `routeIndex` / `laneDistance` | `ldr w8, [x19, #0x9b8]` loop counter compare; `ldr s1, [x19, #0x9bc]` subtracted when index matches (`0x14ffae4`–`0x14ffae8`) | `routeIndex; // 0x9b8`, `laneDistance; // 0x9bc` | ✓ exact |
| List iteration | `bl System.Collections.Generic.List<...>$$get_Item`, element stride `w23 = 0x58` (88-byte struct), element length read at `+0x48` (`0x14ffab4`–`0x14ffad4`) | `route` is a per-segment path list | ✓ |

## Semantics recovered

Two paths:

1. **Fast path** (`navMode != 0`, `0x14ffa04`–`0x14ffa1c`):
   `remaining = navLen − navS`, and if that difference is negative the
   hardware select `fcsel s0, s1, s0, mi` returns `navS` itself — i.e. the
   scalar path trusts the precomputed nav fields.
2. **Slow path** (`navMode == 0`): null-check `net`, then sum the route:
   for each element of `route` (`List.get_Item`, stride 0x58, float length at
   element `+0x48`), accumulate; when the loop index equals
   `routeIndex`, additionally subtract `laneDistance` (progress already
   covered inside the current segment). Finally clamp:
   `fcmp s8, #0.0; fcsel s0, s0, s8, mi` — **total, clamped at 0 from below**.

So the police car knows how much of its assigned route is left either from
precomputed nav scalars or by walking the segment list — the value that later
methods (siren ranking, arrival state) consume.

## Notes

- The `bl #0x11e5450` calls (also in the SwingMechanics check) are the il2cpp
  "throw null class / initialized check" helper: the pattern
  `ldr w8, [Il2CppClass*, #0xe4]; cbnz` + call is the standard cctor gate
  (`0xe4` = class-initialized flag offset in the arm64 `Il2CppClass` layout),
  identical to prior projects' finding.
- `destDistance; // 0x9c4` is the base pointer of the route-element array
  (`add x22, x19, #0x9c4` feeds the `get_Item` index arithmetic) — consistent
  with the dispatcher-side road-bounds fields found in the third check.
