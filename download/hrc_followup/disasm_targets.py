#!/usr/bin/env python3
"""Capstone disassembly pipeline for the 3,692 HRC gameplay targets (fallback
deliverable — three sessions showed Ghidra full auto-analysis does not fit the
session budget; see code/ghidra_project/README.md).

For each target (va, class, method) from ghidra_targets_gameplay.txt:
  1. map va -> file offset via the ELF PT_LOAD headers (exec delta 0x4000,
     verified by scripts/verify_elf_delta.py and re-validated here);
  2. follow a leading unconditional `b` thunk (il2cpp veneers — seen at
     SwingMechanics.IsWallRunJumpActive), max one hop;
  3. disassemble up to MAX_INSTR instructions, stopping after the first `ret`
     or on an undecodable byte;
  4. annotate `bl` call sites with the il2cpp symbol name (ghidra_symbols_full)
     and `[x0, #off]` object-field accesses with the dump.cs field name while
     x0 still holds `this` (heuristic: disabled once x0 is written);
  5. write code/ghidra_project/disasm/<Class>/<method>.asm + _manifest.tsv.

Output encoding is ASCII-safe (unicode surrogates crash exporters, lesson #12).
"""
import os
import re
import sys
from elftools.elf.elffile import ELFFile
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

REPO = "/tmp/my-project/work/heroes/HeroesRiseChampionsReverseEng"
SO = "/tmp/my-project/work/heroes/dl/merged/config.arm64_v8a/lib/arm64-v8a/libil2cpp.so"
TARGETS = os.path.join(REPO, "code/ghidra_project/ghidra_targets_gameplay.txt")
SYMBOLS = os.path.join(REPO, "code/ghidra_project/ghidra_symbols_full.txt")
DUMPCS = "/tmp/my-project/work/heroes/il2cpp_out/dump.cs"
OUTDIR = os.path.join(REPO, "code/ghidra_project/disasm")
MAX_INSTR = 500
MAX_THUNK_HOPS = 1

FIELD_RE = re.compile(r"^\t+[\w<>\[\],\. ]+? ([\w]+); // (0x[0-9A-Fa-f]+)")
CLASS_RE = re.compile(r"^(?:[\w ]+ )*class ([\w]+)\b")
MEM_RE = re.compile(r"\[(x0), #(0x[0-9a-f]+)\]")


def sanitize(name: str) -> str:
    out = "".join(c if (0x20 <= ord(c) <= 0x7E and c not in '/\\:*?"<>|') else "_"
                  for c in (name or "unknown"))
    out = out[:150].strip(" ._") or "unknown"
    return out


def load_segments():
    with open(SO, "rb") as f:
        elf = ELFFile(f)
        segs = [(s["p_vaddr"], s["p_offset"], s["p_filesz"], s["p_flags"])
                for s in elf.iter_segments() if s["p_type"] == "PT_LOAD"]
        f.seek(0)
        data = f.read()
    exec_delta = [v - o for v, o, _z, fl in segs if fl & 0x1][0]
    assert exec_delta == 0x4000, f"exec delta {exec_delta:#x} != 0x4000 — abort"
    return segs, data


def va_to_off(segs, va):
    for vaddr, off, filesz, _fl in segs:
        if vaddr <= va < vaddr + filesz:
            return off + (va - vaddr)
    return None


def load_symbols():
    syms = {}
    with open(SYMBOLS, encoding="utf-8", errors="replace") as f:
        for line in f:
            line = line.strip()
            if line.startswith("0x") and "\t" in line:
                va_str, name = line.split("\t", 1)
                syms[int(va_str, 16)] = name.strip()
    return syms


def load_fields():
    """bare class name -> {offset_int: [field names]}"""
    fields = {}
    cur = None
    with open(DUMPCS, encoding="utf-8", errors="replace") as f:
        for line in f:
            m = CLASS_RE.match(line.strip())
            if m and not line.startswith("\t"):
                cur = m.group(1)
                fields.setdefault(cur, {})
                continue
            if cur:
                fm = FIELD_RE.match(line)
                if fm:
                    off = int(fm.group(2), 16)
                    fields[cur].setdefault(off, []).append(fm.group(1))
    return fields


