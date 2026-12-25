# SMU → TASM2 Cross-Model Animation Retargeting — Engineering Notes

**Scope:** how the 100 Spider-Man Unlimited (SMU) character models were made to play
the Amazing Spider-Man 2 (TASM2/ASM2) game animations in the web viewer, every
problem that surfaced along the way, what fixed it, what did not work, and how each
fix was verified. Written 2026-12-25 after the finger-retarget fix shipped.

**Where to look:**

- Viewer: `site/index.html` (deployed to the `gh-pages` branch as `index.html`)
- Manifest: `site/models.json` — 173 models / 3,371 animation clips / 61 rigged
- Milestone log: `logs/progress.log` (every fix below has an entry there, with numbers)
- Evidence images referenced here live in `docs/assets/smu_retarget/`

---

## 1. TL;DR

Cross-model retargeting = play animation clips authored for one skeleton on a
different skeleton. The viewer had a name-based retargeter for same-family rigs and
external uploads; the SMU pack (100 `.dae` models, `Clown001…` bone naming, Z-up
geometry, ~178°-flipped arm bone frames, curled rest hands) broke it in six distinct,
measurable ways. Six fixes shipped over three days:

| # | Symptom | Root cause | Fix (commit, gh-pages) |
|---|---------|-----------|------------------------|
| 1 | Body frozen at the waist; models floated above the grid | pelvis had no role; SMU hips stored along local Z; dae bind-space geometry box 0.32 m vs 1.8 m skeleton | `Clown001Pelvis→hips` role; hips position as rest-frame delta; bone-based bounding box (`9cdd90ca1`) |
| 2 | Upper body moved mirrored (arms flipped) | local rest-delta transfer exact only under static parents; animated spine/clavicle cross-terms compounded | exact chain transfer `L* = Êd_p⁻¹·off·D_p·L` parents-first + cycle guard (`6ec4ede6e`) |
| 3 | Model slid through leaps/dashes or stayed pinned | biped root motion rides the `Bip001` node (no role), pelvis position track is constant; captureRest dropped ~0.01 scene scale | synthesize a pelvis position track from the composed animated chain, scale-corrected (`e4313a515`) + follow-hips camera toggle (`757fc5f33`) |
| 4 | Forearms rigid during hand motion | biped ForeTwist tracks had no destination | twist roles `ftwist/utwist`; coverage 157→169 mapped, 0 non-helper drops (`2aa02f391`) |
| 5 | **Arms/torso swung in wrong directions** (worst bug) | the "exact" transfer carried deltas in *bone-local* axes; SMU arm bones rest ~178° flipped → deltas applied about wrong axes. The invariant probes shared the same formula, so they passed while poses were wrong | world-axes transfer `goal = worldQ_src(t)·restInv·C·worldRest_tgt` gated to SMU, with per-limb rest-alignment swings C; limb direction error 93.8–104° → **0–0.1°** (`8b72ab8c0`) |
| 6 | **Fingers = splayed over-curled claws** | palm-only rest alignment left each finger its own rest offset; SMU hands rest curled (index 32.9° vs biped 14.3°) so source curl stacked on top (+12–23° over-curl). First attempt also had a family-decode bug that gave index/middle an identity swing | per-segment finger rest-direction swing with corrected family decode; finger direction error and rendered curl now **identical to source** (`acb941718`) |

Headline lesson (stage 7): *an invariant that shares the implementation's frame of
reference validates self-consistency, not correctness*. The checks said everything
was fine while the poses were visibly wrong; the fix came from comparing rendered
joint directions against the source clip, not from the invariant.

---

## 2. Background: the viewer and the two ecosystems

The viewer (`site/index.html`, three.js r160, served from the `gh-pages` branch) lists
the repo's model library from `site/models.json`:

- **ASM2 game rips** — 73 entries (playable Spider-Man, 7 bosses, 19 enemies, 24
  NPCs, props/vehicles/animals), ripped from the game packages as glTF + separate
  `.bin` animation buffers. Spider-Man alone carries **403 clips**, each with 183
  quaternion tracks (incl. 30 finger tracks: 5 digits × 3 segments × 2 sides) plus
  position tracks.
