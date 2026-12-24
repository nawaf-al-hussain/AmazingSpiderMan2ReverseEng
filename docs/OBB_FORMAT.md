# OBB FORMAT — Gameloft obfuscated ZIP container (TASM2 v1.2.8d repack)

**Status: reverse-engineered from the actual OBBs and verified by byte-exact tiling of both files. Artifacts: `scripts/unpack_obb.py`, `scripts/survey_obb.py`, `scripts/survey2_obb.py`, `scripts/study_obb.py`, `scripts/study2_obb.py`; extraction logs in `logs/progress.log`.**

## 1. Container overview

Both OBBs are **ZIP-derived archives with an obfuscated local-entry stream**:

- Local file header signature `PK\x03\x04` (50 4B 03 04) is replaced by the 4-byte magic **`0D F0 AD 8B`**.
- There is **no central directory** — entries are a flat sequence of `[header][name][data]` records back-to-back to EOF.
- Payloads are **stored (uncompressed)** — verified by plaintext GLSL/XML/JSON/TGA/ZIP payloads inside records.
- File names are XORed with **`0xCD`**.
- 16-bit header fields are XORed with **`0xC242`** (little-endian u16).

## 2. Record layout (verified)

```
offset  size  field              encoding
+0      4     signature          literal 0D F0 AD 8B
+4      2     version_needed     u16le ^ 0xC242   (decoded: 10 or 20)
+6      2     flags              u16le ^ 0xC242   (decoded: 0)
+8      2     method             u16le ^ 0xC242   (STALE in this repack — do not trust)
+10     2     DOS mod time       u16le ^ 0xC242
+12     2     DOS mod date       u16le ^ 0xC242   (main[0] decodes to 2014-05-21)
+14     4     crc32              u32le = crc32(member content) ^ 0x03454017 (SOLVED — see §5)
+18     4     csize              u32le — STALE original-CDN value (see §4)
+22     4     usize              u32le — STALE original-CDN value
+26     2     namesz             u16le ^ 0xC242
+28     2     comment_len        u16le ^ 0xC242   (0 in every observed record)
+30     ns    name               bytes XOR 0xCD
+30+ns  cl    comment            bytes (always empty here)
+30+ns+cl     DATA               raw, stored, ends at next signature
```

Worked example (first record of `patch.12723`, from hex dump):

```
0d f0 ad 8b | 48 c2 42 c2 42 c2 d2 47 d7 86 | 15 a8 5d e4 | bb e1 45 03 | bb e1 45 03 | 4e c2 42 c2 | (name 11 bytes XOR 0xCD)
version=10  flags=0  method=0  time/date decode to 2014-05-21  crc_slot=0xE45DA815
csize=usize=54,732,529 (STALE)  namesz=12  name="accid___.ttf"
DATA begins 00 01 00 00 ... "OS/2" table tag → genuine TrueType font, stored verbatim
```

## 3. Data extent rule (the critical part)

**DATA = [name_end, next_signature)** — sequential, flat. Verified:

- `patch.12723`: 2,652 records tile the file exactly: header+name overhead 136,465 + data 98,440,500 = **98,576,965 = file size**.
- `main.12032`: 4,751 records: overhead 254,403 + data 1,236,255,825 = **1,236,510,228 = file size**.
- `.glsl` records decode as plaintext shaders; `.xml`/`.json` as plaintext; `.and` records as ZIP/PVR; `.tga` as valid TGA. (`scripts/survey2_obb.py` output in log.)

### Why the community QuickBMS script half-works

The aluigi script (saved as `scripts/unpack_obb.bms`) extracts `SIZE = next_sig - data_start`, i.e. **exactly the same extent rule as §3** — so it extracts this repack correctly. Caveats we verified:

1. Its `getdstring DUMMY 0x1a` reads 26 bytes **starting at the signature** (sig included), then reads NAMESZ/COMM_LEN from the standard fnlen/extralen slots — consistent with §2.
2. Anything it reports from `csize/usize` is meaningless for this repack (see §4).
3. It is I/O-bound and slow on 1.2 GB; `scripts/unpack_obb.py` (Python) is the faster equivalent.

