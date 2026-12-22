// libtasm2.so swingfn_1c64d8 @ 0x1c64d8

void swingfn_1c64d8(undefined4 *param_1)

{
  int iVar1;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  param_1[2] = unaff_r5;
  param_1[3] = unaff_r6;
  param_1[4] = unaff_r7;
  param_1[5] = unaff_r8;
  param_1[6] = unaff_r10;
  param_1[7] = unaff_r9;
  *param_1 = &DAT_01303058;
  param_1[1] = &DAT_001b07b0;
  unaff_r4[7] = (int)param_1;
  iVar1 = FUN_00a311dc();
  unaff_r4[8] = iVar1;
  iVar1 = FUN_001c63bc();
  if (*(char *)(iVar1 + 0xe4) == '\0') {
    FUN_001c63bc();
    FUN_00a31ca4();
    return;
  }
  FUN_00a30eb4();
  if ((char)unaff_r4[6] == '\0') {
    return;
  }
  (**(code **)(*unaff_r4 + 4))();
  return;
}