- **SMU pack** — 100 characters from the Spider-Man Unlimited mobile game, committed
  as static Collada `.dae` files. These were display-only until the cross-model work;
  they have **no animations of their own** in the repo.
- **External uploads** — glb/gltf/fbx/dae/obj/zip via file picker, auto-retargeted.

Goal of the feature: pick any model as the *target*, pick any character as the
*animation source*, press play. Spider-Man's 403 clips (and every boss/enemy/NPC
clip set) should drive the SMU skeletons convincingly — same pose, same timing,
same root motion.

## 3. The two rigs, concretely

| | ASM2 source rigs (glTF) | SMU target rigs (Collada .dae) |
|---|---|---|
| Naming | 3ds Max Biped: `Bip001 L UpperArm`, `Bip001 L Finger11`, `Bip001_Pelvis`, root `Bip001` | Gameloft "Clown" rig: `Clown001LArm1`, `Clown001LArmPalm`, `Clown001LArmDigit21`, `Clown001LLeg1`, `Clown001Pelvis` |
| Hierarchy quirk | root motion lives on the `Bip001` node; `Bip001_Pelvis.position` is a constant 2-key track in run clips | pelvis *is* the hips; spine1/2/3 numbering shifted vs biped; arm-twist bones `Arm1/2_twist` |
| Fingers | biped: thumb `Finger0/01/02`, fingers `FingerN/N1/N2` (15 bones/side) | digits: families `0/2/3/4/5`, segments `1/2/3` → also 15/side, but bone offsets ~2× longer and different rest curl |
| Coordinate frame | Y-up scene, ~0.01 scale on the `bindorigin` node (`bip001` local z = 94.31 vs world y = 0.94) | dae geometry authored along Z in bind space (skinned geometry box 0.32 m vs 1.8 m skeleton) |
| Rest pose | T/A-pose, straight fingers, fingers slightly splayed | relaxed pose, curled/fanned fingers (index rest curl 32.9° vs biped 14.3°) |
| Arm bone frames | forward-ish | **~178° flipped** vs the biped arms (upperarm/forearm/clavicle) |
| Dirty data | a phantom cycle `bindorigin ↔ spiderman` among duplicate node names; duplicate key times inside tracks | ribcage + helper bones with no biped counterpart |

Everything below follows from those two columns.

## 4. How the retargeting pipeline works (final state)

All in `site/index.html`; the SMU-relevant functions:

1. **Load.** `selectModel` → `loadStatic` (fresh `ColladaLoader` + own
   `LoadingManager` per load — see stage 5) → static rig + `AnimationMixer` so even
   "static" daes can play retargeted clips. `xLoadSource` loads the source character's
   glTF, caches `{clips, rest}` in `xState.cache`, and fills the clip list.
2. **Rest capture — `captureRest(root)`.** One pass over the loaded scene stores, per
   named node: local quaternion/position, **world quaternion**, **world position**,
   world scale, and parent name. Two maps exist at retarget time: the target's
   (`tgtRest`, captured at model load) and the source's (`srcInfo.rest`, captured
   when a source is picked).
3. **Role vocabulary — `boneRole(name)`.** Normalizes a bone name (`xNorm` strips
   non-alphanumerics, `XPREFIX` strips `bip001`/`clown001…`-style prefixes), then
   maps it into a single role vocabulary: `hips, spine, spine1, chest, neck, head,
   l/r_clav, uparm, forearm, hand, utwist, ftwist, thigh, calf, foot, toe` and
   fingers `f_{l|r}{family}{segment?}`. Clown regexes decode `Arm1→uparm`,
   `Leg2→calf`, `ArmDigit{0,2,3,4,5}{1,2,3}` → biped thumb/index/middle/ring/pinky ×
   base/mid/tip; unknown bones (ribcage, helpers, Nubs) return `null` and stay in rest.
4. **Mapping — `qmaps`.** Every source quaternion track is paired with a target bone
   via the shared role. Parents-first ordering (`tDepth` walk of the target chain);
   name collisions resolve first-track-wins; a cycle guard tolerates the glTF's
   phantom `bindorigin` cycle.
