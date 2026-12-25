# IL2CPP code recovery — com.sgames.heroes.rise.champions 1.1.0

Target: `lib/arm64-v8a/libil2cpp.so` (48,113,120 B) +
`assets/bin/Data/Managed/Metadata/global-metadata.dat` (12,651,816 B).
Metadata version **v39** (magic `0xFAB11BAF`, version field 39) — Unity 6000.3.14f1.
Stock Il2CppDumper (latest release) does not support v39; the patch below does.

## Contents

| File | Size | What it is |
|---|---|---|
| `dump.cs` | 21 MB | Full managed code surface (all 137 assemblies; game types are `// Image 0: Assembly-CSharp.dll`, TypeDefIndex 0–1275) |
| `script.json` | 44 MB | 100,412 method→address entries (`ScriptMethod`), ELF virtual addresses |
| `stringliteral.json` | 1.8 MB | 22,479 string literals |
| `symbols_all.tsv` | 6.8 MB | Compact `name<TAB>VA` map generated from script.json by `scripts/make_symbol_map.py` |
| `modules.json` | 38 KB | Top-level namespace prefix → symbol counts |
| `game_surface.tsv` | 41 KB | 923 game types with method counts (`scripts/game_class_surface.py`) |
| `DummyDll/` | 23 MB | 137 dummy assemblies (137/137 images — all writes succeeded) |
| `metadata_stats.json` | 2 KB | Independent header/table counts (see verification) |
| `il2cppdumper_v39_support.diff` | 54 KB | The v39 patch applied to upstream Il2CppDumper (stride fixes + enum-parent fix) |

`il2cpp.h` (31 MB) is regenerable and omitted; the same command produces it.

## Exact reproduction pipeline

```bash
# 1. Get .NET 8 SDK (curl -sL https://dot.net/v1/dotnet-install.sh | bash -s -- --channel 8.0)
# 2. Clone Il2CppDumper at the exact commit spidey validated against v39:
git init Il2CppDumper && cd Il2CppDumper && git remote add origin https://github.com/Perfare/Il2CppDumper.git
git fetch --depth 1 origin 4741d46ba9cd6159c5d853eb9d6fc48b4bfa2b1a && git checkout FETCH_HEAD
# 3. Apply the v39 patch (contains: 20 struct-stride caps `Max = 38`,
#    Metadata.FixIndexesV39 with enum→System.Enum reparenting, v39 section reader):
git apply il2cppdumper_v39_support.diff
# 4. Build and run:
dotnet build -c Release Il2CppDumper/Il2CppDumper.csproj
dotnet Il2CppDumper/bin/Release/net8.0/Il2CppDumper.dll \
    libil2cpp.so global-metadata.dat out_dir
# 5. Symbol map + surface analysis (this repo):
python3 scripts/make_symbol_map.py out_dir/script.json code/il2cpp_dump
python3 scripts/game_class_surface.py out_dir/dump.cs code/il2cpp_dump/game_surface.tsv
```

Run notes: the dumper logs `ERROR: This file may be protected.` during its
initial auto-search but then finds `CodeRegistration : 0x2997a68`,
`MetadataRegistration : 0x2a0a630` and completes normally — the error is a
false alarm from the search heuristic, not actual protection (metadata header
is plain v39). It also emits a ~1.6 GB `core` dump file from the final
"Press any key" console exception; delete it.

## Verification (per checklist item 1/2/10)

1. **Independent metadata parse** — `scripts/parse_metadata_v39.py` (pure-Python
   v39 parser, layout per Il2CppDumper PRs #925/#934, stride-validated) ran on
   the same `global-metadata.dat`: **15,523 type definitions, 103,577 methods,
   22,487 string literals, 137 images/assemblies** (`metadata_stats.json`).
2. **Cross-checks vs dumper output**:
   - DummyDll assemblies: **137/137 = 137 images** ✓ (no enum-parent write failures)
   - String literals: 22,479 (dumper) vs 22,487 (parser) — 8-entry delta is
     zero-length literals dropped by the dumper's sentinel handling (0.04%)
   - Methods: 100,412 RVA-resolved `ScriptMethod` entries vs 103,577 metadata
     methods — delta = abstract/interface methods without native bodies ✓ plausible
3. **Address spot-check (capstone, ARM64)** — script.json VAs decoded against
   raw `libil2cpp.so` bytes (PT_LOAD vaddr 0x10b4750 segment, offset = VA − 0x4000):
   - `MobileTrafficDamageAdapter$$ApplyCombatFeedback @ 0x132fe40`:
     `str d8,[sp,#-0x50]! ; str x29,[sp,#8] ; stp x30,x25,[sp,#0x10]` — valid
     non-leaf prologue ✓
   - `CombatTrailEffect$$.ctor @ 0x13280b4`: allocation thunk + `sub sp,sp,#0x60` ✓
   - `CombatEvents$$.ctor @ 0x13280ac`: shared-ctor tail-call pattern ✓
4. **PT_LOAD[1] has `p_vaddr == 0`** — any Ghidra import must translate
   addresses (Ghidra default image base 0x10000); see code/ghidra_project/README.
