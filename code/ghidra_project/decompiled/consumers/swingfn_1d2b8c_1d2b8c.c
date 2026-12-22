// libtasm2.so swingfn_1d2b8c @ 0x1d2b8c

int swingfn_1d2b8c(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uStack00000008;
  int in_stack_0000000c;
  
  iVar1 = strcasecmp(*(char **)(param_1 + 0x10),param_2);
  if (iVar1 < 0) {
    if (*(int *)(unaff_r9 + 0xc) != 0) {
      unaff_r9 = unaff_r5;
      goto LAB_001d2bbc;
    }
LAB_001d2c24:
    if (unaff_r8 != unaff_r9) {
      uVar2 = strcasecmp(*(char **)(unaff_r4 + 0x10),*(char **)(unaff_r9 + 0x10));
      uVar2 = uVar2 >> 0x1f;
      goto LAB_001d2bc8;
    }
  }
  else {
    FUN_001d29a4(&uStack00000008);
    iVar1 = uStack00000008;
    unaff_r5 = uStack00000008;
    unaff_r9 = in_stack_0000000c;
    if (in_stack_0000000c == 0) {
      FUN_004e96ec();
      return iVar1 + 0x14;
    }
LAB_001d2bbc:
    if (unaff_r5 == 0) goto LAB_001d2c24;
  }
  uVar2 = 1;
LAB_001d2bc8:
  FUN_010f4698(uVar2);
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  return unaff_r4 + 0x14;
}

