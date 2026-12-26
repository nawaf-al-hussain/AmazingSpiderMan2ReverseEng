# Compiled `.graphml` behavior graphs — semantic format (P1-2)

**Status: format decoded (2026-12-24).** Strict grammar proven byte-exact on
400/427 graphs; the remaining 27 use a second header variant (documented below).
Evidence: `scripts/graphml_semantics.py` → `port_data/graphml_semantic_inventory.json`,
per-graph node IR in `port_data/graphml_graph_ir/<graph>.json`,
`analysis/graphml_class_census.csv`, `analysis/graphml_event_census.csv`.

## 1. Container

- 16-byte header: `[u32 graph_type][1][0][0]`. Observed graph_type values
  include 9 (standard behavior graphs) and 78 (variant layout, 27 graphs).
- Then a strictly alternating stream of **name records** and **node blocks**,
  ending exactly at EOF.

## 2. Name record

`(u32 len, ascii bytes)` — node/state/entity name (3–96 chars). Names may be
placeholder (`unnamed0…28` — engine default slots), semantic labels
(`aleksei plan move`, `MoveToTargetPos_`, `Idle_to_disarm`), **animation-clip
references** (`attack_box`, `hurt`, `extra_web_pull` — 25/403 Spider-Man clip
names appear verbatim as graph events), **audio events**
(`ev_sfx_chopper_loop||1|-1` — `||param1|param2` suffix convention, 51+ `ev_*`
events), or **cross-graph includes** (`<name>.graphml` — the include tree,
26 roots in `port_data/graphml_frames.json`).

## 3. Node blocks (strict grammar, validated)

| kind | words | meaning |
| --- | --- | --- |
| event/state | `[1, 0, 0]` | named state/event node (kind 1) |
| event/state | `[3, 0, 0]` | named state/event node (kind 3) |
| event/state | `[0]` | anonymous event node |
| root | `[0, 0, 0, 0, 0, 0, pins…]` | graph root/entry (unnamed0-style, 11 words) |
| action | `[0, 1, 2, class_id, instance_id, r0..r3, pin0..pin3, f32]` | behavior node (14 words) |
| action+edge | … `+ (0, target_instance_id, 0, 0)` | with outgoing edge (18 words) |

Semantics established:

- `class_id` = native behavior-class registry id. Empirically named classes:
  15 = condition/state marker (`Begin`/`End`/`Active_Condition_Point_*`),
  412/413 = `MoveToTargetPos*` (AI movement), 16 = attack/automat
  (`FakeAttack`, `Running_Secondary_Automat`), 247 = weapon state transitions
  (`Idle_to_disarm`, `Disarm_to_idle`), 117 = wall movement
  (`OnWallChangeSide`, `WallRunToRoof`, `RunOutOfWall`), 193 = scream fx,
  485 = `ChangeSkinColor`. Full candidates: `analysis/graphml_class_census.csv`.
- `instance_id` = sequential per-graph node index (1..N) — edge targets
  reference it.
- `pin0..pin3`: `0xFFFFFFFF` = unconnected input; concrete values = constants
  or references (e.g. 622/643/2700 = engine ids/tunables; semantics per class
  open).
- float word = `0xC0000000`-family defaults (`-2.0f`/`-0.0f`).

## 4. Variant graphs (27 files)

Header `[78, 1, 0, 0]`-family (BossElectricMan_Fight, Chase_*,
ClashmobRadar…): bitpacked first block (`65536/131072/983040` = `1<<16`,
`3<<16`, `6<<16` — packed index|flag pairs), then name records and nodes with
word0 = 1. Same overall name/node alternation; full grammar = open item
(next test: align bitpacked block against the standard 14-word node map).

## 5. Corpus stats

- 427 graphs, 318 byte-exact to EOF under the strict grammar (400/427 parsed
  with all nodes recovered; 27 variant).
- 8,103 action nodes; 2,884 unique event names; class histogram led by
  class 15 (7,608 — unnamed sensor/condition slots).
- Include tree: 26 roots (e.g. `EffectCollect.graphml` → 7 children).

## 6. Open items

