// libtasm2.so swingfn_1d8960 @ 0x1d8960

void swingfn_1d8960(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   uint param_5,undefined4 *param_6,undefined4 param_7,int param_8,
                   undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                   undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                   undefined4 param_17)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined4 uVar10;
  int iVar11;
  undefined1 in_ZR;
  
  while( true ) {
    unaff_r10[6] = param_3;
    if (!(bool)in_ZR) {
      FUN_001b5a48();
    }
    *(int *)(unaff_r8 + 0x20) = unaff_r11;
    *(int *)(unaff_r8 + 0x24) = unaff_r11;
    iVar2 = *(int *)(unaff_r8 + 0x1c);
    *(int *)(unaff_r8 + 0x1c) = unaff_r11;
    *(int *)(unaff_r8 + 0x1c) = unaff_r10[7];
    unaff_r10[7] = unaff_r11;
    iVar5 = *(int *)(unaff_r8 + 0x20);
    *(int *)(unaff_r8 + 0x20) = unaff_r10[8];
    unaff_r10[8] = iVar5;
    iVar5 = *(int *)(unaff_r8 + 0x24);
    *(int *)(unaff_r8 + 0x24) = unaff_r10[9];
    unaff_r10[9] = iVar5;
    if (iVar2 != 0) {
      FUN_001b5a48();
    }
    *(int *)(unaff_r8 + 0x28) = unaff_r10[10];
    if (unaff_r5 <= unaff_r6) break;
    iVar5 = unaff_r9 * unaff_r6;
    iVar2 = (unaff_r6 + 1) * 2;
    unaff_r10 = (int *)(unaff_r9 * iVar2 + unaff_r4);
    unaff_r8 = unaff_r4 + iVar5;
    piVar1 = (int *)(unaff_r9 * (iVar2 + -1) + unaff_r4);
    iVar6 = unaff_r10[1];
    iVar3 = piVar1[1];
    if (iVar3 < iVar6) {
      unaff_r10 = piVar1;
    }
    iVar9 = *(int *)(unaff_r4 + iVar5);
    unaff_r6 = iVar2 + -1;
    if (iVar6 <= iVar3) {
      unaff_r6 = iVar2;
    }
    iVar3 = unaff_r10[2];
    iVar2 = *unaff_r10;
    if (*(int *)(iVar9 + -4) < 0) {
      *(int *)(iVar9 + -4) = unaff_r11;
    }
    if (*(int *)(iVar2 + -4) < 0) {
      *(int *)(iVar2 + -4) = unaff_r11;
    }
    *(int *)(unaff_r4 + iVar5) = iVar2;
    iVar6 = unaff_r10[1];
    *unaff_r10 = iVar9;
    iVar5 = unaff_r10[3];
    *(int *)(unaff_r8 + 8) = iVar3;
    *(int *)(unaff_r8 + 0x14) = unaff_r11;
    *(int *)(unaff_r8 + 0x18) = unaff_r11;
    iVar2 = *(int *)(unaff_r8 + 0x10);
    *(int *)(unaff_r8 + 0x10) = unaff_r11;
    iVar3 = unaff_r10[4];
    *(int *)(unaff_r8 + 0xc) = iVar5;
    in_ZR = iVar2 == 0;
    *(int *)(unaff_r8 + 4) = iVar6;
    *(int *)(unaff_r8 + 0x10) = iVar3;
    unaff_r10[4] = unaff_r11;
    iVar2 = *(int *)(unaff_r8 + 0x14);
    *(int *)(unaff_r8 + 0x14) = unaff_r10[5];
    unaff_r10[5] = iVar2;
    param_3 = *(int *)(unaff_r8 + 0x18);
    *(int *)(unaff_r8 + 0x18) = unaff_r10[6];
  }
  if (((param_5 & 1) == 0) && (iVar2 = (int)(param_5 - 2) / 2, iVar2 == unaff_r6)) {
    unaff_r6 = unaff_r6 * 2 + 1;
    iVar5 = unaff_r6 * 0x2c + unaff_r4;
    FUN_001cea08(iVar2 * 0x2c + unaff_r4,iVar5);
  }
  else {
    iVar5 = unaff_r6 * 0x2c + unaff_r4;
  }
  param_7 = *param_6;
  param_8 = param_6[1];
  param_9 = param_6[2];
  param_13 = param_6[6];
  param_11 = param_6[4];
  param_12 = param_6[5];
  param_10 = param_6[3];
  *param_6 = &DAT_0135eddc;
  param_15 = param_6[8];
  param_16 = param_6[9];
  param_17 = param_6[10];
  param_14 = param_6[7];
  param_6[4] = 0;
  param_6[5] = 0;
  param_6[6] = 0;
  param_6[7] = 0;
  param_6[8] = 0;
  param_6[9] = 0;
  if ((unaff_r7 < unaff_r6) &&
     (iVar2 = (unaff_r6 + -1) / 2, param_8 < *(int *)(iVar2 * 0x2c + unaff_r4 + 4))) {
    while( true ) {
      iVar3 = unaff_r6 * 0x2c;
      iVar6 = iVar2 * 0x2c;
      iVar11 = *(int *)(unaff_r4 + iVar3);
      iVar9 = unaff_r4 + iVar3;
      iVar5 = unaff_r4 + iVar6;
      if (*(int *)(iVar11 + -4) < 0) {
        *(undefined4 *)(iVar11 + -4) = 0;
      }
      iVar8 = *(int *)(unaff_r4 + iVar6);
      uVar10 = *(undefined4 *)(iVar5 + 8);
      if (*(int *)(iVar8 + -4) < 0) {
        *(undefined4 *)(iVar8 + -4) = 0;
      }
      *(int *)(unaff_r4 + iVar3) = iVar8;
      uVar4 = *(undefined4 *)(iVar5 + 4);
      *(int *)(unaff_r4 + iVar6) = iVar11;
      uVar7 = *(undefined4 *)(iVar5 + 0xc);
      iVar3 = *(int *)(iVar9 + 0x10);
      *(undefined4 *)(iVar9 + 0x14) = 0;
      *(undefined4 *)(iVar9 + 0x18) = 0;
      *(undefined4 *)(iVar9 + 0x10) = 0;
      *(undefined4 *)(iVar9 + 8) = uVar10;
      uVar10 = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar9 + 0xc) = uVar7;
      *(undefined4 *)(iVar9 + 4) = uVar4;
      *(undefined4 *)(iVar9 + 0x10) = uVar10;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      uVar10 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar5 + 0x14) = uVar10;
      uVar10 = *(undefined4 *)(iVar9 + 0x18);
      *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar5 + 0x18) = uVar10;
      if (iVar3 != 0) {
        FUN_001b5a48();
      }
      *(undefined4 *)(iVar9 + 0x20) = 0;
      *(undefined4 *)(iVar9 + 0x24) = 0;
      iVar3 = *(int *)(iVar9 + 0x1c);
      *(undefined4 *)(iVar9 + 0x1c) = 0;
      *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      uVar10 = *(undefined4 *)(iVar9 + 0x20);
      *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar5 + 0x20) = uVar10;
      uVar10 = *(undefined4 *)(iVar9 + 0x24);
      *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar5 + 0x24) = uVar10;
      if (iVar3 != 0) {
        FUN_001b5a48();
      }
      *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      if ((iVar2 <= unaff_r7) ||
         (iVar3 = (iVar2 + -1) / 2, *(int *)(iVar3 * 0x2c + unaff_r4 + 4) <= param_8)) break;
      unaff_r6 = iVar2;
      iVar2 = iVar3;
    }
  }
  FUN_001cea08(iVar5,&param_7);
  FUN_001b5ccc(&param_7);
  return;
}