def disasm_target(segs, data, md, syms, fields, va, cls, meth):
    """returns (header_lines, body_lines, stats dict)"""
    off = va_to_off(segs, va)
    if off is None:
        return None, None, {"error": "va not in any PT_LOAD"}
    notes = []
    entry_va = va
    cur_off = off
    # follow leading unconditional b thunk
    code = data[cur_off:cur_off + 4]
    first = next(md.disasm(code, va), None)
    if first is not None and first.mnemonic == "b" and first.op_str.startswith("#"):
        tgt = int(first.op_str[1:], 16)
        toff = va_to_off(segs, tgt)
        if toff is not None:
            notes.append(f"entry is a b-thunk: {va:#x} -> {tgt:#x}"
                         f" ({'sub_'+format(tgt,'x') if tgt not in syms else syms[tgt]})")
            entry_va, cur_off = tgt, toff

    body = []
    ninstr = 0
    resolved_calls = 0
    total_calls = 0
    field_annots = 0
    this_alive = True  # x0 == this until first write to x0
    size = 0
    chunk = data[cur_off:cur_off + (MAX_INSTR + 8) * 4]
    for ins in md.disasm(chunk, entry_va):
        line = f"  {ins.address:#09x}  {ins.mnemonic:<8} {ins.op_str}"
        ann = []
        if ins.mnemonic == "bl":
            total_calls += 1
            try:
                tgt = int(ins.op_str[1:], 16)
            except ValueError:
                tgt = None
            if tgt is not None and tgt in syms:
                ann.append(f"-> {syms[tgt]}")
                resolved_calls += 1
            elif tgt is not None:
                ann.append(f"-> sub_{tgt:x}")
        else:
            if any(r in ins.op_str.split(",")[0] for r in ("x0", "w0")):
                this_alive = False  # x0 written: 'this' no longer guaranteed
            mm = MEM_RE.search(ins.op_str) if this_alive else None
            if mm and int(mm.group(2), 16) in fields.get(cls, {}):
                names = fields[cls][int(mm.group(2), 16)]
                ann.append(f"field {names[0]} (+{mm.group(2)})")
                field_annots += 1
        if ann:
            line += "    ; " + " ".join(ann)
        body.append(line)
        ninstr += 1
        size += ins.size
        if ins.mnemonic in ("ret", "udf"):
            break
        if ninstr >= MAX_INSTR:
            body.append(f"  ... truncated at {MAX_INSTR} instructions")
            break
    if ninstr == 0:
        return None, None, {"error": "no decodable instructions"}
    hdr = [
        f"; disassembled by scripts/disasm_targets.py (capstone 5.0.7, CS_ARCH_ARM64)",
        f"; class:  {cls}",
        f"; method: {meth}",
        f"; entry va (script.json / targets file): {va:#x}",
        f"; file offset: {off:#x} (exec segment delta 0x4000, PT_LOAD p_vaddr==0)",
        f"; ghidra address if PIE base 0x100000: {va + 0x100000:#x} (not used by this pipeline)",
        f"; bytes: {size}   instructions: {ninstr}",
    ]
    hdr += [f"; {n}" for n in notes]
    stats = {"ninstr": ninstr, "size": size, "resolved": resolved_calls,
             "calls": total_calls, "fields": field_annots, "error": None}
    return hdr, body, stats


def main():
    segs, data = load_segments()
    md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
    print(f"loading symbols from {SYMBOLS} ...")
    syms = load_symbols()
    print(f"  {len(syms)} symbols")
    print(f"parsing field offsets from dump.cs ...")
    fields = load_fields()
    print(f"  {len(fields)} classes with fields")

    targets = []
    with open(TARGETS, encoding="utf-8") as f:
        for line in f:
            line = line.strip()
            if line.startswith("0x") and "\t" in line:
                va_str, cls, meth = line.split("\t", 2)
                targets.append((int(va_str, 16), cls.strip(), meth.strip()))
    print(f"targets: {len(targets)}")

    os.makedirs(OUTDIR, exist_ok=True)
    manifest = []
    ok = failed = 0
    tot_instr = tot_bl = tot_bl_res = tot_field = 0
    for i, (va, cls, meth) in enumerate(targets, 1):
        hdr, body, st = disasm_target(segs, data, md, syms, fields, va, cls, meth)
        if hdr is None:
            failed += 1
            manifest.append(f"{va:#x}\t{cls}\t{meth}\tFAILED\t{st.get('error')}")
            continue
        cdir = os.path.join(OUTDIR, sanitize(cls))
        os.makedirs(cdir, exist_ok=True)
        base = sanitize(meth)
        path = os.path.join(cdir, base + ".asm")
        dup = 2
        while os.path.exists(path):
            path = os.path.join(cdir, f"{base}_{dup}.asm")
            dup += 1
        with open(path, "w", encoding="ascii", errors="replace") as w:
            w.write("\n".join(hdr) + "\n\n" + "\n".join(body) + "\n")
        ok += 1
        tot_instr += st["ninstr"]
        tot_bl += st["calls"]
        tot_bl_res += st["resolved"]
        tot_field += st["fields"]
        rel = os.path.relpath(path, OUTDIR)
        manifest.append(f"{va:#x}\t{cls}\t{meth}\t{rel}\t{st['ninstr']}")
        if ok % 500 == 0:
            print(f"  {ok} written ({i}/{len(targets)} processed)")
    with open(os.path.join(OUTDIR, "_manifest.tsv"), "w", encoding="ascii") as w:
        w.write("va\tclass\tmethod\tfile\tinstructions\n")
        w.write("\n".join(manifest) + "\n")
    print(f"DONE: ok={ok} failed={failed}")
    print(f"instructions={tot_instr} bl={tot_bl} bl-resolved={tot_bl_res} "
          f"field-annots={tot_field}")
    print(f"output: {OUTDIR}")


if __name__ == "__main__":
    sys.exit(main())
