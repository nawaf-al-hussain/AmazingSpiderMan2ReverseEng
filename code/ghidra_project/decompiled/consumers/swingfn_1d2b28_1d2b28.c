// libtasm2.so swingfn_1d2b28 @ 0x1d2b28

int swingfn_1d2b28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r4 + 0x14) = param_4;
  *(undefined4 *)(unaff_r4 + 0x10) = param_3;
  if (unaff_r8 == unaff_r5) {
    if ((*(int *)(unaff_r7 + 0x14) == 0) ||
       (iVar1 = strcasecmp(*(char **)(*(int *)(unaff_r7 + 0x10) + 0x10),*(char **)(unaff_r4 + 0x10))
       , -1 < iVar1)) {
LAB_001d2b9c:
      FUN_001d29a4(&param_7);
      unaff_r5 = param_7;
      iVar1 = param_8;
      if (param_8 == 0) {
LAB_001d2ad4:
        FUN_004e96ec();
        return unaff_r5 + 0x14;
      }
      goto LAB_001d2bbc;
    }
    iVar1 = *(int *)(unaff_r7 + 0x10);
    unaff_r5 = 0;
    if (iVar1 == 0) goto LAB_001d2ad4;
LAB_001d2c24:
    if (unaff_r8 != iVar1) {
LAB_001d2c2c:
      uVar2 = strcasecmp(*(char **)(unaff_r4 + 0x10),*(char **)(iVar1 + 0x10));
      uVar2 = uVar2 >> 0x1f;
      goto LAB_001d2bc8;
    }
  }
  else {
    iVar1 = strcasecmp(*(char **)(unaff_r4 + 0x10),*(char **)(unaff_r5 + 0x10));
    if (-1 < iVar1) {
      iVar1 = strcasecmp(*(char **)(unaff_r5 + 0x10),*(char **)(unaff_r4 + 0x10));
      if (-1 < iVar1) goto LAB_001d2ad4;
      iVar1 = unaff_r5;
      if (unaff_r5 != *(int *)(unaff_r7 + 0x10)) {
        iVar3 = FUN_010f45b0();
        iVar4 = strcasecmp(*(char **)(unaff_r4 + 0x10),*(char **)(iVar3 + 0x10));
        if (-1 < iVar4) goto LAB_001d2b9c;
        if (*(int *)(unaff_r5 + 0xc) != 0) {
          unaff_r5 = iVar3;
          goto LAB_001d2c7c;
        }
      }
      goto LAB_001d2c2c;
    }
    if (unaff_r5 != *(int *)(unaff_r7 + 0xc)) {
      iVar1 = thunk_FUN_010f4534();
      iVar3 = strcasecmp(*(char **)(iVar1 + 0x10),*(char **)(unaff_r4 + 0x10));
      if (-1 < iVar3) goto LAB_001d2b9c;
      if (*(int *)(iVar1 + 0xc) == 0) goto LAB_001d2c24;
    }
LAB_001d2c7c:
    iVar1 = unaff_r5;
LAB_001d2bbc:
    if (unaff_r5 == 0) goto LAB_001d2c24;
  }
  uVar2 = 1;
LAB_001d2bc8:
  FUN_010f4698(uVar2);
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  return unaff_r4 + 0x14;
}

