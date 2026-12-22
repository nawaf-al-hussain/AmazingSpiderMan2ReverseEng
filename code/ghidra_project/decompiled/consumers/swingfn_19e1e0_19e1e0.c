// libtasm2.so swingfn_19e1e0 @ 0x19e1e0

void swingfn_19e1e0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar3;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r11;
  undefined4 uVar4;
  undefined4 uVar5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d8;
  float fVar9;
  
  if (in_ZR || in_NG != in_OV) {
    cVar1 = *(char *)(param_1 + 0x164);
  }
  else {
    FUN_0041dd80();
    cVar1 = *(char *)(*(int *)(unaff_r5 + 4) + 0x164);
  }
  if (cVar1 != '\0') {
    FUN_0041df64();
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                        *(float *)(unaff_r11 + -100) * *(float *)(unaff_r11 + -100) +
                        *(float *)(unaff_r11 + -0x60) * *(float *)(unaff_r11 + -0x60) +
                        *(float *)(unaff_r11 + -0x5c) * *(float *)(unaff_r11 + -0x5c));
  }
  fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (1e-06 < ABS((float)unaff_d8)) {
    fVar8 = *(float *)(unaff_r11 + -0x60);
    fVar6 = *(float *)(unaff_r11 + -0x5c);
    fVar7 = *(float *)(unaff_r11 + -100);
    unaff_r4[0x13] = 0;
    unaff_r4[0x11] = fVar9 * fVar8;
    unaff_r4[0x12] = fVar9 * fVar6;
    unaff_r4[0x10] = fVar9 * fVar7;
    FUN_0019d530();
  }
  DAT_0135f3b0 = 1;
  if (*(char *)(unaff_r5 + 0x89) != '\0') {
    if (*(char *)(unaff_r5 + 0x8a) == '\0') {
      FUN_00197848();
    }
    else {
      FUN_00197e40();
    }
  }
  DAT_0135f3b0 = 0;
  if ((*(char *)(unaff_r5 + 0x8b) != '\0') && (ABS((float)unaff_d8) <= 1e-06)) {
    FUN_002864c8(unaff_r11 + -0x54,*(undefined4 *)(*(int *)(unaff_r5 + 4) + 4));
    uVar5 = *(undefined4 *)(unaff_r5 + 0x90);
    uVar4 = *(undefined4 *)(unaff_r5 + 0x94);
    *(undefined4 *)(unaff_r11 + -0x44) = *(undefined4 *)(unaff_r5 + 0x8c);
    *(undefined4 *)(unaff_r11 + -0x40) = uVar5;
    *(undefined4 *)(unaff_r11 + -0x3c) = uVar4;
    *(undefined4 *)(unaff_r11 + -0x38) = 0;
    *(undefined4 *)(unaff_r11 + -0x34) = 0;
    *(undefined4 *)(unaff_r11 + -0x30) = 0;
    FUN_00199cb0(unaff_r11 + -0x44,unaff_r11 + -0x54,unaff_r11 + -0x38);
    fVar8 = *(float *)(unaff_r11 + -0x4c);
    if (fVar8 <= 0.001) {
      fVar6 = *(float *)(unaff_r11 + -0x54);
      fVar7 = *(float *)(unaff_r11 + -0x50);
    }
    else {
      fVar8 = -fVar8;
      fVar6 = -*(float *)(unaff_r11 + -0x54);
      fVar7 = -*(float *)(unaff_r11 + -0x50);
      *(float *)(unaff_r11 + -0x4c) = fVar8;
      *(float *)(unaff_r11 + -0x54) = fVar6;
      *(float *)(unaff_r11 + -0x50) = fVar7;
    }
    unaff_r4[0x13] = 0;
    fVar9 = fVar9 * 300.0;
    unaff_r4[0x10] = fVar6 * fVar9;
    unaff_r4[0x11] = fVar7 * fVar9;
    unaff_r4[0x12] = fVar8 * fVar9;
    FUN_0019d530();
  }
  uVar4 = *(undefined4 *)(unaff_r5 + 0x34);
  uVar5 = *(undefined4 *)(unaff_r5 + 0x38);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x3c);
  iVar3 = *(int *)(unaff_r5 + 8);
  unaff_r4[0xc] = *(undefined4 *)(unaff_r5 + 0x30);
  unaff_r4[0xd] = uVar4;
  unaff_r4[0xe] = uVar5;
  unaff_r4[0xf] = uVar2;
  uVar4 = unaff_r4[1];
  uVar5 = unaff_r4[2];
  uVar2 = unaff_r4[3];
  *(undefined4 *)(iVar3 + 0x10) = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x14) = uVar4;
  *(undefined4 *)(iVar3 + 0x18) = uVar5;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  uVar4 = unaff_r6[1];
  uVar5 = unaff_r6[2];
  uVar2 = unaff_r6[3];
  *(undefined4 *)(iVar3 + 0x20) = *unaff_r6;
  *(undefined4 *)(iVar3 + 0x24) = uVar4;
  *(undefined4 *)(iVar3 + 0x28) = uVar5;
  *(undefined4 *)(iVar3 + 0x2c) = uVar2;
  uVar4 = unaff_r7[1];
  uVar5 = unaff_r7[2];
  uVar2 = unaff_r7[3];
  *(undefined4 *)(iVar3 + 0x30) = *unaff_r7;
  *(undefined4 *)(iVar3 + 0x34) = uVar4;
  *(undefined4 *)(iVar3 + 0x38) = uVar5;
  *(undefined4 *)(iVar3 + 0x3c) = uVar2;
  uVar4 = unaff_r4[0xd];
  uVar5 = unaff_r4[0xe];
  uVar2 = unaff_r4[0xf];
  *(undefined4 *)(iVar3 + 0x40) = unaff_r4[0xc];
  *(undefined4 *)(iVar3 + 0x44) = uVar4;
  *(undefined4 *)(iVar3 + 0x48) = uVar5;
  *(undefined4 *)(iVar3 + 0x4c) = uVar2;
  return;
}

