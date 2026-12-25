# FILE_FORMATS — Heroes: Rise of Champions 1.1.0

Containers, serialization formats, and protection findings. Everything below
was verified against the acquired artifact; tool outputs are cited.

## 1. Distribution container

- **XAPK v2** (zip): `com.sgames.heroes.rise.champions@1.1.0.xapk`, 224,181,113 B,
  SHA-256 `ce1562021c0f044a6b1778113b015b1382ec30122e5f561b35f09706b0070b27`
  (see docs/APK_RECON.md §2–3 for per-split hashes and the APKPure manifest).
- Entries: base APK (195,437,199 B), `config.arm64_v8a.apk` (28,739,306 B),
  `manifest.json` (4,139 B). **No OBB, no UnityDataAssetPack, no
  Addressables split** — unlike Spider Fighter 3 (prior project), all Unity
  data ships inside the base APK.

## 2. Android layer

- Standard APK: `AndroidManifest.xml` (binary AXML), `resources.arsc`,
  **6 dex files** (`classes.dex` … `classes6.dex`, 7.9–8.3 MB each) — Unity
  + SDK Java wrappers: AppLovin, Mintegral (mbridge), Amazon ads, Google Play
  Billing, install referrer, Firebase. No packer/wrapper (no PairIP/Jiagu/
  Nesec/DexHelper), no hidden encrypted dex.
- Native: `lib/arm64-v8a/` only (arm64-v8a build, no 32-bit ABI).

## 3. Unity data layout (`assets/bin/Data/`)

| File | Bytes | Format |
|---|---|---|
| `data.unity3d` | 122,241,378 | **UnityFS bundle** ("UnityFS", Unity 5.x.x container rev, engine **6000.3.14f1**), LZ4/LZMA block-compressed, packs all serialized files (globalgamemanagers, level files, sharedassets, resources) |
| `resources.resource` | 5,348,576 | raw streamed data buffer (Unity 6 renamed `.resS` → `.resource`); referenced by `.m_StreamData {path, offset, size}` inside objects |
| `sharedassets0/1/2/4/5.resource` | 2.2–5.1 MB each | same streamed-buffer format |
| `Resources/unity default resources` | 3,783,412 | built-in resources serialized file |
| `Managed/Metadata/global-metadata.dat` | 12,651,816 | IL2CPP metadata v39 (§4) |
| `boot.config`, `ScriptingAssemblies.json` (217 entries), `RuntimeInitializeOnLoads.json`, `unity_app_guid` | small | engine config |

**Extraction note:** objects and their streamed buffers live side-by-side in
this directory; loading the directory with UnityPy resolves `.resource`
references by file name (mapped by `extract_assets.py`'s
`resolve_resource()` fallback when a stream is missing).

## 4. IL2CPP metadata v39 (global-metadata.dat)

Verified by two independent implementations (patched Il2CppDumper and
`scripts/parse_metadata_v39.py`):

- Magic `0xFAB11BAF`, **version 39** (little-endian, first 8 bytes).
- Header: 8 + 31×12 = **380 bytes**; every table descriptor is an
  `(offset, byteSize, count)` **triple** (v31 had pairs). Table set/order
  unchanged from v31 (31 tables). Counted tables: 22,487 string literals,
  103,577 methods, 15,523 type definitions, 137 images/assemblies
  (`code/il2cpp_dump/metadata_stats.json`).
- Index narrowing int32 → **uint16** (0xFFFF = none) for:
  `Il2CppImageDefinition.typeStart/typeCount`, `Il2CppTypeDefinition`
  (byvalTypeIndex, declaringTypeIndex, parentIndex, genericContainerIndex),
  `Il2CppMethodDefinition` (declaringType, returnType, genericContainerIndex),
  `Il2Cpp{Parameter,Field,Event}Definition.typeIndex`, `Il2CppFieldRef.typeIndex`,
  `Il2CppGenericParameter.ownerIndex`, `Il2Cpp{Field,Parameter}DefaultValue.typeIndex`.
- `Il2CppTypeDefinition.elementTypeIndex` **dropped**;
  `Il2CppStringLiteral.length` **dropped** (sentinel-terminated offsets table);
  `Il2CppAssemblyDefinition` gained a 4-byte unknown field after token;
  `interfaceIndices` / `genericParameterConstraints` narrowed to uint16.
- In the binary (`libil2cpp.so`): `Il2CppCodeGenModule`-style codeGenModules
  exist but were not recovered by the v27+ walker in
  `scripts/il2cpp_symbols.py` (0 modules found — v39 layout/section
  assumption); the Il2CppDumper `script.json` symbol map (100,412 methods) is
  the verified source (capstone prologue checks in code/il2cpp_dump/README.md).
- No metadata encryption (plain magic/version), no string obfuscation.
- **Enum-parent trap (v39):** an enum's underlying type sits in the
  typeDef `parentIndex` slot; the patch's `FixIndexesV39` reparents enums to
  `System.Enum` — without it, Mono.Cecil rejects enum-typed attributes and
  dummy-DLL writes fail. With the patch: 137/137 writes OK.

## 5. Encryption

**None found.** §9 of docs/APK_RECON.md lists what was checked: every file in
`assets/` is standard Unity data, ad-SDK templates, or Firebase config. No
high-entropy unknown-extension files, no custom containers, no
`UnityWebRequest`-side decryption surface beyond standard SDK code. The
Section-2 "break" of the pinned spec is therefore **explicitly skipped**; no
decryptor is needed or provided.

## 6. Address spaces (for native analysis)

ELF `libil2cpp.so` (48,113,120 B): PT_LOAD[1] has **`p_vaddr == 0`**, so
Ghidra loads at its PIE default image base (**0x100000**). All addresses in
this repo (script.json, symbols, targets) are **ELF virtual addresses**
(module base 0); `ImportIl2CppSymbols.java` adds the Ghidra image base
internally. File offset = **VA − 0x4000** in the main code segment
(vaddr 0x10b4750, file offset 0x10b0750) — verified programmatically against
all four PT_LOAD headers by `scripts/verify_elf_delta.py`
("ELF DELTA VERIFIED OK"), and used by the capstone pipeline
(`scripts/disasm_targets.py` asserts it before disassembling anything).
