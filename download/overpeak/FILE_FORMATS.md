# FILE FORMATS — OverPeak (com.rusergames.overpeak v0.6)

## Container layout

- Delivery: XAPK (APKPure) = base APK (all game data) + `config.arm64_v8a`
  (native libs). No asset-pack split; Unity data lives in base
  `assets/bin/Data/`.
- `data.unity3d`: standard UnityFS bundle, Unity **6000.3.20f1**; loads with
  UnityPy 1.25.4 (pure-Python reader).
- IL2CPP: `global-metadata.dat` 13,000,716 B, magic `0xFAB11BAF`,
  **version 39** — dumped with the SpideyReverseEng-patched Il2CppDumper
  (net8.0 build), strides re-verified independently against this game's raw
  header (all 31 tables `size == count × stride`, header 380 B, max table
  end == file size exactly).

## RUSRTEX1 — the encrypted texture pack (`assets/7nMInqmA6YzXrqkatyLJ5Q`)

53,422,260 B; magic `RUSRTEX1` + version u32=1. A R-USER Games in-house
container holding 475 textures as a streaming pack, referenced by the
`TextureBundle` static class (dump.cs TypeDefIndex 2872-2878).

### Header (96 B) [D]

| Offset | Size | Field |
|---|---|---|
| 0 | 8 | magic `RUSRTEX1` |
| 8 | 4 | FormatVersion = 1 |
| 12 | 12 | Nonce |
| 24 | 16 | Salt |
| 40 | 16 | KeyCheck |
| 56 | 8 | PayloadLength (stored value garbage = 229,446,447,978,997,896; actual payload = 53,422,164) |
| 64 | 32 | reserved zeros |

### Cipher: `TextureBundleCipher` [D-disasm, asm/TextureBundleCipher__*.asm]

ChaCha20 variant — standard quarter-round arithmetic (rotations encoded as
`ror` 16/20/24/25 = `rotl` 16/12/8/7), `expand 32-byte` constants built via
`movk 0x6170/0x3320/0x7962/0x6b20`, **10 double rounds** (`mov w25, #0xa`
loop counter), 64-bit block counter (`lsr #0x20` split), 12-byte nonce,
`KeySize 32 / BlockSize 64 / CheckSize 16 / HeaderSize 96 /
PayloadKeystreamOffset 64` (all dump.cs consts).

- `Transform(key, nonce, position, buffer, offset, count)`: block counter =
  `position >> 6`, in-block offset = `position & 0x3f`; XORs the keystream
  block into the caller's buffer (`asm/TextureBundleCipher__Transform.asm`,
  `and w28, w24, #0x3f` / `lsr x24, x24, #6` / block call at `0x2804b74`).
- `KeyCheck(key, nonce)` = first keystream block XOR 16-byte `CheckPlain`.
- `Unmask(masked)` @0x2804850: `plain[i] = masked[i] ^ (i*31+7) ^ KeyMask[i]`
  for i in 0..31.
- `TextureBundleBindings.Key()` @0x2803E8C: reads the SO field @0x30 and
  tail-calls `Unmask` → the 32-byte masked key ships in the
  `TextureBundleBindings` ScriptableObject.

### Key material [D]

Masked key (32 B) extracted from the bindings SO (data.unity3d
path_id 28324 in resources.assets):
`bfe81c6ac327afc71be0596c99ef525671baf69b40170bf739027abd5fa54a0c`
The SO also carries the full manifest (see ASSETS.md; JSON committed at
`assets/monobehaviours/TextureBundleBindings.json`).

### Status: FULL BREAK (solved 2026-12-20, static analysis only)

The `.cctor` InitializeArray data was located in `global-metadata.dat`:
the string-default-value / RVA-data blob contains a run of the three
InitializeArray'd arrays. Anchor: literal `RUSRTEX1` (the `Magic` byte[8]
RVA data) at metadata offset **6787080**, adjacent to the other RVA
arrays. Layout around the anchor:

| rel to anchor | content |
|---|---|
| −32..−8 | float[6] `50,45,40,35,30,25` (skill cost ladder) |
| 0..8 | `Magic` byte[8] = `RUSRTEX1` |
| +16..+32 | (16 B array, not CheckPlain) |
| +32..+176 | int[36] small-int table |
| +176..+208 | **`KeyMask` byte[32]** (high-entropy) |

Solve method (scripts/op_rusrtex_solve3.py): for each 32 B candidate mask
in the region, `key = Unmask(masked)`, compute
`cp = ChaCha_block0(key,nonce)[0:16] ^ header_keycheck`, and search the
metadata for those exact 16 bytes — a 128-bit exact oracle, no false
positives. Hit:

- `KeyMask    = 4bd9176ea230fc851dc4790eb356e8219a42d7603bee08c5712f96bd4a13dc67`
- `Key        = f3174e60e2b592a2f93a1d3e512303af1cee14af086bb2e2a723c14c7e3c3fa3`
- `CheckPlain = "R-USER TEXTURES!"` (found verbatim in the metadata at
  offset 6745800 — the developer reused a studio-name string as the
  key-check constant; earlier sessions' content scans missed it because
  they searched for `RUSRTEX1`, not this phrase).

State layout confirmed from `TextureBundleCipher__Block.asm`: state =
sigma + key(8 LE words via `ReadUInt`) + `[ctr_lo, n0 ^ ctr_hi, n1, n2]`
with `ctr = position >> 6` (64-bit); Transform XORs at `position & 0x3f`.
At position 0 this reduces to an RFC 8439 ChaCha20 block.

**Payload**: bytes 96.. of the blob XOR keystream starting at position
**64** (`PayloadKeystreamOffset 64` const) = a **UnityFS bundle**
(Unity 6000.3.20f1, `032f2854` = 53,422,164 BE in its size field).
`scripts/op_rusrtex_decrypt.py` (self-check asserts `CheckPlain`) and
`op_rusrtex_extract.py` decrypt to
`assets/extract/rusrtex_pack/decrypted.unity3d` and extract via UnityPy:
**469 Texture2D, 469/469 saved, 0 decode failures, 437 unique names —
every name matches the bindings manifest**; verification
(`op_verify_pack.py`): 0 blank/bad, all RGBA, 164 MB total,
8×1 .. 2048×4096. Contact sheet committed: `contact_sheet.png`.

## Protection inventory

No PairIP/jiagu/nesec/MSAOaidsec. ironSource mediation + Facebook Audience
Network (in `assets/audience_network/classes.dex`), Amazon attestation
permission, OMSDK JS. The only "protection" is the RUSRTEX1 cipher above.
