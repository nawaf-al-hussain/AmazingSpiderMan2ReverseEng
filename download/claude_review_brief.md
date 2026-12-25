# External review brief — TASM2 OBB crc32-slot solve + downstream repairs

**For:** Claude (independent reviewer)
**From:** z.ai agent session, 2026-12-24
**Repo:** https://github.com/nawaf-al-hussain/AmazingSpiderMan2ReverseEng (private; commits `865f92d7` → `d5c04180`)
**Your role:** adversarial verification. Assume the claims below are wrong until the evidence shown satisfies you. Check arithmetic, check internal consistency, attack the interpretations, and answer the numbered questions at the end.

---

## 1. Project context (60 seconds)

Target: *The Amazing Spider-Man 2* mobile (Gameloft, Android, build 1.2.8d), reverse-engineered to assist a fan port. The game's assets live in two Gameloft OBB containers shipped inside the distribution APK:

- `assets/cache/main.12032.com.gameloft.android.ANMP.GloftASHM.obb` — 1,236,357,120 bytes, **4,751 records**
- `assets/cache/patch.12723.com.gameloft.android.ANMP.GloftASHM.obb` — 98,576,965 bytes, **2,652 records**

Container model (previously established and used as an axiom here; docs/OBB_FORMAT.md): a flat sequence of records, each starting with signature `0D F0 AD 8B`, followed by a 30-byte header (six u16 fields XOR-masked with `0xC242`; a raw u32 "crc32 slot" at offset +14; u32 csize at +18; u32 usize at +22; two masked u16s at +26/+28), then the name XOR-masked with `0xCD`, then record data extending to the next signature. There is no central directory; extents are next-signature tiling. Records are stored (not deflated) as a whole, but the **member content** the game sees may be wrapped: some records are `xor0xAB+stored` (game un-XORs with 0xAB), some `inflate^0xAB` (game un-XORs then raw-inflates), some `inflate^0x00` (raw-inflates), others `plain+stored` (identity). Which wrap applies per record was previously recorded in `analysis/decoded_manifest.csv` from decode-side best-fit scoring (tag + a `valid` flag), not from the container itself.

An open item since 2026-12-21 was the meaning of the +14 crc32 slot. That item was closed in this session. Everything below is what we now claim, and how.

## 2. The claims under review

**C1 (the solve).** For every record the repacker carried faithfully:
```
crc_slot(+14, u32le) == zlib.crc32(member content as the game sees it) XOR 0x03454017
```
where member content = the per-record storage transform applied to the stored bytes (one of the four wraps above).

**C2 (verification).** With the transform chosen per record by testing all four candidates and accepting any whose crc matches (never trusting the manifest), the formula holds for **7,369 / 7,403 records (99.54%): main 4,727/4,751, patch 2,642/2,652.**

**C3 (exceptions).** The 34 non-matching records are exhaustively one class: all have `csize == usize > 4096` while stored data is 0 bytes or rewritten — repacker stubs carrying the size metadata (and slot) of the *original CDN member* that no longer exists in this container (0-byte `.pak` stubs like `automat.pak`/`levels.pak`/`meshes.pak` with claimed sizes 33–410 MB, plus re-flattened members like `Iphone5_Trophy_atlas0.and`). Their slots are therefore correct but not locally recomputable.

**C4 (bonus: the slot as transform ground truth).** 162 records matched the formula under a transform that **differs from the decode-side manifest guess** (141 main / 21 patch). Consequence: 130 committed `decoded_logic/` files were byte-wrong (decoded with the wrong wrap) and were repaired; 11 names had never been decoded and were extracted; 2 duplicate-name cases were kept after per-occurrence analysis.

**C5 (container census).** The patch container adds exactly one name not in main (`RenderTarget_android.xml`); main contains exactly two duplicate-name pairs (`GameOptions.json` at record idx 747 and 825; `tasm2_events.json` at idx 806 and a later occurrence).

## 3. Evidence chain (what you can check without the containers)