## 4. The stale csize/usize fields (trap documented)

`csize`/`usize` do **not** describe the record's data:

- `automat.pak` claims 54,732,529 bytes but the record's data is **0 bytes**; its former content is flattened into thousands of sibling records (`.graphml` files follow immediately).
- The same filename appears twice with different method flags (`effects.bin` m=0 and m=8, both with identical verbatim data).
- The declared values cluster around the sizes of the *original CDN pak files* (e.g. `meshes.pak` 410,266,809; `level_01.pak` 221,643,806; `gfxIphone5.pak` 122,549,985) — **[I]** values carried over from the original pack manifest during repacking.
- The `method` flag is likewise stale: records flagged 8 (deflate) contain stored plaintext (`ControllerSpecifics.xml` flagged 8 starts with `<controller>`).

**Rule: never trust method/csize/usize in this repack; trust only the next-signature extent.**

## 5. SOLVED: crc32 slot (2026-12-24)

`crc_slot (+14, u32le) == zlib.crc32(member content as the game sees it) XOR 0x03454017`

"Member content as the game sees it" = the per-record decode from
`analysis/decoded_manifest.csv` applied to the stored bytes:
`inflate^0xAB` → raw-inflate(xor0xAB(data)); `inflate^0x00` → raw-inflate(data);
`xor0xAB+stored` → xor0xAB(data); `plain+stored` → identity.

Verification, refined the same day by the try-both pass (scripts/obb_crc32_tryboth.py, which tests ALL four storage transforms
per record instead of trusting the decode-side manifest): bundle
`eed53446f2b802e960b8386a288293cc…` = Spider-Man-2-1.2.8d-arm64-v8a-APKVision.apk
with main.12032 (1179 MiB, 4751 records) and patch.12723 (94 MiB, 2652 records)
inside assets/cache/ — **main 4727/4751, patch 2642/2652 = 7369/7403 (99.54%)**
(per-record table with the matching transform: `analysis/obb_record_crcs.csv`;
feed: `port_data/obb_crc32_key.json`).

The remaining 34 exceptions are exhaustively ONE class (not a sample): every
one has csize==usize>4096 while the stored data is 0 bytes or rewritten —
repacker stubs (0-byte `.pak` like `automat.pak`, `levels.pak`, `meshes.pak`,
plus re-flattened members like `Iphone5_Trophy_atlas0.and`) carrying the
csize/usize/crc32 of an absent 33-410 MB original CDN member; the slot
correctly covers that absent content and cannot be recomputed locally. For
every record the repacker carried faithfully, the formula holds exactly.

Bonus finding (2026-12-24): the slot doubles as ground truth for the true
storage transform. 162 records matched under a DIFFERENT transform than the
decode-side manifest guess (141 main / 21 patch) — 130 committed
decoded_logic files were byte-wrong and were repaired by
scripts/obb_fix_decoded.py (2 duplicate-name cases kept after occurrence
analysis: GameOptions.json idx747, tasm2_events.json idx806; 11 names
extracted for the first time). Post-fix, 141/141 annotated files on disk
satisfy the slot arithmetic. Inventory: analysis/obb_duplicate_records.csv,
analysis/obb_transform_corrections_bad.csv; patch container adds exactly
one new name (RenderTarget_android.xml).

The 2026-12-21 session's negative result ("equals no crc32(record data)") was
correct but incomplete — it tested raw equality only; the solve came from
constant-key discovery on the `crc_slot ^ crc32(data)` distribution of the
re-acquired container (scripts/obb_crc32_probe.py: a single 0x03454017 key
across all plain+stored records), then extending the scope to the decoded
member content for the transformed records.

### 5.1 The 34 unmatched records, classified (2026-12-24)