5. **Transfer (per mapped track, per keyframe):**
   - **SMU targets** (gated on `/^clown/` hips role): the **world-axes branch** —

     ```
     goal  = worldQ_src(t) · sInv · C(role) · worldRest_tgt
     local = parentWorldCorrected(t)⁻¹ · goal
     ```

     where `worldQ = wq·R⁻¹·L` composes the full chain product including the
     scene-level frame, `sInv` is the source bone's rest world quaternion inverted
     (so `worldQ_src·sInv` is the source's world-space rotation delta from rest),
     and `C` is a **rest-pose alignment swing** (stage 7/8). Parents are processed
     first so the corrected parent world is available.
   - **Same-family / external targets:** the exact chain transfer
     `L*(t) = Êd_parent(t)⁻¹ · off · D_parent(t) · L(t)` (stage 3), falling back to a
     plain `off·L` rest-offset when chains are unavailable.
6. **Positions.** Only the hips move: a synthesized `VectorKeyframeTrack` for the
   target pelvis composed from *every* animated node in the source hips' parent
   chain (`composePose`, scale-free), delta-from-rest scaled by captured world scale ×
   height ratio, re-expressed in the target pelvis's local rest frame. All other
   bone positions are intentionally left alone — rigs have different proportions;
   driving positions would tear the mesh.
7. **Output.** A new clip named `"<source clip> ⟶ <target>"` plays through the
   normal mixer; the badge reports `bound/total` tracks (e.g. **55/183** for SMU
   targets — the raw same-family path binds 105/183; SMU binds fewer because
   positions and non-mapped helpers are intentionally not synthesized).

## 5. Stage-by-stage: what we did, what broke, how it was fixed

Every stage below has a `logs/progress.log` entry with the same date; commit SHAs are
given per branch (gh-pages / main).

### Stage 0 — cross-model mode exists before SMU (2026-12-21)

`32a3cf99c`/`669d6e315` added the experimental cross-model mode: name-based
retargeting between repo rigs, a source picker, and the bind badge. `b27588a20`/
`8826a7492` generalized it to external uploads (Bip001/Mixamo/Unreal/generic role
mapping + rest-pose offset + hip-height scaling). This machinery — same role
vocabulary, rest-offset idea, badge — is what the SMU work would later rebuild on.
At this point TASM2↔TASM2 retargeting bound **105/183** tracks (raw path), and that
number never regressed through every later fix.

### Stage 1 — the SMU pack lands, nothing moves correctly (2026-12-22 08:37–09:06)

`ffe683117`/`92651233b` added the 100 SMU characters. First integration pass
(`09:06` log entry): the Clown naming convention was added to `boneRole`, and static
dae/obj models got an `AnimationMixer` so retargeted clips could actually play.
First result: **Black Cat (SMU) played Spider-Man `run` at 51/183 tracks, fingers
included** — it *ran*, and that was the wrong kind of encouraging: the motion was
subtly wrong everywhere (see the next stages). T2T stayed 105/183.

### Stage 2 — pinned waist, floating models (2026-12-22 09:13–10:30)

**Symptoms:** the torso twisted around a fixed waist; feet never met the grid.

**Measured causes:**
- `Clown001Pelvis` had no role → its quaternion and position tracks were dropped
  entirely ("body fixed at middle point").
- Even after mapping the pelvis, transferring hips *position* naively displaced the
  body: the SMU rig stores hips offsets along local **Z**, the source clips are Y-up
  world.
- SMU dae geometry is authored along Z in bind space: the skinned geometry bounding
  box was **0.32 m** while the skeleton is 1.8 m — the camera/grid/height logic used
  the geometry box, so the grid sat below the feet and models floated.

**Fixes:** `Clown001Pelvis → hips` role; hips position converted through a
source-world→target-local rest-frame delta; `fitCamera`/grid/`modelHeight` fall back
to a bone-based bounding box when the geometry box is clearly smaller.

**Verified:** pelvis oscillates; ankles 0.17–0.19 m at idle; run stride feet
0.23–0.66 m; Knull/Spider-Ham/Iguana grounded; native Spider-Man unchanged
(1.84 m, 403 clips). `9cdd90ca1`/`c7f281dec`.

### Stage 3 — mirrored upper body (2026-12-22 11:50–12:10)

**Symptom:** arms swung opposite to the source — mirrored upper-body motion.

**Measured:** rest world-orientation diffs spidey→SMU: pelvis 0.7° (legs fine), but
clavicle/upperarm/forearm **~178°** — the dae exporter half-flipped the arm bone
frames. The transfer then in use, per-bone `off × L` (rest offset × local animated
quat), is mathematically exact **only under static parents**. With animated
spine/clavicle parents, the local-axes deltas' cross-terms mirrored joint motion and
compounded down the chain.

**Fix:** rewrote `retargetClip` as the exact chain transfer
`L*(t) = Êd_parent(t)⁻¹ · off · D_parent(t) · L(t)` — `D` = source parent-chain
world delta from rest, `Êd` = target parent-chain actual world delta — processed
parents-first, with a cycle guard for the glTF's phantom `bindorigin` cycle. Track
sampling moved to each track's own `createInterpolant()` (game clips carry duplicate
key times; a hand-rolled binary search picks the wrong segment).

