// libtasm2.so swingfn_197ec8 @ 0x197ec8

void swingfn_197ec8(undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r11;
  undefined4 in_r12;
  int iVar18;
  code *pcVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar27;
  undefined8 unaff_d8;
  float fVar28;
  undefined8 unaff_d9;
  float fVar29;
  float unaff_s20;
  undefined1 uStack00000040;
  
  fVar26 = *(float *)(param_3 + 0x44);
  fVar23 = param_4[2];
  fVar25 = param_4[1];
  fVar24 = *param_4;
  fVar29 = (float)((ulonglong)unaff_d9 >> 0x20);
  *(float *)(unaff_r4 + 0x40) = in_s13;
  *(float *)(unaff_r4 + 0x44) = in_s14;
  *(undefined4 *)(unaff_r11 + -0xac) = in_r12;
  *(float *)(unaff_r4 + 0x48) = in_s15;
  uVar8 = DAT_0135f4bc;
  *(float *)(unaff_r11 + -0x98) = in_s13 - fVar24 * 20.0;
  fVar28 = (float)((ulonglong)unaff_d8 >> 0x20);
  *(float *)(unaff_r11 + -0x94) = in_s14 - fVar25 * 20.0;
  *(float *)(unaff_r11 + -0xa4) = fVar29 + fVar24 * 40.0;
  *(float *)(unaff_r11 + -0x9c) = (fVar23 * 40.0 - fVar26) + fVar28;
  *(float *)(unaff_r11 + -0x90) = (in_s15 - fVar23 * 20.0) - fVar26;
  *(float *)(unaff_r11 + -0xa0) = (float)unaff_d9 + fVar25 * 40.0;
  piVar2 = (int *)FUN_001fc2b0(uVar8);
  iVar22 = *(int *)(unaff_r4 + 4);
  iVar18 = *piVar2;
  *(int *)(unaff_r11 + -0x8c) = unaff_r7;
  uVar1 = *(undefined2 *)(iVar22 + 0x50);
  *(undefined4 *)(unaff_r11 + -0x84) = 0;
  *(undefined4 *)(unaff_r11 + -0x80) = 0;
  pcVar19 = *(code **)(iVar18 + 0x3c);
  *(undefined4 *)(unaff_r11 + -0x7c) = 0;
  *(undefined4 *)(unaff_r11 + -0x78) = 0;
  *(undefined4 *)(unaff_r11 + -0x74) = 0;
  *(undefined4 *)(unaff_r11 + -0x70) = 0;
  *(undefined4 *)(unaff_r11 + -0x60) = 0;
  *(undefined4 *)(unaff_r11 + -0x5c) = 0;
  *(undefined4 *)(unaff_r11 + -0x58) = 0;
  *(undefined4 *)(unaff_r11 + -0x54) = 0;
  *(undefined4 *)(unaff_r11 + -0x50) = 0;
  *(undefined4 *)(unaff_r11 + -0x4c) = 0;
  *(undefined4 *)(unaff_r11 + -0x48) = 0;
  *(undefined4 *)(unaff_r11 + -0x44) = 0;
  *(undefined4 *)(unaff_r11 + -0x40) = 0;
  *(undefined1 **)(unaff_r11 + -0x68) = &DAT_7f7fffff;
  *(int *)(unaff_r11 + -0x88) = unaff_r7;
  *(int *)(unaff_r11 + -0x6c) = unaff_r7;
  *(char *)(unaff_r11 + -99) = (char)unaff_r7;
  *(undefined1 *)(unaff_r11 + -100) = unaff_r8;
  iVar18 = (*pcVar19)(piVar2,unaff_r11 + -0xa4,unaff_r11 + -0x98,uVar1);
  if (iVar18 == unaff_r7) {
    uVar8 = *unaff_r9;
    uVar13 = unaff_r9[1];
    uVar3 = unaff_r9[2];
    uVar4 = unaff_r9[3];
    *(undefined1 *)(unaff_r5 + 0xd4) = unaff_r8;
    *(int *)(unaff_r5 + 0xd8) = *(int *)(unaff_r5 + 0xd8) + (int)((float)unaff_d8 * 1000.0);
    puVar20 = *(undefined4 **)(unaff_r11 + -0xac);
    *puVar20 = uVar8;
    puVar20[1] = uVar13;
    puVar20[2] = uVar3;
    puVar20[3] = uVar4;
    fVar23 = *(float *)(unaff_r4 + 0x3c);
  }
  else {
    fVar23 = *(float *)(unaff_r11 + -0x7c);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x84);
    uVar13 = *(undefined4 *)(unaff_r11 + -0x80);
    fVar24 = *(float *)(unaff_r11 + -0x78);
    fVar25 = *(float *)(unaff_r11 + -0x74);
    fVar26 = *(float *)(unaff_r11 + -0x70);
    fVar27 = *(float *)(*(int *)(unaff_r4 + 4) + *(int *)(*(int *)(unaff_r4 + 4) + 0x38) * 4 + 0x44)
    ;
    *(undefined4 *)(unaff_r4 + 0x30) = uVar8;
    *(undefined4 *)(unaff_r4 + 0x34) = uVar13;
    *(undefined4 *)(unaff_r4 + 0x3c) = 0;
    *(float *)(unaff_r4 + 0x38) = fVar23 + fVar27;
    *(undefined4 *)(unaff_r5 + 0x70) = uVar13;
    iVar18 = *(int *)(unaff_r11 + -0x88);
    *(undefined4 *)(unaff_r5 + 0x6c) = uVar8;
    *(float *)(unaff_r5 + 0x74) = fVar23;
    *(float *)(unaff_r5 + 0x60) = fVar24;
    *(float *)(unaff_r5 + 100) = fVar25;
    *(float *)(unaff_r5 + 0x68) = fVar26;
    *(undefined1 *)(unaff_r5 + 0x5c) = unaff_r8;
    fVar23 = 0.0;
    if (fVar24 * *(float *)(unaff_r5 + 0xb4) + fVar25 * *(float *)(unaff_r5 + 0xb8) +
        fVar26 * *(float *)(unaff_r5 + 0xbc) < 0.0) {
      *(char *)(unaff_r5 + 0xd4) = (char)unaff_r7;
      *(int *)(unaff_r5 + 0xd8) = unaff_r7;
    }
    if (iVar18 == 0) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(iVar18 + 0x18);
    }
    uVar13 = *(undefined4 *)(unaff_r11 + -0x6c);
    *(undefined4 *)(unaff_r5 + 0x7c) = uVar8;
    *(undefined4 *)(unaff_r5 + 0x78) = uVar13;
  }
  if ((((fVar23 != unaff_s20) || (*(float *)(unaff_r4 + 0x38) != fVar28)) ||
      ((float)unaff_d9 != *(float *)(unaff_r4 + 0x34))) || (fVar29 != *(float *)(unaff_r4 + 0x30)))
  {
    iVar18 = *(int *)(unaff_r4 + 8);
    *(undefined1 **)(unaff_r11 + -0xb4) = &uStack00000040;
    uVar8 = *(undefined4 *)(iVar18 + 0x10);
    uVar4 = *(undefined4 *)(iVar18 + 0x14);
    uVar9 = *(undefined4 *)(iVar18 + 0x18);
    uVar14 = *(undefined4 *)(iVar18 + 0x1c);
    *(int *)(unaff_r11 + -0xa8) = iVar18 + 0x40;
    puVar20 = *(undefined4 **)(unaff_r11 + -0xac);
    uVar13 = *(undefined4 *)(iVar18 + 0x20);
    uVar5 = *(undefined4 *)(iVar18 + 0x24);
    uVar10 = *(undefined4 *)(iVar18 + 0x28);
    uVar15 = *(undefined4 *)(iVar18 + 0x2c);
    uVar3 = *(undefined4 *)(iVar18 + 0x30);
    uVar6 = *(undefined4 *)(iVar18 + 0x34);
    uVar11 = *(undefined4 *)(iVar18 + 0x38);
    uVar16 = *(undefined4 *)(iVar18 + 0x3c);
    uVar7 = puVar20[1];
    uVar12 = puVar20[2];
    uVar17 = puVar20[3];
    puVar21 = *(undefined4 **)(unaff_r11 + -0xb4);
    *puVar21 = *puVar20;
    puVar21[1] = uVar7;
    puVar21[2] = uVar12;
    puVar21[3] = uVar17;
    *(undefined4 *)(iVar18 + 0x10) = uVar8;
    *(undefined4 *)(iVar18 + 0x14) = uVar4;
    *(undefined4 *)(iVar18 + 0x18) = uVar9;
    *(undefined4 *)(iVar18 + 0x1c) = uVar14;
    *(undefined4 *)(iVar18 + 0x20) = uVar13;
    *(undefined4 *)(iVar18 + 0x24) = uVar5;
    *(undefined4 *)(iVar18 + 0x28) = uVar10;
    *(undefined4 *)(iVar18 + 0x2c) = uVar15;
    *(undefined4 *)(iVar18 + 0x30) = uVar3;
    *(undefined4 *)(iVar18 + 0x34) = uVar6;
    *(undefined4 *)(iVar18 + 0x38) = uVar11;
    *(undefined4 *)(iVar18 + 0x3c) = uVar16;
    puVar20 = *(undefined4 **)(unaff_r11 + -0xa8);
    uVar8 = puVar21[1];
    uVar13 = puVar21[2];
    uVar3 = puVar21[3];
    *puVar20 = *puVar21;
    puVar20[1] = uVar8;
    puVar20[2] = uVar13;
    puVar20[3] = uVar3;
    FUN_001977e4();
  }
  FUN_0041e774(*(undefined4 *)(unaff_r4 + 4));
  return;
}

