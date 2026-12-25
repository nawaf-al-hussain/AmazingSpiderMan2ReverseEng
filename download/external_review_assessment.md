# Assessment of the external completeness review (Claude, 2026-12-24)

**Reviewed artifact:** the external reviewer's reply to `docs/COMPLETENESS_REVIEW_BRIEF.md`
(owner-provided transcript, assessed against repo HEAD `e82e6bd9`).
**Assessor:** z.ai agent session (the author of the brief under review).
**Result: ACCEPT — with two small nuances. Every checkable factual claim in the
reply was verified against the repository and none failed.**

## 1. Verification of the reviewer's factual claims

| # | Reviewer claim | My verification | Result |
| --- | --- | --- | --- |
| 1 | 114-class evidence: "numerous `building_*.bdae`" incl. Empire State, Flatiron, Manhattan Bridge | 114 `building_*.bdae` records; `building_empire.bdae`, `building_flatiron.bdae`, `building_chelsea_market_passage.bdae` present | CONFIRMED |
| 2 | Environment `.and` records (Central Park ground/road, `g0000_lm`) | `c012_centralpark_ground_01/02/03.and`, `c014_centralpark_roadmain_01.and`, 37 central-park-pattern records | CONFIRMED |
| 3 | 14 empty PAKs in main, 7 in patch | exact split confirmed | CONFIRMED |
| 4 | Raw `.and` = 905 main + 378 patch = 1,283 occurrences; decoded 189 risk double-counting vs 1,472 | 905/378 exact; decoded names ⊆ raw names; union = 905 unique names — my brief's 1,472 double-counted | CONFIRMED (my error) |
| 5 | `site/models.json` = 173 model entries, 3,371 animation clips (vs my "no animations") | `{"models": 173, "totalAnimations": 3371, "gltfModels": 61, "daeOnly": 12, "smuCharacters": 100}` — exact | CONFIRMED (my error) |
| 6 | 95 decoded `.bdae` are mainly shader-technique/resource containers | `AlphaTest.bdae`, `GIAsset.bdae`, `GIBaker.bdae`, `DirectIndirectCombine.bdae`… | CONFIRMED |
| 7 | `logic_census.json` stale: 2,826 / 180 .and / 48 .bin vs actual 2,837 / 189 / 49 | exact match to the directory census | CONFIRMED |
| 8 | `GAMEPLAY_LOGIC.md` still says 7,209/7,403 | line 54 | CONFIRMED |
| 9 | `README.md` repeats 2,826 and "fully recoverable" | lines 32, 20 | CONFIRMED |
| 10 | `PORT_DATA.md` mislabels 4,750 merged rows as OBB records with a broken 2,100/2,650 split | line 37 | CONFIRMED |
| 11 | `FILE_FORMATS.md` still lists the crc slot as an open item | line 10 | CONFIRMED |
| 12 | `obb_crc32_key.json` main byte count inconsistent with `OBB_FORMAT.md`/`APK_RECON.md` | root cause found: **my key.json figure (1,236,357,120) was inferred from "1179 MiB", never measured**. Actual = 1,236,510,228 = 254,403 overhead + 1,236,255,825 record data (sum of `obb_record_crcs.csv` stored_len), exactly as APK_RECON.md claimed | CONFIRMED (my error, now fixed) |
| 13 | `extract_assets.py` implements patch-wins; overlay semantics inferred, not verified | line 23 "merged view: patch wins on name conflicts"; OBB_FORMAT acknowledges inference | CONFIRMED |
| 14 | SWF UI resources exist in the extraction | the `.xxx` records (35 main + 7 patch, FWS v11/15) — I missed the extension in my own audit | CONFIRMED |
| 15 | Save path identified but no save schema | `/data/data/…/_userpreferedprofile.dat` in GAMEPLAY_LOGIC §41 | CONFIRMED |
| 16 | ammo.js cannot load `.bullet` directly (no `btBulletWorldImporter` in default builds) | `ammo.idl` contains **no** WorldImporter interface at all; README confirms IDL-driven API coverage | CONFIRMED |

Fifteen-plus distinct assertions tested; zero failures, including three errors
in **my own** brief and one bad number in **my own** artifact (key.json).
The reviewer's numbers were precise everywhere, down to the census deltas.

## 2. Accepted corrections