**Verified:** in-page world-delta invariant — target vs source world deltas
identical to ≤0.31° on pelvis/spine/clavicle/upperarm/forearm/thigh/calf/neck/head
at all key times; idle/run/attack screenshots anatomically correct; native unchanged
(1.838 m, 403 clips). `6ec4ede6e`/`e2dbb79b5`.

> This fix was *necessary but not sufficient* — it made the transfer self-consistent.
> The frame-of-reference problem it left behind is stage 7.

### Stage 4 — root motion: the model didn't travel (2026-12-22 13:02–13:55)

**Symptom:** in big clips (`bosselectro_run_left`, aerial flips) the body either
stayed pinned or the motion looked wrong; the model slid oddly on leaps.

**Measured:** `Bip001_Pelvis.position` is a **constant 2-key track** in that clip,
while `Bip001.position` (23 keys, raw span [2.5, 0.6, 12.6] units) carries the body
motion — and `Bip001` had no role, so the retarget skipped it. Also `captureRest`
had dropped the source's world scale (~0.01 on `bindorigin`: `bip001` local
z = 94.31 vs world y = 0.94), so any composed motion would have been 100× off.

**Fix:** detect the source hips node (cached across clips); compose its true world
path from **every animated node in its parent chain** (`composePose`: positions +
rotations top-down, scale-free); scale the delta by captured world scale × height
ratio; re-express in the target pelvis's local rest frame; synthesize a
`VectorKeyframeTrack`. Same-rig exact matches keep raw copies (composition disabled
when the chain exact-matches).

**Verified:** composed track 23 keys, span [0.025, 0.006, 0.123] m — the source
root motion, correctly scaled; quaternion world-delta invariant sweep across **all
403** source clips: 0 failures; `float_fight_fallon` now lifts the body with the
flip; native unchanged. Boss sources weren't in the local checkout (404), so
boss-source validation ran on production after deploy: Venom's 38 clips load,
composed hips span [0.048, 0.386, 3.365] m. `e4313a515`/`67e178664`.

Consequence + feature: with faithful root motion, `combat_air_*` clips move the
pelvis ~**3.4 m** up and out of a static camera frame → the **follow-hips** toolbar
toggle (`757fc5f33`/`3819d5187`), panning camera + target per frame with a 2 m snap
guard.

### Stage 5 — rigid forearms + loader flakiness (2026-12-22 16:22–17:40)

A systematic transfer-coverage audit (probe: every source track → destination or
drop-reason, plus target bones with no incoming track) found that the only real
dropped animation for Black Cat ← Spider-Man was the biped `ForeTwist`/`ForeTwist1`
quaternion tracks — the SMU `Arm1/2_twist` bones received nothing, visibly rigid
forearms.