1. Per-class pin semantics (which pin = target, condition param, probability).
2. Native class-registry name table (current naming is co-occurrence-based).
3. Variant-grammar (header 78) full decode.
4. Edge multiplicity: only the 4-word tail edge is decoded; fan-out edges
   (nodes with multiple outgoing links) likely use repeated tails — verify.

## 7. Pin semantics (P3, 2026-12-24)

Pins are **signed i32** (values ≥ 0x80000000 = negatives, e.g. -800, -12).
Per-class roles from corpus-wide connected-pin distributions:

- **pin3 = engine event/action id** across classes: cid15 → {622, 244, 321,
  638…}, cid193 (scream) → {243, 242…}, cid247 (disarm) → {355, 347, 342},
  cid38 → {131, 158…} — one global engine event registry.
- **pin0–2 = class parameters**: cid412 (MoveToTargetPos) pin1 ∈ {280, 410,
  600, 2700} (movement tuning), pin2 ∈ {140001, 140215, 140219} (target/
  waypoint ids, 140xxx family); cid193 pin0 ∈ {100, 1000, 2000, 3000}
  (durations/distances).

## 8. Gameplay→animation wiring (P3.D, 2026-12-24)

Graph events match the native animation clip registry (BRES `*_anim.bdae`
name tables, `scripts/bres_anim_decode.py`): 403/403 community Spider-Man
clip names appear verbatim in `spiderman_anim.bdae`; **114 graphs carry 425
event→clip references across 40 anim files** (70 unique events). Artifact:
`port_data/gameplay_animation_wiring.json`. The behavior→animation loop for
the port is closed: graph event → clip name → BRES clip directory → key
data (key-data layout = P1-1.D anchors: u16 @30 fps times, f32 keys).

## 9. Evidence-script restore + native confirmation (2026-12-25)

- The original `scripts/graphml_semantics.py` was lost in a sandbox
  recycle. **Rebuilt from §1–3** with a fixture self-test (synthesized
  graph decodes byte-exactly: header, padded name records, state/
  action/action+edge/anonymous/root blocks, edges, EOF-exact end).
  Corpus re-run pending source-graph recovery (below).
- **Native confirmation** (v1.2.8d APK, `assets/guest/libtasm2.so`,
  20 MB): 24 compiled-graph filenames in lib strings —
  `Enemy_Boss_{ElectricMan2,Giant,Goblin,HammerHead,Karlven,Rhino,
  Venom}_ChooseSkill.graphml`, `Enemy_Boss_Templet_AI_Control`,
  automats/templates — matching §5 include-tree roots
  (`analysis/graphml_native_evidence.json`). No behavior class names
  in lib strings (`libamr64game.so` also 0 hits): the class-id
  registry is data-driven; co-occurrence naming stands as
  data-derived (open item 2 unchanged).
- APK verified: `versionName 1.2.8d`; engine = Gameloft native (no
  IL2CPP/global-metadata; libs `libamr64game.so`, `libtasm2.so`,
  `libgenerator.so`).
- **New open item 5**: `main_12032.obb` holds 854 XOR-0xCD `.graphml`
  name records, but the graph blobs are encrypted (unknown scheme;
  not raw like the BRES blobs). Recovering them will re-enable the
  full 427-graph corpus re-run and variant-78 work.

## 10. Corpus recovery + golden re-run (P8, 2026-12-25)