1. **G-A reinterpretation (the big one).** The reply is right that "empty
   archives ⇒ world content absent from the APK" was not established. The
   flattening hypothesis (pak members unpacked into loose records by the
   repacker) is strongly supported by the extension census and the
   building/environment evidence. The correct claim is the one the reviewer
   states: **dependency completeness is unproven** — and the decisive
   next step is P0-1 (resource-reference audit), not a device-dump request.
   My Scenario-A/Scenario-B framing survives, but the prior probability
   shifts toward Scenario A. Note: the crc32 slot can *validate* any
   candidate bytes but cannot regenerate absent members — that part of the
   original brief stands unchanged.
2. **G-B substitutes were understated.** The community/SMU collection ships
   3,371 animation clips; "no animations" was wrong. The native-BDAE
   decoding gap stands (see #6 above).
3. **The 1,472 texture denominator was a double count** (unique = 905 names;
   patch overlays all 378 within those names).
4. **The ammo.js physics-pipeline claim in BROWSER_PORT.md was an overclaim**
   (needs custom build / plain-Bullet WASM / JS .bullet parser).
5. **Doc-consistency audit table: accepted in full** — all items fixed in
   the same commit as this assessment (see §4).
6. **The verdicts stand:** V1 (completeness) REFUTED, V2 (backlog) substantial
   and adopted, V3 (self-sufficiency) "refuted as currently demonstrated" —
   the most precise phrasing available, and better than my brief's framing.

## 3. Nuances (not disagreements)

- **N1 — the ~55 MB header cluster.** The 34 crc-slot exceptions include
  rewritten files whose stale headers claim 54.7–56.1 MB
  (`VB_optimized_gauss_5x5_faked_vp.glsl`, `vfx_waypoint.bdae`,
  `version.txt`, `Iphone5_Trophy_atlas0.and`). This cluster suggests the
  repacker reused one staging size across several re-flattened members —
  worth accounting for in P0-1 so those records are not mistaken for
  distinct absent 55 MB originals.
- **N2 — patch overlay completeness.** The reviewer's P0-5 asks for
  first-wins/last-wins semantics; the same audit should also decide, per
  name, whether patch content differs from main (2,652 patch records all
  overlay main names — none is patch-only except `RenderTarget_android.xml`)
  and produce the one canonical game-visible manifest. This extends P0-1
  rather than being a separate stream.
- **N3 — reply artifacts.** The transcript carries favicon/`[image]` search
  debris and a "GitHub+1" citation remnant — cosmetic; the substance was
  web-grounded where it needed to be (ammo.idl) and repo-grounded everywhere
  else.

## 4. Actions taken in this commit

- `port_data/obb_crc32_key.json`: main bytes corrected to measured
  1,236,510,228 (root cause documented).
- `docs/GAMEPLAY_LOGIC.md`: 7,209 → 7,369 (99.54%).
- `README.md`: 2,826 → 2,837; "fully recoverable" → "recoverable in
  principle (executable semantics pending)".
- `docs/PORT_DATA.md`: logic_census row now distinguishes raw records
  (7,403 / 7,401 unique) vs merged manifest rows (4,750) vs decoded files
  (2,837).
- `docs/FILE_FORMATS.md`: crc-slot open item replaced with the SOLVED
  semantics + pointer to OBB_FORMAT §5.
- `docs/BROWSER_PORT.md`: both ammo.js rows carry the WorldImporter caveat.
- `docs/PORT_SUITE_ASSESSMENT.md`: DATA "none blocking" replaced with the
  P0-1 dependency-closure caveat.
- `port_data/logic_census.json`: decoded counts refreshed from the directory
  census (2,837 / .and 189 / .bin 49; provenance string clarified).
- `docs/COMPLETENESS_REVIEW_BRIEF.md`: post-review corrections addendum.

## 5. Adopted plan

The reviewer's backlog is adopted as the project plan, in their order:
**P0-1 resource-dependency audit first** (decides Scenario A vs B and
settles G-A with evidence), **P0-2 BDAE parser/exporter** and **P0-3
GraphML semantic decoder + interpreter** in parallel as the two largest
asset/behaviour barriers, then P0-4 (LVC/NAV), P0-5 (patch/duplicate
canonical manifest — folded into P0-1 per N2), then the P1 stream. The
acceptance standard is the reviewer's: every required resource accounted
for, every critical binary format consumable, every major gameplay
subsystem specified well enough to implement and test without guesses.