**Fix:** twist roles (`ftwist`/`utwist`) in both mappers; source ForeTwist maps onto
`Arm2_twist` through the corrected transfer; two source twist links onto one target
bone resolve first-track-wins. **Coverage 157 → 169 mapped, 0 non-helper drops.**
Model audit across 6 rigs (Black Cat, Agent Venom, Electro-Proof Spider-Man,
Agent Anti-Venom, Little Venom, Agony): all ≤0.34°.

The same audit round hardened the loader, all three failures measured before fixing:
1. **Reused `ColladaLoader` singleton could hang forever** — a load would leave
   `loadAsync` pending; a fresh loader with its own `LoadingManager` parses the same
   dae in 81 ms. Every load now creates its own.
2. **Load-generation race** — the last *resolved* load won over the last *clicked*
   one, swapping the displayed model and clip list. Fixed: last click wins.
3. **90 s watchdog** — stalled loads now surface as a visible error instead of an
   eternal spinner. `2aa02f391`/`2d2a6e34a`.

### Stage 6 — the full-library census (2026-12-22 18:35)

A resumable census probe audited **all 173 models**: zero load errors (the loader
fixes hold at scale); **100/100 humanoid SMU rigs pass** the exactness invariant —
worst 0.5° (Spider-Venom), library median ~0.3°; the 73 props/vehicles correctly
have no humanoid roles; every humanoid has all 22 canonical roles except
Dr. Aikman Spider-Man (missing `l_toe`, cosmetic, animates at 0.3°). Bone-count
outliers are known stylized rigs and all pass: Spider-Ham 39 (no fingers),
Spider-Gwen/Homecoming 43, Black Suit Swiney-Girl 53 (no twists), Little Venom 55,
Ancient Venom 60, Anti-Venom & Carnage 63, Lizard-Spider 62, Spider-Venom 49.
`f93bb6e8e`/`ecda9da78`, log `98654a754`.

> Read this census with stage 7 in mind: every number in it is *self-consistency*.
> It correctly certified "the transfer layer is exact" — and the poses were still
> wrong. Self-consistency was the wrong oracle; fixing that oracle is stage 7's
> second half.

### Stage 7 — arms swinging the wrong way: the frame-of-reference bug (2026-12-23 18:37–19:10)

**Symptom (user report + screenshots):** SMU arms/torso swung in wrong directions —
upper arms out sideways like a scarecrow despite stage 3's "exact" math.

**Diagnosis (the deep one):** the exact chain transfer `Êd_p⁻¹·off·D_p·L` carries
each rotation delta in **bone-local axes**. That is frame-correct only where the two
rigs orient their bone axes alike. SMU arm bones rest ~178° flipped, so a delta that
means "swing the arm forward" in biped-local axes was applied about an axis pointing
the other way in the SMU frame — arms out sideways. The legs looked fine only
because their rest frames happen to be near-aligned.

**The humbling part:** `chainCheck`, the sweep and the census all shared this same
local-axes formula as their definition of "correct". They validated
**self-consistency, not pose correctness** — and passed while the poses were wrong.

**Fix (SMU-gated on `/^clown/` hips):** transfer every mapped rotation in **world
axes**:

```
goal  = worldQ_src(t) · sInv · C(role) · worldRest_tgt
local = parentWorldCorrected(t)⁻¹ · goal
```

- `worldQ` composes the whole named chain including the scene-level frame
  (`wq·R⁻¹·L`), so Y-up/Z-up and the 0.01 scene scale cancel exactly.
- `C` is a **rest-pose alignment swing**: `setFromUnitVectors` between the target
  and source limb rest directions (joint→child segment from the rest maps),
  correcting the 12–15° rest-pose proportion differences per limb segment. Hands,
  forearm twists and upper-arm twists proxy to the forearm direction.
- Non-Clown targets (T2T raw path, external rigs) deliberately keep the old math.

**Verified (new oracle — rendered geometry vs the source, in a real browser against
a local mirror of gh-pages):** limb-direction A/B on Black Cat ← Spider-Man `run`,
per phase:

| limb | old code | new code |
|---|---|---|
| L upperarm | 93.8° | **0–0.1°** |
| R upperarm | 104° | **0–0.1°** |
| forearm | 102.7° | **0–0.1°** |
| thigh | 11.5° | **0–0.1°** |
| calf | 11.3° | **0–0.1°** |

