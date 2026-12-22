// libtasm2.so swingfn_1979ec @ 0x1979ec

void swingfn_1979ec(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  int *piVar9;
  uint unaff_r10;
  undefined4 *puVar10;
  int *piVar11;
  int unaff_r11;
  undefined4 *puVar12;
  undefined4 unaff_lr;
  undefined4 in_s11;
  undefined4 in_s12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  
  unaff_r4[4] = param_4;
  unaff_r4[5] = param_4;
  unaff_r4[6] = param_4;
  unaff_r4[7] = param_4;
  unaff_r4[8] = param_4;
  unaff_r4[9] = param_4;
  unaff_r4[10] = param_4;
  unaff_r4[0xb] = param_4;
  unaff_r4[0x1b] = param_4;
  *(undefined2 *)(unaff_r4 + 2) = param_2;
  unaff_r4[0x18] = in_s11;
  unaff_r4[0x1a] = in_s12;
  unaff_r4[0x1d] = unaff_lr;
  *(short *)((int)unaff_r4 + 10) = (short)unaff_r9;
  unaff_r4[0x14] = unaff_r10;
  FUN_005e7bc8();
  iVar1 = *(int *)(unaff_r5 + 8);
  unaff_r4[0x25] = 1;
  unaff_r4[0x1f] = unaff_r9;
  unaff_r4[0x20] = unaff_r9;
  unaff_r4[0x24] = &PTR_LAB_013025f8;
  iVar6 = *(int *)(iVar1 + 200);
  *(char *)(unaff_r4 + 0x21) = (char)unaff_r10;
  *(undefined2 *)(unaff_r4 + 2) = *(undefined2 *)(iVar6 + 4);
  *(undefined2 *)((int)unaff_r4 + 10) = *(undefined2 *)(iVar6 + 6);
  if (1e-06 < (float)((ulonglong)unaff_d8 >> 0x20)) {
    if (*(byte *)(unaff_r5 + 0x88) == unaff_r10) {
      FUN_005d4cac(iVar1,*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0x50,unaff_r4 + 0x40);
    }
    else {
      FUN_005d272c(*(undefined4 *)(unaff_r11 + -0x50),*(undefined4 *)(unaff_r5 + 0xc),
                   unaff_r4 + 0x50,unaff_r4 + 0x40);
    }
  }
  fVar15 = (float)unaff_r4[1];
  if (fVar15 < 1.0) {
    fVar13 = 1.0 - fVar15;
    uVar2 = unaff_r4[0x11];
    uVar5 = unaff_r4[0x12];
    uVar4 = unaff_r4[0x10];
    *(float *)(unaff_r5 + 0x30) =
         fVar15 * *(float *)(unaff_r5 + 0x40) + fVar13 * *(float *)(unaff_r5 + 0x30);
    *(float *)(unaff_r5 + 0x38) =
         fVar15 * *(float *)(unaff_r5 + 0x48) + fVar13 * *(float *)(unaff_r5 + 0x38);
    *(float *)(unaff_r5 + 0x34) =
         fVar15 * *(float *)(unaff_r5 + 0x44) + fVar13 * *(float *)(unaff_r5 + 0x34);
    *(undefined4 *)(unaff_r6 + 0x70) = uVar2;
    *(undefined4 *)(unaff_r6 + 0x6c) = uVar4;
    *(undefined4 *)(unaff_r6 + 0x74) = uVar5;
    fVar15 = (float)unaff_r4[0xc];
    fVar13 = (float)unaff_r4[0xd];
    fVar14 = (float)unaff_r4[0xe];
    *(undefined1 *)(unaff_r6 + 0x5c) = 1;
    *(float *)(unaff_r6 + 0x60) = fVar15;
    *(float *)(unaff_r6 + 100) = fVar13;
    *(float *)(unaff_r6 + 0x68) = fVar14;
    if (fVar15 * *(float *)(unaff_r6 + 0xb4) + fVar13 * *(float *)(unaff_r6 + 0xb8) +
        fVar14 * *(float *)(unaff_r6 + 0xbc) < 0.0) {
      *(undefined1 *)(unaff_r6 + 0xd4) = 0;
      *(undefined4 *)(unaff_r6 + 0xd8) = 0;
    }
    if ((unaff_r4[0x14] != 0) && (piVar9 = *(int **)(unaff_r4[0x14] + 0xfc), piVar9 != (int *)0x0))
    {
      piVar11 = (int *)piVar9[1];
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 0xc))(unaff_r11 + -0x44,piVar11);
        piVar3 = (int *)FUN_0041f7fc();
        if ((*(int *)(unaff_r11 + -0x44) == *piVar3) && (*(int *)(unaff_r11 + -0x40) == piVar3[1]))
        {
          piVar11 = (int *)piVar11[-4];
          iVar1 = *piVar11;
          *(int *)(unaff_r6 + 0x7c) = piVar11[6];
          iVar1 = (**(code **)(iVar1 + 0xf0))(piVar11);
          if (iVar1 == 0) {
            fVar15 = *(float *)(unaff_r6 + 100);
            fVar13 = *(float *)(unaff_r6 + 0x68);
            if (0.1 < *(float *)(unaff_r6 + 0x60) * DAT_013606d8 + fVar15 * DAT_013606dc +
                      fVar13 * DAT_013606e0) {
              *(float *)(unaff_r5 + 0x8c) = *(float *)(unaff_r6 + 0x60);
              *(float *)(unaff_r5 + 0x90) = fVar15;
              *(float *)(unaff_r5 + 0x94) = fVar13;
              *(undefined1 *)(unaff_r5 + 0x8b) = 1;
            }
          }
        }
      }
      piVar9 = (int *)(**(code **)(*piVar9 + 0x30))(piVar9);
      iVar1 = *piVar9;
      uVar2 = unaff_r4[0x20];
      *(undefined4 *)(unaff_r11 + -0x44) = unaff_r4[0x1f];
      pcVar8 = *(code **)(iVar1 + 8);
      *(undefined4 *)(unaff_r11 + -0x40) = uVar2;
      uVar2 = (*pcVar8)(piVar9,(undefined4 *)(unaff_r11 + -0x44));
      *(undefined4 *)(unaff_r6 + 0x78) = uVar2;
    }
  }
  else {
    uVar2 = *unaff_r7;
    uVar4 = unaff_r7[1];
    uVar5 = unaff_r7[2];
    uVar7 = unaff_r7[3];
    *(undefined1 *)(unaff_r6 + 0xd4) = 1;
    *(int *)(unaff_r6 + 0xd8) = *(int *)(unaff_r6 + 0xd8) + (int)((float)unaff_d8 * 1000.0);
    puVar12 = *(undefined4 **)(unaff_r11 + -0x48);
    *puVar12 = uVar2;
    puVar12[1] = uVar4;
    puVar12[2] = uVar5;
    puVar12[3] = uVar7;
  }
  *unaff_r4 = &PTR_LAB_01302680;
  unaff_r4[0x24] = &PTR_LAB_013025f8;
  FUN_005e74e4();
  if ((((*(float *)(unaff_r5 + 0x3c) != (float)unaff_d9) ||
       (*(float *)(unaff_r5 + 0x38) != (float)((ulonglong)unaff_d9 >> 0x20))) ||
      (*(float *)(unaff_r5 + 0x34) != (float)unaff_d10)) ||
     (*(float *)(unaff_r5 + 0x30) != (float)((ulonglong)unaff_d10 >> 0x20))) {
    iVar1 = *(int *)(unaff_r5 + 8);
    *(undefined4 **)(unaff_r11 + -0x4c) = unaff_r4 + 0xc;
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
    uVar4 = *(undefined4 *)(iVar1 + 0x14);
    uVar5 = *(undefined4 *)(iVar1 + 0x18);
    uVar7 = *(undefined4 *)(iVar1 + 0x1c);
    *(int *)(unaff_r11 + -0x54) = iVar1 + 0x40;
    puVar12 = *(undefined4 **)(unaff_r11 + -0x48);
    *unaff_r4 = uVar2;
    unaff_r4[1] = uVar4;
    unaff_r4[2] = uVar5;
    unaff_r4[3] = uVar7;
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    uVar4 = *(undefined4 *)(iVar1 + 0x28);
    uVar5 = *(undefined4 *)(iVar1 + 0x2c);
    unaff_r4[4] = *(undefined4 *)(iVar1 + 0x20);
    unaff_r4[5] = uVar2;
    unaff_r4[6] = uVar4;
    unaff_r4[7] = uVar5;
    uVar2 = *(undefined4 *)(iVar1 + 0x34);
    uVar4 = *(undefined4 *)(iVar1 + 0x38);
    uVar5 = *(undefined4 *)(iVar1 + 0x3c);
    unaff_r4[8] = *(undefined4 *)(iVar1 + 0x30);
    unaff_r4[9] = uVar2;
    unaff_r4[10] = uVar4;
    unaff_r4[0xb] = uVar5;
    uVar2 = puVar12[1];
    uVar4 = puVar12[2];
    uVar5 = puVar12[3];
    puVar10 = *(undefined4 **)(unaff_r11 + -0x4c);
    *puVar10 = *puVar12;
    puVar10[1] = uVar2;
    puVar10[2] = uVar4;
    puVar10[3] = uVar5;
    uVar2 = unaff_r4[1];
    uVar4 = unaff_r4[2];
    uVar5 = unaff_r4[3];
    *(undefined4 *)(iVar1 + 0x10) = *unaff_r4;
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    *(undefined4 *)(iVar1 + 0x18) = uVar4;
    *(undefined4 *)(iVar1 + 0x1c) = uVar5;
    uVar2 = unaff_r4[5];
    uVar4 = unaff_r4[6];
    uVar5 = unaff_r4[7];
    *(undefined4 *)(iVar1 + 0x20) = unaff_r4[4];
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    *(undefined4 *)(iVar1 + 0x28) = uVar4;
    *(undefined4 *)(iVar1 + 0x2c) = uVar5;
    uVar2 = unaff_r4[9];
    uVar4 = unaff_r4[10];
    uVar5 = unaff_r4[0xb];
    *(undefined4 *)(iVar1 + 0x30) = unaff_r4[8];
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    *(undefined4 *)(iVar1 + 0x38) = uVar4;
    *(undefined4 *)(iVar1 + 0x3c) = uVar5;
    puVar12 = *(undefined4 **)(unaff_r11 + -0x54);
    uVar2 = puVar10[1];
    uVar4 = puVar10[2];
    uVar5 = puVar10[3];
    *puVar12 = *puVar10;
    puVar12[1] = uVar2;
    puVar12[2] = uVar4;
    puVar12[3] = uVar5;
    FUN_001977e4();
  }
  FUN_0041e774(*(undefined4 *)(unaff_r5 + 4));
  return;
}