- The sandbox was recycled (local work/ + git lineage lost); everything
  was restored from THIS repo (import commit cc0be87c): 427 decoded
  graphs (decoded_logic/*.graphml), all tooling, and artifacts.
- **Golden re-run: reproduced exactly** with scripts/graphml_semantics.py
  on decoded_logic: 400/427 parsed (427 IR files, coverage_ok=400),
  **8,103 action nodes**, **2,884 unique event names**, class 15 = 7,608,
  identical per-class naming candidates and event histograms. The
  P1-2 evidence chain is verified end-to-end (corpus -> parser ->
  censuses).
- A strict fixed-word re-implementation of the grammar (built during the
  recycle, fixture-tested) was **refuted by the corpus**: block-lead
  words are packed/varied (intra-block words 256=1<<8, 768=3<<8,
  1024=4<<8 are common), so the lookahead-validated segmentation in this
  file's parser is the correct model. The fixture tool remains useful
  as a grammar sketch only.
- **Header word0 revision**: it is NOT a fixed graph type. Observed
  values span 1..271 across the corpus; it equals neither the
  name-record count nor the node count consistently (nodes match in
  57/427). **New open item 6**: decode header word0 semantics.
- The 27 coverage-failed graphs are the concrete variant target list
  (Enemy_Sniper_Passive, Goblin_Instrument, GoThroughYPosition,
  Lighting, Enemy_Alexi_Passive, RandomQuest_*, Chase_HeliFlyAroundMC,
  ...). The three A=78 files (BossElectricMan_Fight,
  SideMission016Racing, SideMission077Code3SaveScientist) contain the
  documented packed values (61/70 hits of 1<<16 / 3<<16 / 6<<16).
- The obb_main_extracted/*.graphml carves (854) are XOR-0xAB/deflate
  encrypted payloads (decode_asset.py model); decoded_logic/ is the
  decoded layer of the same graphs. Artifact:
  port_data/graphml_corpus_p8.json (strict-grammar trial), regenerated
  port_data/graphml_graph_ir/ + analysis censuses.

## 11. Variant graphs: layout decoded, segmentation partial (P8.3, 2026-12-25)

The 27 coverage-failed graphs are NOT the 16-byte-header + aligned
grammar of §2-§3. Hex-level probes (work/asm2/scripts/
probe_variant78*.py) proved a byte-packed layout:

- Header zone: [u32 A][u32 1,0,0][u32 flag 1|2][ascii digit string
  NUL-padded to 4 bytes ("85", "11", "3", ...)][1-2 zero bytes]
- Then an UNALIGNED record stream (no u32 padding between records;
  records drift across the u32 grid — why the §2 scanner's 4-byte-step
  name search finds nothing at offset 16).
- Record types identified:
  - name: [u32 len 3..96][ascii]            (evidence: 6 "Attack"@94 in
    BossElectricMan_Fight, 8 "unnamed0"@94 in Enemy_Air_FakeAttack)
  - action header: [1, 2, class_id, instance_id]  (16 B; the doc §4
    "nodes with word0 = 1" hint confirmed)
  - pins/default: [p0..p3][f32] (20 B; leading records use -1,-1,-1,-1)
  - event: [k,0,0] k in 1..3; anonymous: [0]; link: [0, link]
  - records INTERLEAVE freely (action header can be followed directly
    by a name record: [1,2,38,2][14 "combat_float"] in
    Enemy_Air_FakeAttack@110).
- The doc's "bitpacked 65536/131072/983040 first block" = the SAME
  [1,2,15,1] values read on the wrong (4-aligned) grid — a misaligned
  view of the byte-packed stream, not a separate table.

Recovery scan (scripts/scan_variant78.py, heuristic, 1-byte resync):
27/27 files scanned, 372 name records + 24 action headers recovered,
avg byte-coverage 0.695; artifact: work/asm2/analysis/
variant78_recovery.json. Recovered content is real graph semantics
(e.g. "Start Ligting ", "Bomb Disarm!", "Bomb Destory!",
"ev_sfx_goblin_oscorp_power_station_full_health_emitter||0|3000",
include reference "RandomQuest_DisarmBomb.graphml").

### 11.1 Grammar completed (P8.3 cont., 2026-12-26) — 27/27 deterministic

Alexi-vs-Fist run-diff (88/89 runs byte-identical) + phase-tracked run
table (scripts/runs_tracked.py) locked the record set:

- Header zone EXACT: [16B A,1,0,0][u32 flag][ascii digits][stream from
  20+len(digits)] — the first [0] separator IS the former "pad".
- Records (byte-packed; names TRAIL their record):
  NAME [len 3..96][ascii] (shifts phase by (4+len)%4)
  BLOCK [0] + header + optional middle(r4+pins4+f32) + optional tail4
    A: [1, 2, cls, inst]           lens 5|14|18   (485 found)
    B: [1, 5, cls, inst, 4, N, M]  lens 8|17|21   (76)
    C: [2, 2, cls, inst, ...]      lens 8|17|21   (32)
    E: [0, 0] + params4 + f32 + tail4  lens 12     (75)
    F: [2, 5, 6, 302, 5, 173]      lens 7          (4, lead-only)
    Z: zero-run >=4 words                          (1)
  EVENT [K, 0, 0] bare (K<=255; incl. [1,0,0], [3,0,0], [66,0,0])
  NESTED [2][ascii-digit-word] + 2-shifted sub-stream (same
    [flag][digits] pattern as the file header = embedded sub-graph)
- Deterministic walker (scripts/parse_variant_v3.py): longest-candidate
  lookahead + opaque fallback (consume to next validated name) =
  27/27 EOF-exact. Typed-grammar byte coverage 85.2% (10.4KB opaque
  residue of 70.4KB stream: the un-enumerated header families
  [6,4,7,..], [1,7,9,2,..], [2,9,11,2,..] + nested sub-streams).
- Digit string = TEMPLATE ID: all 5 *Passive share "78", all 8
  Lighting/Chase graphs "3", all 3 *FakeAttack "11", QTEBomb+Rhino-
  SmallStone "9", Goblin_Instrument+RandomQuest_Photo "13"; header A
  varies within a template (76 Alexi/Fist vs 36 Air) = per-instance
  field, still open.
- IR emitted: port_data/graphml_variant_ir/*.json (27 files: names,
  typed nodes with byte offsets, events, nested, opaque ranges).

### 11.2 Grammar CLOSED (P8.3b, 2026-12-26) — name-anchored v5

Method: opaque-run catalog (82 unique shapes, deduped by template +
bytes, scripts/opaque_catalog.py) -> same-template cross-diff -> v4
f32-anchor experiments -> v5 walker whose invariant is locked from the
89/89 manual run table: EVERY record is followed by its trailing NAME
(variable tails [0, ...pairs..., 0, 0] also end at the name). All name
positions are precomputed byte-stepped; each record candidate is
accepted only if it ends EXACTLY on a name start (or chains through
records that do) — mis-segmentation is structurally impossible, and
G-anchor scans are bounded by the next name. Validator: the decoded
Alexi-vs-Fist record sequences match 88/89 positions; the one diff is
the REAL template difference (Fist carries +12B [2,181,9] at run#75).

Family inventory (bytes / share of the 70,427B record stream):
  A  28,356B 40.3%  [0]+[1,2,cls,inst] (+r4+pins4+f32) (+tail)  full
  B   5,188B  7.4%  [0]+[1,5,cls,inst,4,N,M] variants           full
  E   3,888B  5.5%  [0]+[0,K]+params4+f32+tail4 (K any)         full
  C   2,100B  3.0%  [0]+[2,2,cls,inst,...] variants             full
  EV  1,488B  2.1%  [K,0,0] bare or after-sep, optional [x,f32] full
  G  10,332B 14.7%  generic [T,...] block: f32-anchor split
                    (header/middle/f32/tail; anchors scored by the
                    canonical middle signature, r-words zero);
                    interior extras semantics approximate
  L   4,296B  6.1%  list/table stretch ((cls,inst) pair-lists;
                    (181,9) = FallDeath refs): boundaries exact,
                    interior hex-logged in the IR
  NAM 14,711B 20.9% trailing name records
  OPQ     68B  0.1%  the single name-less EOF record
                    (Chase_HeliFlyAroundMC)

Totals: 99.9% segmented, 58.2% full-semantic, 20.8% structure-typed
(G+L), 0.1% black-box. IR re-emitted: port_data/graphml_variant_ir/
(v5 seq per file: family, relative len, G/L interiors; v3 files
preserved in git history). Scripts: opaque_catalog.py,
parse_variant_v4.py, parse_variant_v5.py, finalize_v5.py.

OPEN (P8.3c — diminishing returns):
- G header-extras semantics (T,K vocabulary {1,2,3,6}x{2,4,5,6,7,9})
- L pair-list interiors (transition/target tables?)
- header A semantics; junk "names" ("3000", digit runs) filter.