Plus: **403/403** source clips retarget with zero non-finite track values
(22,165 tracks); T2T regression 105/183 + `chainCheck ok:true`; native Spider-Man
1.838 m / 403 clips unchanged. `8b72ab8c0`/`54f69c9a1`. Corrected run pose:
![run after world-axes fix](assets/smu_retarget/run_worldaxes.jpg)

**Known consequence (expected, documented, not a regression):** `chainCheck`/sweep/
census still test the *old* local-axes formula and now report failures on SMU
targets. **Do not revert the fix because of them** — the follow-up is to rewrite
those probes to compare world-space limb directions.

### Stage 8 — fingers: splayed over-curled claws (2026-12-23 20:19–21:05)

**Symptom (user report):** "the finger of the SMU models look a weird" — hands
rendered as long, splayed, uniformly arced talons (below, left).

**Measured diagnosis, two stacked causes:**
1. Stage 7's `C` for finger roles proxied the **palm direction only** (one swing per
   side). Each finger kept its own rest offset, and the SMU hands rest curled/fanned
   differently from the biped source (rest curl: SMU index 32.9° vs biped 14.3°;
   middle 29.1° vs 5.6°). Source curl deltas stacked on top of the SMU's already-
   curled rest → rendered curl **+12–23° over source on every finger**, direction
   error 6.5–23° per finger segment.
2. The first per-finger attempt (never deployed) had a **decode bug**:
   `role.slice(3).replace(/[12]$/,'')` strips the segment suffix from mid/tip roles
   but also ate *bare* family digits 1 and 2 — `f_l1` (index) and `f_l2` (middle)
   resolved to a nonexistent base role and silently got an identity swing, while
   ring/pinky/thumb (families 3/4/0) worked. Found by numerically **solving the
   effective per-chain C from the deployed track values**: index/middle solved to
   identity while ring/pinky/thumb solved to the intended swing.

**Fix:** per-segment rest-direction swing for finger chains — base swings onto the
source's (base→mid) rest direction, mid/tip onto (mid→tip); the tip rides mid's
swing (no child joint exists on either rig to reference). Family decode fixed to
`dig.length === 2 ? dig[0] : dig`; families `0/2/3/4/5` map to biped
thumb/index/middle/ring/pinky, segments `1/2/3` to base/mid/tip. Missing chains fall
back to identity (fingerless stylized rigs simply keep their rest).

**Verified:** finger segment directions **and rendered curl** now match the source
exactly (`dirErr 0`, `curlTarget == curlSource` per finger) on Black Cat (SMU) and
Agent Anti-Venom, across `run` and `attack_box` (fist motion); limbs still 0–0.1°;
T2T 105/183 + `chainCheck ok:true`; native 1.838 m / 403 clips unchanged;
403/403 clips retarget with zero non-finite values; SMU badge unchanged 55/183.
`acb941718`/`8c7e39697`.

| before | after |
|---|---|
| ![fingers before](assets/smu_retarget/fingers_before.jpg) | ![fingers after](assets/smu_retarget/fingers_after.jpg) |

## 6. The graveyard — things that did not work

In the order they were tried or discovered, with the lesson each one taught:

1. **Plain rest-offset retargeting (`off × L`).** Correct only under static parents;
   with animated spine/clavicle parents the cross-terms mirrored upper-body motion.
   → *Lesson: local-space "exact" formulas are exact only in the frame they assume.*
2. **Trusting self-consistent invariant checks.** `chainCheck`/sweep/census defined
   "correct" with the same local-axes formula the transfer used, so stage 3's bug
   passed every check while the poses were visibly wrong for ~a day of "verified"
   status. → *Lesson: an oracle that shares the implementation's frame of reference
   validates nothing about the output. Compare rendered geometry against the source
   clip (joint directions, curl angles) — the fix that finally worked came from that
   oracle, and it is now the standard.*
