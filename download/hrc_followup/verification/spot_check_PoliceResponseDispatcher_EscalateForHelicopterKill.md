# Spot-check: PoliceResponseDispatcher.EscalateForHelicopterKill

**Target:** `PoliceResponseDispatcher$$EscalateForHelicopterKill` @ va `0x154c778`
**Evidence:** `code/ghidra_project/disasm/PoliceResponseDispatcher/EscalateForHelicopterKill.asm`
(253 instructions, 1012 bytes, capstone 5.0.7 `CS_ARCH_ARM64`, exec-segment
delta `file_off = va − 0x4000` verified against PT_LOAD headers)

## Method signature (dump.cs line 66635)

```csharp
private void EscalateForHelicopterKill(PoliceHelicopterUnit h) { }
```

## Cross-reference result: MATCH

| Check | Disassembly evidence | Class-surface expectation | Verdict |
|---|---|---|---|
| calling convention | `mov x20, x1` @ `0x154c790` — `x1` = the helicopter argument `h`, `x0` = dispatcher `this` (`mov x19, x0`) | one-arg method | ✓ |
| arg type used as Object | `bl UnityEngine.Object$$GetInstanceID` on `x20` (`0x154c850`) | `h` is a `PoliceHelicopterUnit` (Unity object) | ✓ |
| incident dedup set | `bl HashSet<...>$$Add` on `[x19, #0xd0]` (`0x154c880`) | `incidentHeliLives; // 0xd0` in dump.cs | ✓ exact |
| instance keying | key = `[h+0x42c] ^ (GetInstanceID() << 20)` (`eor x9, x10, x9, lsl #20`, `0x154c874`) | hash-combine idiom for per-incident identity | ✓ |
| named external call | `bl MobileTrafficJobs.TrafficHeatRuntime$$SetWantedLevel` with `(w0 = computed level, w1 = 2, w2 = 1)` (`0x154c918`–`0x154c928`) | dispatcher must push wanted level into the traffic/heat runtime | ✓ literal symbol resolution |
| component enable on escalate | `bl UnityEngine.Behaviour$$set_enabled` with `w1 = 1` on `this` (`0x154cb34`–`0x154cb40`) | dispatcher turns on its response behavior | ✓ |

## Semantics recovered (the escalation ladder in numbers)

1. **Dedup:** key the kill by `GetInstanceID() ^ (unitField@0x42c << 20)`;
   if `incidentHeliLives.HashSet.Add` returns false (already escalated for
   this helicopter instance), only bump counter `[this+0xc0]` and return
   (`0x154cb48`–`0x154cb54`). One escalation per helicopter "life".
2. **Level selection:** kill counter `[this+0xb8]` is incremented; then
   `add w9, w8, #1; cmp w9, #1; csel w20, #5, #3, gt` (`0x154c898`–
   `0x154c8b0`) — **first helicopter kill escalates wanted level to 3;
   a second (different) helicopter kill escalates straight to 5.** This is
   the code-level confirmation of the 5-star ceiling cited from the Play
   listing.
3. **Apply:** if the runtime's current level (static config read at
   `[TrafficHeatRuntime class+0x2c]`) is below the computed level, call
   `TrafficHeatRuntime$$SetWantedLevel(level, 2, 1)` and bump the
   escalations-applied counter `[this+0xbc]`.
4. **Notify:** build a message via `System.String$$Concat` over five loaded
   string literals + `Int32$$ToString` of both counters, store it in
   `[this+0xc8]`, and `set_enabled(true)` — the dispatcher surfaces the
   escalation to whatever consumes that message/HUD component.

## Wanted-icon ladder tie-in

ANIMATIONS.md's Wanted-icon escalation ladder (officer → car → heli → jetpack
→ rocket → tank) plus this method's hard `3`/`5` thresholds confirm: the
**icons are presentation**; the actual escalation state lives in
`MobileTrafficJobs.TrafficHeatRuntime` (wanted level 0–5) and is *set* by
`PoliceResponseDispatcher` on unit kills.

## Notes

- Dispatcher fields `+0xb8`, `+0xbc`, `+0xc0`, `+0xc8` are unnamed in
  dump.cs (only `incidentHeliLives; // 0xd0` is listed) — the roles above are
  inferred from use sites within this single method and marked accordingly in
  GAMEPLAY_LOGIC.md.
- `[h+0x42c]` is a `PoliceHelicopterUnit` field not present at that offset in
  its own dump.cs table (inherited-region load); treated as unit-lifetime id.
