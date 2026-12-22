// libtasm2.so swingfn_1978e8 @ 0x1978e8

void swingfn_1978e8(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int unaff_r11;
  int iVar12;
  int iVar13;
  bool in_NG;
  float fVar14;
  float fVar15;
  float fVar16;
  float in_s12;
  float in_s13;
  float in_s14;
  float fVar17;
  float fVar18;
  float in_s15;
  float fVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  
  if (in_NG) {
    fVar19 = in_s14;
    fVar17 = in_s13;
    fVar18 = in_s15;
  }
  else {
    fVar18 = 1.0 / SQRT(in_s12);
    fVar17 = fVar18 * in_s13;
    fVar19 = fVar18 * in_s14;
    fVar18 = fVar18 * in_s15;
  }
  fVar14 = *(float *)(unaff_r5 + 0x40);
  fVar15 = *(float *)(unaff_r5 + 0x44);
  fVar16 = *(float *)(unaff_r5 + 0x48);
  puVar8 = *(undefined4 **)(unaff_r11 + -0x48);
  *(undefined8 *)(unaff_r4 + 0x50) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x52) = 0;
  *(undefined8 *)(unaff_r4 + 0x40) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x42) = 0;
  *(undefined8 *)(unaff_r4 + 0x54) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0x56) = 0;
  iVar13 = *(int *)(unaff_r5 + 0x98);
  *(undefined8 *)(unaff_r4 + 0x44) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0x46) = 0;
  *(float *)(unaff_r5 + 0x40) = fVar14 + in_s13;
  *(float *)(unaff_r5 + 0x44) = fVar15 + in_s14;
  *(undefined8 *)(unaff_r4 + 0x58) = 0;
  *(undefined8 *)(unaff_r4 + 0x5a) = 0x3f800000;
  *(float *)(unaff_r5 + 0x48) = fVar16 + in_s15;
  *(undefined8 *)(unaff_r4 + 0x48) = 0;
  *(undefined8 *)(unaff_r4 + 0x4a) = 0x3f800000;
  uVar2 = puVar8[1];
  uVar3 = puVar8[2];
  uVar4 = puVar8[3];
  iVar9 = *(int *)(unaff_r5 + 0x9c);
  unaff_r4[0x5c] = *puVar8;
  unaff_r4[0x5d] = uVar2;
  unaff_r4[0x5e] = uVar3;
  unaff_r4[0x5f] = uVar4;
  iVar12 = iVar9 - iVar13;
  if (iVar13 == iVar9) {
    iVar13 = 0;
  }
  uVar2 = *unaff_r7;
  uVar3 = unaff_r7[1];
  uVar4 = unaff_r7[2];
  uVar5 = unaff_r7[3];
  unaff_r4[0x1e] = iVar12 >> 2;
  unaff_r4[0x4c] = uVar2;
  unaff_r4[0x4d] = uVar3;
  unaff_r4[0x4e] = uVar4;
  unaff_r4[0x4f] = uVar5;
  uVar2 = *(undefined4 *)(unaff_r5 + 8);
  unaff_r4[1] = 0x3f800000;
  unaff_r4[0x15] = uVar2;
  uVar2 = *(undefined4 *)(unaff_r5 + 0x54);
  unaff_r4[0x19] = -fVar19;
  unaff_r4[0x1c] = uVar2;
  *unaff_r4 = &PTR_LAB_01302680;
  unaff_r4[4] = 0;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[7] = 0;
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  unaff_r4[10] = 0;
  unaff_r4[0xb] = 0;
  unaff_r4[0x1b] = 0;
  *(undefined2 *)(unaff_r4 + 2) = 1;
  unaff_r4[0x18] = -fVar17;
  unaff_r4[0x1a] = -fVar18;
  unaff_r4[0x1d] = iVar13;
  *(undefined2 *)((int)unaff_r4 + 10) = 0xffff;
  unaff_r4[0x14] = 0;
  FUN_005e7bc8(unaff_r4 + 0x24);
  iVar9 = *(int *)(unaff_r5 + 8);
  unaff_r4[0x25] = 1;
  unaff_r4[0x1f] = 0xffffffff;
  unaff_r4[0x20] = 0xffffffff;
  unaff_r4[0x24] = &PTR_LAB_013025f8;
  iVar12 = *(int *)(iVar9 + 200);
  *(undefined1 *)(unaff_r4 + 0x21) = 0;
  *(undefined2 *)(unaff_r4 + 2) = *(undefined2 *)(iVar12 + 4);
  *(undefined2 *)((int)unaff_r4 + 10) = *(undefined2 *)(iVar12 + 6);
  if (1e-06 < (float)((ulonglong)unaff_d8 >> 0x20)) {
    if (*(char *)(unaff_r5 + 0x88) == '\0') {
      FUN_005d4cac(iVar9,*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0x50,unaff_r4 + 0x40);
    }
    else {
      FUN_005d272c(*(undefined4 *)(unaff_r11 + -0x50),*(undefined4 *)(unaff_r5 + 0xc),
                   unaff_r4 + 0x50,unaff_r4 + 0x40);
    }
  }
  fVar19 = (float)unaff_r4[1];
  if (fVar19 < 1.0) {
    fVar17 = 1.0 - fVar19;
    uVar2 = unaff_r4[0x11];
    uVar4 = unaff_r4[0x12];
    uVar3 = unaff_r4[0x10];
    *(float *)(unaff_r5 + 0x30) =
         fVar19 * *(float *)(unaff_r5 + 0x40) + fVar17 * *(float *)(unaff_r5 + 0x30);
    *(float *)(unaff_r5 + 0x38) =
         fVar19 * *(float *)(unaff_r5 + 0x48) + fVar17 * *(float *)(unaff_r5 + 0x38);
    *(float *)(unaff_r5 + 0x34) =
         fVar19 * *(float *)(unaff_r5 + 0x44) + fVar17 * *(float *)(unaff_r5 + 0x34);
    *(undefined4 *)(unaff_r6 + 0x70) = uVar2;
    *(undefined4 *)(unaff_r6 + 0x6c) = uVar3;
    *(undefined4 *)(unaff_r6 + 0x74) = uVar4;
    fVar19 = (float)unaff_r4[0xc];
    fVar17 = (float)unaff_r4[0xd];
    fVar18 = (float)unaff_r4[0xe];
    *(undefined1 *)(unaff_r6 + 0x5c) = 1;
    *(float *)(unaff_r6 + 0x60) = fVar19;
    *(float *)(unaff_r6 + 100) = fVar17;
    *(float *)(unaff_r6 + 0x68) = fVar18;
    if (fVar19 * *(float *)(unaff_r6 + 0xb4) + fVar17 * *(float *)(unaff_r6 + 0xb8) +
        fVar18 * *(float *)(unaff_r6 + 0xbc) < 0.0) {
      *(undefined1 *)(unaff_r6 + 0xd4) = 0;
      *(undefined4 *)(unaff_r6 + 0xd8) = 0;
    }
    if ((unaff_r4[0x14] != 0) && (piVar7 = *(int **)(unaff_r4[0x14] + 0xfc), piVar7 != (int *)0x0))
    {
      piVar11 = (int *)piVar7[1];
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 0xc))(unaff_r11 + -0x44,piVar11);
        piVar1 = (int *)FUN_0041f7fc();
        if ((*(int *)(unaff_r11 + -0x44) == *piVar1) && (*(int *)(unaff_r11 + -0x40) == piVar1[1]))
        {
          piVar11 = (int *)piVar11[-4];
          iVar9 = *piVar11;
          *(int *)(unaff_r6 + 0x7c) = piVar11[6];
          iVar9 = (**(code **)(iVar9 + 0xf0))(piVar11);
          if (iVar9 == 0) {
            fVar19 = *(float *)(unaff_r6 + 100);
            fVar17 = *(float *)(unaff_r6 + 0x68);
            if (0.1 < *(float *)(unaff_r6 + 0x60) * DAT_013606d8 + fVar19 * DAT_013606dc +
                      fVar17 * DAT_013606e0) {
              *(float *)(unaff_r5 + 0x8c) = *(float *)(unaff_r6 + 0x60);
              *(float *)(unaff_r5 + 0x90) = fVar19;
              *(float *)(unaff_r5 + 0x94) = fVar17;
              *(undefined1 *)(unaff_r5 + 0x8b) = 1;
            }
          }
        }
      }
      piVar7 = (int *)(**(code **)(*piVar7 + 0x30))(piVar7);
      iVar9 = *piVar7;
      uVar2 = unaff_r4[0x20];
      *(undefined4 *)(unaff_r11 + -0x44) = unaff_r4[0x1f];
      pcVar6 = *(code **)(iVar9 + 8);
      *(undefined4 *)(unaff_r11 + -0x40) = uVar2;
      uVar2 = (*pcVar6)(piVar7,(undefined4 *)(unaff_r11 + -0x44));
      *(undefined4 *)(unaff_r6 + 0x78) = uVar2;
    }
  }
  else {
    uVar2 = *unaff_r7;
    uVar3 = unaff_r7[1];
    uVar4 = unaff_r7[2];
    uVar5 = unaff_r7[3];
    *(undefined1 *)(unaff_r6 + 0xd4) = 1;
    *(int *)(unaff_r6 + 0xd8) = *(int *)(unaff_r6 + 0xd8) + (int)((float)unaff_d8 * 1000.0);
    puVar8 = *(undefined4 **)(unaff_r11 + -0x48);
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
  }
  *unaff_r4 = &PTR_LAB_01302680;
  unaff_r4[0x24] = &PTR_LAB_013025f8;
  FUN_005e74e4(unaff_r4 + 0x24);
  if ((((*(float *)(unaff_r5 + 0x3c) != (float)unaff_d9) ||
       (*(float *)(unaff_r5 + 0x38) != (float)((ulonglong)unaff_d9 >> 0x20))) ||
      (*(float *)(unaff_r5 + 0x34) != (float)unaff_d10)) ||
     (*(float *)(unaff_r5 + 0x30) != (float)((ulonglong)unaff_d10 >> 0x20))) {
    iVar9 = *(int *)(unaff_r5 + 8);
    *(undefined4 **)(unaff_r11 + -0x4c) = unaff_r4 + 0xc;
    uVar2 = *(undefined4 *)(iVar9 + 0x10);
    uVar3 = *(undefined4 *)(iVar9 + 0x14);
    uVar4 = *(undefined4 *)(iVar9 + 0x18);
    uVar5 = *(undefined4 *)(iVar9 + 0x1c);
    *(int *)(unaff_r11 + -0x54) = iVar9 + 0x40;
    puVar8 = *(undefined4 **)(unaff_r11 + -0x48);
    *unaff_r4 = uVar2;
    unaff_r4[1] = uVar3;
    unaff_r4[2] = uVar4;
    unaff_r4[3] = uVar5;
    uVar2 = *(undefined4 *)(iVar9 + 0x24);
    uVar3 = *(undefined4 *)(iVar9 + 0x28);
    uVar4 = *(undefined4 *)(iVar9 + 0x2c);
    unaff_r4[4] = *(undefined4 *)(iVar9 + 0x20);
    unaff_r4[5] = uVar2;
    unaff_r4[6] = uVar3;
    unaff_r4[7] = uVar4;
    uVar2 = *(undefined4 *)(iVar9 + 0x34);
    uVar3 = *(undefined4 *)(iVar9 + 0x38);
    uVar4 = *(undefined4 *)(iVar9 + 0x3c);
    unaff_r4[8] = *(undefined4 *)(iVar9 + 0x30);
    unaff_r4[9] = uVar2;
    unaff_r4[10] = uVar3;
    unaff_r4[0xb] = uVar4;
    uVar2 = puVar8[1];
    uVar3 = puVar8[2];
    uVar4 = puVar8[3];
    puVar10 = *(undefined4 **)(unaff_r11 + -0x4c);
    *puVar10 = *puVar8;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    uVar2 = unaff_r4[1];
    uVar3 = unaff_r4[2];
    uVar4 = unaff_r4[3];
    *(undefined4 *)(iVar9 + 0x10) = *unaff_r4;
    *(undefined4 *)(iVar9 + 0x14) = uVar2;
    *(undefined4 *)(iVar9 + 0x18) = uVar3;
    *(undefined4 *)(iVar9 + 0x1c) = uVar4;
    uVar2 = unaff_r4[5];
    uVar3 = unaff_r4[6];
    uVar4 = unaff_r4[7];
    *(undefined4 *)(iVar9 + 0x20) = unaff_r4[4];
    *(undefined4 *)(iVar9 + 0x24) = uVar2;
    *(undefined4 *)(iVar9 + 0x28) = uVar3;
    *(undefined4 *)(iVar9 + 0x2c) = uVar4;
    uVar2 = unaff_r4[9];
    uVar3 = unaff_r4[10];
    uVar4 = unaff_r4[0xb];
    *(undefined4 *)(iVar9 + 0x30) = unaff_r4[8];
    *(undefined4 *)(iVar9 + 0x34) = uVar2;
    *(undefined4 *)(iVar9 + 0x38) = uVar3;
    *(undefined4 *)(iVar9 + 0x3c) = uVar4;
    puVar8 = *(undefined4 **)(unaff_r11 + -0x54);
    uVar2 = puVar10[1];
    uVar3 = puVar10[2];
    uVar4 = puVar10[3];
    *puVar8 = *puVar10;
    puVar8[1] = uVar2;
    puVar8[2] = uVar3;
    puVar8[3] = uVar4;
    FUN_001977e4();
  }
  FUN_0041e774(*(undefined4 *)(unaff_r5 + 4));
  return;
}