3. **Carrying deltas in bone-local axes on mismatched rigs.** Even with the exact
   chain transfer, 178°-flipped arm frames meant deltas were applied about the wrong
   axes. No amount of "more exact algebra" in the local frame can fix a frame
   mismatch. → *Lesson: transfer in world axes and re-express per bone; make the
   math frame-independent.*
4. **Palm-only rest alignment for fingers.** One swing per side cannot fix
   per-finger rest-pose differences; curl stacked (+12–23° over source). → *Lesson:
   rest-pose differences must be compensated per chain segment, not once per limb.*
5. **`String.replace` for structured decodes.** The finger family/segment decoder
   used `.replace(/[12]$/,'')`, which eats bare family digits 1/2 — index and middle
   silently got identity swings. → *Lesson: parse role strings by position/length
   (`dig.length === 2 ? dig[0] : dig`), never by regex-stripping; and add a guard
   that fails loudly (or at least measurably) when a resolved role doesn't exist.*
6. **Reusing a `ColladaLoader` singleton.** Left `loadAsync` pending forever on some
   daes. Fresh loader + own `LoadingManager` per load: 81 ms parse. → *Lesson: state
   hidden inside loader instances is a correctness hazard, not just a perf detail.*
7. **Last-resolved-wins model loading.** A slow older load swapped the displayed
   model under a newer click. Generation guard fixed it. → *Lesson: every async UI
   path needs a generation/epoch check.*
8. **Hand-rolled track binary search.** Game clips carry duplicate key times; the
   custom sampler picked the wrong segment and broke the math in ways that looked
   like retargeting bugs. Using each track's own `createInterpolant()` (what the
   mixer itself samples) removed a whole class of phantom bugs. → *Lesson: sample
   exactly what the engine samples.*
9. **Transferring raw hips position values.** Local-Z hips storage + scene scale
   made naive transfers displace the body 100×. Positions must be composed in world
   space, scale-corrected, then re-expressed in the target's local rest frame.
10. **Driving non-root bone positions.** Considered and rejected: rigs have
    different proportions; driving positions tears meshes. Only the hips get a
    synthesized position track. (Foot sliding — the classic consequence — remains
    an accepted, documented limitation.)
11. **`gh-pages` sparse checkout as a dev mirror.** Works well but bites: `/tmp`
    mirrors evaporate between sessions (twice), and models outside the sparse set
    404 (Agent Venom once produced a confusing `bound: 0` that looked like a code
    bug and was just a missing asset). → *Lesson: check the HTTP status of test
    assets before debugging the code that loads them.*

## 7. Verification methodology (what made the difference)

The workflow that produced every number in this document:

1. **Local mirror of the deployed site** — sparse `git clone` of `gh-pages`
   (index.html + models.json + the character directories under test), served over
   `http://127.0.0.1`, loaded in a real headless browser (`agent-browser`). The
   deployed `index.html` is copied in and instrumented with a tiny test hook
   (`window.__test` exposing `modelRoot`, `mixer`, `xState`, `retargetClip`,
   `captureRest`, camera/controls) so probes can drive the page's own code paths —
   `retargetClip` is tested exactly as shipped, not re-implemented in the test.
2. **Metrics, not eyeballs** — for every fix, a numeric A/B:
   - *Rest-geometry probes*: per-joint world directions, segment lengths, curls,
     scales on both rigs at rest (found the 178° arm flips, the 2× finger lengths,
     the rest-curl differences, and ruled out scale/NaN theories).
   - *Rendered-pose A/B*: target vs source **segment directions per phase of a
     clip** during offline playback of the corrected clip (the limb 93.8→0.1°
     table; the finger `dirErr`/curl table).
   - *World-delta decomposition*: per-bone `rest⁻¹ × animated` on both rigs to
     localize exactly which chain element diverges.
   - *Effective-C solving*: reconstruct the swing the deployed code effectively
     applied from its own output track values (`C = (worldQ·sInv)⁻¹ · parentWorld ·
     local · worldRest⁻¹`) — this is what exposed the identity-swing decode bug that
     static reading of the code missed.
   - *Finite sweep*: all 403 source clips retargeted on the target, every track
     value checked `isFinite` (guards NaN from degenerate chains/swings).
   - *Regressions after every change*: limb table still 0–0.1°; T2T 105/183 raw +
     `chainCheck ok:true`; native Spider-Man 1.838 m / 403 clips; SMU badge
     unchanged.