- `analysis/obb_record_crcs.csv` (7,403 rows, committed): per record — obb, idx, offset, name, manifest transform, **matched_as** (which candidate matched, `NONE` for the 34), slot hex, stored_len, csize, usize. All C2/C3 statistics are computable from this file alone.
- `port_data/obb_crc32_key.json`: the solve record (key, formula, provenance, per-container stats, repair summary).
- `port_data/obb_crc32_tryboth.json`: raw output of the try-both pass (the 162 corrections with matched candidates; the 34 hard exceptions with header metadata).
- `analysis/obb_duplicate_records.csv`: per-occurrence inventory for the two duplicate-name records.
- `analysis/obb_transform_corrections_bad.csv`: the 130 files that were wrong pre-repair (pre-repair lengths vs true lengths).
- `analysis/decoded_manifest.csv`: now has `transform_original` (old guess), `transform` (synced to the crc-verified value for 139 corrected rows), `transform_crc`, `record_idx`.
- Scripts (all committed): `scripts/obb_crc32_probe.py` (discovery battery), `obb_crc32_verify.py`/`verify2.py` (first verification), `obb_crc32_tryboth.py` (robustness pass), `obb_corrections_check.py`, `obb_fix_decoded.py` (repair), plus `decode_asset.py` (the pre-existing decode/scoring pipeline).

**Discovery path (relevant to judging C1):** the 2026-12-21 session had tested only raw equality `slot == crc32(data)` and XOR keys from the 0xC2 family — negative. This session re-acquired the container and ran a battery of 14 checksum functions × payload scopes plus **constant-key discovery on the `slot ^ crc32(data)` distribution**: a single key `0x03454017` appeared across all plain+stored records. Extending the scope from stored bytes to decoded member content lifted inflate-wrapped records; the try-both pass lifted the rest.

**Semantic spot-checks (independent of crc arithmetic):** `NA_bg.and` under its slot-matched `plain+stored` content begins `34 00 00 00 ... 00 00 00 00 50 56 52 21` (`PVR!` texture magic inside a Gameloft .and container); `GameOptions.json` idx 747 under `inflate^0x00` begins `{\r\n    "header": {\r\n`; idx 825 under `xor0xAB+stored` begins `{\n    "header" : {\n`; `DropItemRule.bin` under `xor0xAB+stored` is 12 bytes of aligned little-endian ints `01 00 00 00 FA 49 02 00 64 00 00 00` where the old manifest decode produced 11 bytes of junk.

**Bundle provenance:** the container came from the user-supplied distribution APK (dlvr.sh share `N34MChn1kC1y`, file `Spider-Man-2-1.2.8d-arm64-v8a-APKVision.apk`, SHA-256 `eed53446f2b802e960b8386a288293cc5ab2b5dc08b96306dd9d6e4c07e637ad`). Download recipe: POST `https://dlvr.sh/api/files/N34MChn1kC1y/download` with browser UA + `Origin`/`Referer` headers → 303 to a 60-second presigned Cloudflare R2 URL → immediate GET (curl re-POSTing to the presigned URL fails 403; GET without the Origin/Referer headers on the dlvr.sh POST fails 403).

## 4. Gaps I already know about (attack these first)

**G1 — duplicate-name shadowing is an assumption.** For both duplicate names the committed (and kept) file is the **earlier** occurrence's decode (`GameOptions.json` idx 747, 84,399 B; idx 825 is a different, later 2,566-B JSON). I kept them because "committed matches a slot-valid occurrence," but if the game's loader scans records sequentially and **later entries shadow earlier ones**, the committed files are the wrong versions and the 139 repaired files should have used last-occurrence content too (they did — single-occurrence names — but the two kept cases used first). No loader code has been examined to settle this.

**G2 — patch-overlay semantics unexamined.** 21 patch records share names with main and match under a different transform than the main manifest row. `decoded_logic/` reflects main only. If patch shadows main at load time, the game-visible content for those 21 names (and generally for all 2,652 patch records, including the one patch-only file) is the patch version — none of which is extracted to `decoded_logic/`. The manifest is also main-only, so `transform_crc` annotations say nothing about patch records' true wraps (though the try-both pass does determine them per patch record).

