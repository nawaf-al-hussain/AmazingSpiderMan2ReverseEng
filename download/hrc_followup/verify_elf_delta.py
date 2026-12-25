#!/usr/bin/env python3
"""Verify the VA->file-offset mapping for libil2cpp.so before the capstone run.

Checks (lesson #3):
  1. PT_LOAD program headers: print each segment's vaddr/offset/filesz/flags.
  2. exec-segment delta (vaddr - offset) must be 0x4000 per the prior session.
  3. Disassemble the first 8 instructions at three locked spot-check targets;
     they must look like sane ARM64 code (stp/ret-family prologues, not garbage).
"""
import sys
from elftools.elf.elffile import ELFFile
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

SO = "/tmp/my-project/work/heroes/dl/merged/config.arm64_v8a/lib/arm64-v8a/libil2cpp.so"
TARGETS = [
    ("SwingMechanics.IsWallRunJumpActive", 0x14000A0),
    ("PoliceCarUnit.RemainingDistance", 0x14FF9A8),
    ("PoliceResponseDispatcher.EscalateForHelicopterKill", 0x154C778),
]

def main():
    with open(SO, "rb") as f:
        elf = ELFFile(f)
        segs = []
        for seg in elf.iter_segments():
            if seg["p_type"] == "PT_LOAD":
                segs.append((seg["p_vaddr"], seg["p_offset"], seg["p_filesz"], seg["p_flags"]))
                print(f"LOAD vaddr=0x{seg['p_vaddr']:x} off=0x{seg['p_offset']:x} "
                      f"filesz=0x{seg['p_filesz']:x} flags={seg['p_flags']:#x}")
        f.seek(0)  # pyelftools leaves the stream position mid-file; raw reads must restart
        data = f.read()

    def va_to_off(va):
        for vaddr, off, filesz, _flags in segs:
            if vaddr <= va < vaddr + filesz:
                return off + (va - vaddr)
        return None

    exec_delta = None
    for vaddr, off, filesz, flags in segs:
        if flags & 0x1:  # PF_X
            exec_delta = vaddr - off
    print(f"exec-segment delta = {exec_delta:#x} (expect 0x4000)")
    assert exec_delta == 0x4000, "unexpected exec-segment delta"

    md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
    for name, va in TARGETS:
        off = va_to_off(va)
        assert off is not None, f"{name}: va {va:#x} not in any PT_LOAD"
        code = data[off:off + 64]
        print(f"\n--- {name} @ va={va:#x} file_off={off:#x} ---")
        for ins in list(md.disasm(code, va))[:8]:
            print(f"  {ins.address:#x}  {ins.mnemonic:<10} {ins.op_str}")
        # sanity: first instruction must not be all-zero or undefined
        first = next(md.disasm(code, va), None)
        assert first is not None and first.mnemonic not in ("udf",), f"{name}: bad first instruction"

    print("\nELF DELTA VERIFIED OK")

if __name__ == "__main__":
    sys.exit(main())