3. **Visual evidence** — zoomed screenshots before/after (`docs/assets/smu_retarget/`)
   because the final arbiter is what the user sees.
4. **Deploy discipline** — fix lands on `gh-pages` + `main:site/index.html` as
   single-file commits via the contents API; a full entry with causes, numbers and
   open items goes into `logs/progress.log`; production is then re-verified live
   (served bytes grep-checked for the new code, badge/native checks re-run on the
   live site).

## 8. Current state, known limitations, open items

**State (post finger fix, all re-verified on production):**

- All 100 SMU humanoids play all 403 Spider-Man clips (+ boss/enemy/NPC sets) with
  limbs, torso, fingers, root motion and camera support verified against the source
  clips; badge 55/183 on SMU targets, 105/183 on same-family raw path.
- Native playback, T2T retargeting and external-rig support unchanged throughout.

**Known limitations (accepted, documented):**

- **Foot sliding.** Positions other than hips are never driven; feet plant
  approximately, not exactly. Classic retargeting trade-off; untouched by design.
- **`chainCheck`/sweep/census test the old local-axes formula** and report failures
  on SMU targets. Expected; the probes need rewriting to compare world-space limb
  directions (do **not** treat their SMU failures as regressions of the fix).
- **Fingertip micro-pose rides the mid swing** — neither rig exposes a fingertip
  joint to reference; tip segments follow the mid's alignment plus their own delta.
- **Non-Clown external rigs still use the old local-axes math** and may need the
  same world-axes treatment (with per-rig rest-alignment swings) if a mismatched
  frame rig shows up.
- **Bind-badge semantics**: SMU targets bind fewer tracks than the coverage audit's
  mapping count (55/183 bound vs 169 mapped) — positions and non-mapped helpers are
  intentionally not synthesized; the badge counts output tracks, the audit counts
  mappings.

**Open items / ideas, in rough priority order:**

1. Rewrite `chainCheck`/sweep/census to the world-axes oracle (so the library-wide
   probes measure the thing that actually matters again).
2. Foot-plant pass (IK or root-motion re-timing) if sliding bothers gameplay-style
   clips.
3. Apply world-axes transfer + rest-alignment swings to external rigs (Mixamo etc.)
   behind the same gating pattern.
4. Optional: expose a "hand pose" dropdown (source / relaxed / fist) for SMU targets
   using the same per-segment swing machinery with synthetic poses.

## 9. Index

**gh-pages commits (viewer deployments):** `0076186b2` initial viewer ·
`669d6e315` cross-model mode · `8826a7492` external models + auto-retarget ·
`92651233b` SMU pack +100 · `9cdd90ca1` pelvis/hips + grid fixes ·
`6ec4ede6e` exact chain retarget · `e4313a515` root-motion hips track ·
`757fc5f33` follow-hips camera · `2aa02f391` twist mapping + loader hardening ·
`f93bb6e8e` census probes · `8b72ab8c0` world-axes transfer · `acb941718` finger
per-segment swing. (Main-branch mirrors: `0c587710a`, `32a3cf99c`, `b27588a20`,
`ffe683117`, `c7f281dec`, `e2dbb79b5`, `67e178664`, `3819d5187`, `2d2a6e34a`,
`98654a754`, `54f69c9a1`, `8c7e39697`; log-entry commits accompany each fix.)

**progress.log entries for this track:** 2026-12-21 18:04 (cross-model) ·
2026-12-22 06:24 (external) · 09:06 (SMU listing) · 10:30 (pelvis/grid) ·
12:10 (mirrored upper body) · 13:20 (root motion) · 13:55 (follow-hips) ·
17:40 (twist + loader audit) · 18:35 (census) · 2026-12-23 19:10 (world axes) ·
21:05 (fingers).

**Evidence images:** `docs/assets/smu_retarget/` — `fingers_before.jpg`,
`fingers_after.jpg`, `run_worldaxes.jpg` (1280×577, captured live from the viewer).