The 34 records whose content crc32 does not satisfy §5 split into exactly two
classes (`analysis/obb_crc32_exceptions.csv`, generated by
`scripts/audit_resource_dependencies.py`):

- **21 zero-byte pak stubs** (14 main + 7 patch): `levels.pak`, `level_01.pak`,
  `meshes.pak`, `automat.pak`, `gamedata.pak`, `effects.pak`, `gfxIphone5.pak`,
  `NAPng.pak`, `text.pak`, `subtext.pak`, `textures*.pak` — stored length 0;
  the original archive members are absent from the repack.
- **13 nonempty re-flattened records** (10 main + 3 patch): small real content
  (569 B `version.txt`, 28 KB shader, 0.6–1.4 MB atlases, a font, a waypoint
  bdae) whose headers claim 54.7–56.1 MB — repacker staging artifacts, not
  original sizes.

**usize metadata is restamped container-wide**: 99.2% of main and 99.9% of
patch records claim the same ~55 MB staging band, so every claimed size —
including the pak stubs' 33–410 MB figures — is a repacker artifact, not an
original member size. Content absence is proven ONLY by the 21 zero-byte
records. Whether the paks' members are fully present as loose records is
answered by the resource-dependency audit
(`docs/RESOURCE_DEPENDENCY_AUDIT.md`): supported for all 12 pak families.

## 6. Extraction results (verified)

| OBB | Records | Data bytes | Output dir |
|---|---|---|---|
| `patch.12723` | 2,652 | 98,440,500 | `work/asm2_patch_out/` |
| `main.12032` | 4,751 | 1,236,255,825 | `work/asm2_main_out/` |

Extension census (main): 1,163 `.bdae`, 905 `.and`, 427 `.graphml`, 161 `.lvc`, 112 `.glsl`, 109 `.nav`, 84 `.bullet`, 84 `.mat`, 82 `.xml`, 53 `.bin`, 35 `.xxx` (SWF), 24 `.json`, 16 `.ttf`, 15 `.lang`, 10 `.csv`, 6 `.tga`, 3 `.otf`, 14 `.pak` (0-byte stubs), 1,440 `.sub`, plus `audio.bin`.

## 7. Overlay semantics

`patch.12723` overrides `main.12032` per filename (Gameloft OBB convention). Cross-OBB duplicates and per-OBB duplicates are recorded in the manifests (`_manifest.csv`); the merged-view loader in `scripts/extract_assets.py` applies patch-wins. **[I]** exact in-game merge order (documented from convention + duplicate content inspection, not from `libtasm2.so` code).

## 8. Nested / inner containers found (verified)

| Inner container | Format | Location |
|---|---|---|
| `audio.bin` | **plain ZIP** (PK\x03\x04), 5,516 members: 5,445 `.mpc` (Musepack), 57 `.vxn`, 2 `.vxa`, 1 `.fxb`, 1 `.vxvs` (Gameloft VX audio), 4 `.wav`, 1 `.xml` | main OBB, 241,212,422 B |
| `*.and` (568 of 905 in main) | plain ZIP containing `rgb.pvr` + `alpha.pvr` (+ `SPLIT` marker) — ETC1-style RGB/alpha split atlases | main+patch |
| `*.and` (remaining 337) | **bare legacy PVR v2 textures** (header size 0x34, e.g. 1024×1024) | main (`Iphone5_Ingame_*`) |
| `*.xxx` | Macromedia Flash SWF (FWS, versions 11/15) — Gameloft UI layer | main+patch |
| `*.ttf` / `*.otf` | plain TrueType/OpenType | main |

## 9. Reproduction

```bash
# container unpack (both OBBs):
python3 scripts/unpack_obb.py <path>/main.12032.com.gameloft.android.ANMP.GloftASHM.obb out/main
python3 scripts/unpack_obb.py <path>/patch.12723.com.gameloft.android.ANMP.GloftASHM.obb out/patch
# QuickBMS equivalent (reference):
quickbms scripts/unpack_obb.bms <main.obb> out/
```
