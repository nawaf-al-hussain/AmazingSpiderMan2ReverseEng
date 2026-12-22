// libtasm2.so swingfn_1c0a8c @ 0x1c0a8c

undefined4 swingfn_1c0a8c(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  uint uVar2;
  int unaff_r8;
  uint unaff_r10;
  int iStack00000004;
  int iStack00000008;
  undefined4 uStack00000010;
  undefined4 in_stack_00000040;
  byte *in_stack_00000048;
  
  uVar2 = (unaff_r4 << (*(uint *)(param_1 + 0x3c) & 0xff)) - 1U &
          (unaff_r10 >> (*(uint *)(param_1 + 0x40) & 0xff)) - 1;
  if (uVar2 < *(uint *)(param_1 + 0x34)) {
    iStack00000008 = unaff_r8 * uVar2 + *(int *)(param_1 + 0x38);
    if ((*(int *)(iStack00000008 + 4) != 0) &&
       (uVar2 = (unaff_r4 << (*(uint *)(param_1 + 0x40) & 0xff)) - 1U & unaff_r10,
       uVar2 < *(uint *)(*(int *)(iStack00000008 + 4) + 0x14))) {
      iStack00000004 = *(int *)(iStack00000008 + 8) + uVar2 * 0x20;
      *in_stack_00000048 = *(byte *)(iStack00000004 + 0x1f) >> 6;
      uStack00000010 = in_stack_00000040;
      uVar1 = FUN_001c06c0();
      return uVar1;
    }
  }
  return 0;
}