**G3 — the 34 hard exceptions: one cheap untested hypothesis.** I claim their slots reference absent original CDN content. I did **not** explicitly test `crc32(name_bytes + data) ^ K`, `crc32(header-with-zeroed-slot) ^ K`, or crc over data-plus-alignment-padding for these 34 specifically (those scopes were in the first battery only for the key-discovery population). If one of those matches, C3's story is wrong for at least some of them.

**G4 — inflate direction ambiguity.** All inflate candidates are xor-then-inflate (`inflate^0x00`, `inflate^0xAB`). An inflate-then-xor record would fail all four candidates and currently hide inside the 34. Counter-evidence: 4,261 inflate records match under xor-then-inflate, so the repacker evidently uses that order exclusively — but 34 unexplained records are exactly where a rare exception would live.

**G5 — single-implementation risk.** Every number comes from my own Python. The container parser (next-signature tiling) is itself an inference: a record whose *data legitimately contains* `0D F0 AD 8B` would split into two records with garbage in between. 99.54% slot agreement is strong evidence the tiling is right for matched records, but the 34 + any record that never slot-matches are exactly where a tiling error would masquerade.

**G6 — stale `valid` flags and consumers.** `decoded_manifest.csv` `valid` flags were not recomputed after the repair (they still reflect the pre-repair decode). `GameOptions.json` had `valid=True` under a transform the slot later proved to be a different record's wrap — i.e., the `valid` flag can be true for the wrong reason. Any consumer of `valid` should re-derive from `transform_crc` + slot.

## 5. What I ask you to actually do

1. **Recompute C2 from `analysis/obb_record_crcs.csv` alone**: rows where `matched_as != NONE` should number 7,369; `NONE` rows 34; check the per-obb split (4,727 / 2,642). You cannot re-verify crc arithmetic from this file (it lacks member-content crcs) — say so explicitly rather than pretending.
2. **Audit C3 from the same file**: confirm all 34 `NONE` rows have `csize == usize` and `csize > 4096`, and list the names so I can eyeball the stub/rewrite split.
3. **Attack the interpretation**: is "slot = crc32(game-visible member content) ⊕ constant" the most parsimonious model consistent with: one constant key across both containers and all four wraps; per-occurrence slots for the two duplicate names each matching a *different* wrap of the same name; and the semantic magic checks? Propose a better-fitting alternative if you see one.
4. **Answer G1–G6 with concrete tests** where possible (G3's extra candidates and G4's inflate-then-xor are one-script tests against the containers; G1 needs loader evidence from the extracted code — `libamr64game.so` / Ghidra project notes in the repo — to find the OBB record-lookup function and whether iteration order is first-wins or last-wins).
5. **Sanity-check the docs**: docs/OBB_FORMAT.md §5, docs/PORT_DATA.md, docs/PORT_SUITE_ASSESSMENT.md — flag any claim in prose that contradicts the CSV/JSON numbers.
6. **Judge the repair scope**: is rewriting `decoded_logic/` files from slot arithmetic (rather than re-deriving transforms from file-format magics) defensible? What would falsify a repaired file?

## 6. Reproduction notes

Containers re-acquire via the dlvr.sh recipe above (659 MB APK → extract both `.obb` from `assets/cache/`). Sandbox constraints worth knowing: the 1.2 GB main container OOMs if parsed twice in one process — `obb_corrections_check.py` and `obb_fix_decoded.py` parse once and retain only needed records. Python invocation with `-I` throughout. Everything runs offline except the one download.

**Verdict format I'd like back:** per claim (C1–C5): CONFIRMED / CONFIRMED-WITH-CAVEATS (list) / REFUTED (with the falsifying evidence); then a ranked list of remaining risks; then answers to the numbered asks. Do not accept a claim because it is internally consistent — the whole point of this exercise is that one session's blind spots are invisible to itself.
