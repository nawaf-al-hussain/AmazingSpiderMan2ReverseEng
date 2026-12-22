// libtasm2.so swingfn_19d9a4 @ 0x19d9a4

void swingfn_19d9a4(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined *in_r3;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *puVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar22;
  undefined8 unaff_d10;
  
  while( true ) {
    uVar3 = *(undefined4 *)(unaff_r11 + -0x150);
    *unaff_r9 = *(undefined4 *)(unaff_r11 + -0x178);
    unaff_r9[0x24] = in_r3 + 0x19d9bc;
    FUN_005e74e4(uVar3);
    fVar19 = (float)((ulonglong)unaff_d9 >> 0x20);
    if (fVar19 <= 0.01) {
      return;
    }
    iVar11 = *(int *)(unaff_r11 + -0x164);
    *(int *)(unaff_r11 + -0x164) = iVar11 + -1;
    if (iVar11 == 0) {
      return;
    }
    fVar21 = *(float *)(unaff_r10 + 0x30) - *(float *)(unaff_r10 + 0x40);
    fVar20 = *(float *)(unaff_r10 + 0x34) - *(float *)(unaff_r10 + 0x44);
    puVar14 = *(undefined4 **)(unaff_r11 + -0x144);
    fVar18 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x48);
    puVar10 = *(undefined4 **)(unaff_r11 + -0x148);
    uVar3 = puVar14[1];
    uVar5 = puVar14[2];
    uVar6 = puVar14[3];
    puVar15 = *(undefined4 **)(unaff_r11 + -0x15c);
    puVar12 = *(undefined4 **)(unaff_r11 + -0x158);
    *puVar15 = *puVar14;
    puVar15[1] = uVar3;
    puVar15[2] = uVar5;
    puVar15[3] = uVar6;
    fVar17 = fVar21 * fVar21 + fVar20 * fVar20 + fVar18 * fVar18;
    uVar3 = puVar10[1];
    uVar5 = puVar10[2];
    uVar6 = puVar10[3];
    *puVar12 = *puVar10;
    puVar12[1] = uVar3;
    puVar12[2] = uVar5;
    puVar12[3] = uVar6;
    fVar22 = (float)((ulonglong)unaff_d10 >> 0x20);
    if (fVar22 <= ABS(fVar17)) {
      fVar17 = 1.0 / SQRT(fVar17);
      fVar21 = fVar21 * fVar17;
      fVar20 = fVar20 * fVar17;
      fVar18 = fVar18 * fVar17;
    }
    iVar7 = *(int *)(unaff_r10 + 0x98);
    uVar5 = *(undefined4 *)(unaff_r10 + 8);
    iVar11 = *(int *)(unaff_r10 + 0x9c) - iVar7;
    uVar3 = *(undefined4 *)(unaff_r10 + 0x5c);
    if (iVar7 == *(int *)(unaff_r10 + 0x9c)) {
      iVar7 = 0;
    }
    *unaff_r9 = *(undefined4 *)(unaff_r11 + -0x170);
    unaff_r9[0x1d] = iVar7;
    unaff_r9[0x18] = fVar21;
    unaff_r9[0x19] = fVar20;
    unaff_r9[0x1a] = fVar18;
    unaff_r9[0x1e] = iVar11 >> 2;
    unaff_r9[0x15] = uVar5;
    unaff_r9[0x1c] = uVar3;
    unaff_r9[1] = 0x3f800000;
    *(undefined2 *)((int)unaff_r9 + 10) = 0xffff;
    unaff_r9[4] = unaff_r8;
    unaff_r9[5] = unaff_r8;
    unaff_r9[6] = unaff_r8;
    unaff_r9[7] = unaff_r8;
    unaff_r9[8] = unaff_r8;
    unaff_r9[9] = unaff_r8;
    unaff_r9[10] = unaff_r8;
    unaff_r9[0xb] = unaff_r8;
    unaff_r9[0x1b] = unaff_r8;
    uVar3 = *(undefined4 *)(unaff_r11 + -0x150);
    *(undefined2 *)(unaff_r9 + 2) = 1;
    unaff_r9[0x14] = 0;
    FUN_005e7bc8(uVar3);
    uVar3 = *(undefined4 *)(unaff_r11 + -0x174);
    iVar11 = *(int *)(unaff_r10 + 8);
    unaff_r9[0x1f] = 0xffffffff;
    unaff_r9[0x24] = uVar3;
    unaff_r9[0x20] = 0xffffffff;
    unaff_r9[0x25] = 1;
    iVar7 = *(int *)(iVar11 + 200);
    piVar2 = *(int **)(unaff_r10 + 0xc);
    *(undefined1 *)(unaff_r9 + 0x21) = 0;
    iVar11 = *piVar2;
    *(undefined2 *)(unaff_r9 + 2) = *(undefined2 *)(iVar7 + 4);
    pcVar8 = *(code **)(iVar11 + 0x30);
    *(undefined2 *)((int)unaff_r9 + 10) = *(undefined2 *)(iVar7 + 6);
    uVar3 = (*pcVar8)();
    (**(code **)(**(int **)(unaff_r10 + 0xc) + 0x2c))(*(int **)(unaff_r10 + 0xc),uVar3);
    if (*(char *)(unaff_r10 + 0x88) == '\0') {
      FUN_005d4cac(*(undefined4 *)(unaff_r10 + 8),*(undefined4 *)(unaff_r10 + 0xc),
                   *(undefined4 *)(unaff_r11 + -0x16c),*(undefined4 *)(unaff_r11 + -0x168));
    }
    else {
      FUN_005d272c(*(undefined4 *)(unaff_r11 + -0x160),*(undefined4 *)(unaff_r10 + 0xc),
                   *(undefined4 *)(unaff_r11 + -0x16c),*(undefined4 *)(unaff_r11 + -0x168));
    }
    unaff_d10 = CONCAT44(fVar22,0x3f800000);
    (**(code **)(**(int **)(unaff_r10 + 0xc) + 0x2c))(*(int **)(unaff_r10 + 0xc),uVar3);
    fVar17 = (float)unaff_d9;
    unaff_d9 = CONCAT44(fVar19 - (float)unaff_r9[1],fVar17);
    if ((float)unaff_r9[1] < 1.0) {
      iVar11 = FUN_0019703c();
      fVar18 = *(float *)(unaff_r10 + 0x40) - *(float *)(unaff_r10 + 0x30);
      fVar19 = *(float *)(unaff_r10 + 0x44) - *(float *)(unaff_r10 + 0x34);
      fVar20 = *(float *)(unaff_r10 + 0x48) - *(float *)(unaff_r10 + 0x38);
      fVar21 = fVar18 * fVar18 + fVar19 * fVar19 + fVar20 * fVar20;
      bVar1 = fVar21 <= fVar22;
      if (fVar22 < fVar21) {
        if (fVar22 <= ABS(fVar21)) {
          fVar21 = 1.0 / SQRT(fVar21);
          unaff_d10 = CONCAT44(fVar22,fVar21);
          fVar18 = fVar18 * fVar21;
          fVar19 = fVar19 * fVar21;
          fVar20 = fVar20 * fVar21;
        }
        fVar19 = fVar18 * fVar17 + fVar19 * (float)((ulonglong)unaff_d8 >> 0x20) +
                 fVar20 * (float)unaff_d8;
        bVar1 = fVar19 <= 0.0 && bVar1;
        if (fVar19 <= 0.0) {
          bVar1 = true;
        }
      }
      if (iVar11 == 0) {
        uVar5 = unaff_r9[0x12];
        uVar3 = unaff_r9[0x10];
        iVar16 = *(int *)(unaff_r11 + -0x17c);
        iVar7 = *(int *)(unaff_r11 + -0x17c);
        *(undefined4 *)(iVar16 + 0x90) = unaff_r9[0x11];
        iVar11 = unaff_r9[0x14];
        *(undefined4 *)(iVar16 + 0x8c) = uVar3;
        *(undefined4 *)(iVar16 + 0x94) = uVar5;
        uVar3 = unaff_r9[0xd];
        uVar5 = unaff_r9[0xe];
        uVar6 = unaff_r9[0xc];
        *(undefined1 *)(iVar7 + 0x5d) = 1;
        *(undefined4 *)(iVar7 + 0x84) = uVar3;
        *(undefined4 *)(iVar7 + 0x80) = uVar6;
        *(undefined4 *)(iVar7 + 0x88) = uVar5;
        if ((iVar11 != 0) && (piVar2 = *(int **)(iVar11 + 0xfc), piVar2 != (int *)0x0)) {
          piVar13 = (int *)piVar2[1];
          if (piVar13 != (int *)0x0) {
            (**(code **)(*piVar13 + 0xc))(unaff_r11 + -0x7c,piVar13);
            piVar4 = (int *)FUN_0041f7fc();
            if ((*(int *)(unaff_r11 + -0x7c) == *piVar4) &&
               (*(int *)(unaff_r11 + -0x78) == piVar4[1])) {
              *(undefined4 *)(*(int *)(unaff_r11 + -0x17c) + 0x9c) =
                   *(undefined4 *)(piVar13[-4] + 0x18);
            }
          }
          piVar2 = (int *)(**(code **)(*piVar2 + 0x30))(piVar2);
          iVar11 = *piVar2;
          uVar3 = unaff_r9[0x20];
          *(undefined4 *)(unaff_r11 + -0x7c) = unaff_r9[0x1f];
          pcVar8 = *(code **)(iVar11 + 8);
          *(undefined4 *)(unaff_r11 + -0x78) = uVar3;
          uVar3 = (*pcVar8)(piVar2,(undefined4 *)(unaff_r11 + -0x7c));
          *(undefined4 *)(*(int *)(unaff_r11 + -0x17c) + 0x98) = uVar3;
        }
      }
      if (bVar1) break;
    }
    else {
      puVar10 = *(undefined4 **)(unaff_r11 + -0x148);
      puVar12 = *(undefined4 **)(unaff_r11 + -0x144);
      uVar3 = puVar10[1];
      uVar5 = puVar10[2];
      uVar6 = puVar10[3];
      *puVar12 = *puVar10;
      puVar12[1] = uVar3;
      puVar12[2] = uVar5;
      puVar12[3] = uVar6;
    }
    puVar14 = unaff_r9 + 0x40;
    iVar11 = *(int *)(unaff_r10 + 8);
    *(undefined4 **)(unaff_r11 + -0x188) = unaff_r9 + 0x4c;
    *(undefined4 **)(unaff_r11 + -0x140) = puVar14;
    uVar3 = *(undefined4 *)(iVar11 + 0x10);
    uVar5 = *(undefined4 *)(iVar11 + 0x14);
    uVar6 = *(undefined4 *)(iVar11 + 0x18);
    uVar9 = *(undefined4 *)(iVar11 + 0x1c);
    *(int *)(unaff_r11 + -0x14c) = iVar11 + 0x40;
    *(undefined4 **)(unaff_r11 + -0x154) = (undefined4 *)(iVar11 + 0x30);
    *puVar14 = uVar3;
    unaff_r9[0x41] = uVar5;
    unaff_r9[0x42] = uVar6;
    unaff_r9[0x43] = uVar9;
    uVar3 = *(undefined4 *)(iVar11 + 0x24);
    uVar5 = *(undefined4 *)(iVar11 + 0x28);
    uVar6 = *(undefined4 *)(iVar11 + 0x2c);
    unaff_r9[0x44] = *(undefined4 *)(iVar11 + 0x20);
    unaff_r9[0x45] = uVar3;
    unaff_r9[0x46] = uVar5;
    unaff_r9[0x47] = uVar6;
    uVar3 = *(undefined4 *)(iVar11 + 0x34);
    uVar5 = *(undefined4 *)(iVar11 + 0x38);
    uVar6 = *(undefined4 *)(iVar11 + 0x3c);
    puVar10 = *(undefined4 **)(unaff_r11 + -0x144);
    unaff_r9[0x48] = *(undefined4 *)(iVar11 + 0x30);
    unaff_r9[0x49] = uVar3;
    unaff_r9[0x4a] = uVar5;
    unaff_r9[0x4b] = uVar6;
    uVar3 = puVar10[1];
    uVar5 = puVar10[2];
    uVar6 = puVar10[3];
    puVar12 = *(undefined4 **)(unaff_r11 + -0x188);
    *puVar12 = *puVar10;
    puVar12[1] = uVar3;
    puVar12[2] = uVar5;
    puVar12[3] = uVar6;
    uVar3 = unaff_r9[0x41];
    uVar5 = unaff_r9[0x42];
    uVar6 = unaff_r9[0x43];
    puVar10 = *(undefined4 **)(unaff_r11 + -0x154);
    *(undefined4 *)(iVar11 + 0x10) = *puVar14;
    *(undefined4 *)(iVar11 + 0x14) = uVar3;
    *(undefined4 *)(iVar11 + 0x18) = uVar5;
    *(undefined4 *)(iVar11 + 0x1c) = uVar6;
    uVar3 = unaff_r9[0x45];
    uVar5 = unaff_r9[0x46];
    uVar6 = unaff_r9[0x47];
    *(undefined4 *)(iVar11 + 0x20) = unaff_r9[0x44];
    *(undefined4 *)(iVar11 + 0x24) = uVar3;
    *(undefined4 *)(iVar11 + 0x28) = uVar5;
    *(undefined4 *)(iVar11 + 0x2c) = uVar6;
    puVar14 = *(undefined4 **)(unaff_r11 + -0x14c);
    uVar3 = unaff_r9[0x49];
    uVar5 = unaff_r9[0x4a];
    uVar6 = unaff_r9[0x4b];
    *puVar10 = unaff_r9[0x48];
    puVar10[1] = uVar3;
    puVar10[2] = uVar5;
    puVar10[3] = uVar6;
    uVar3 = puVar12[1];
    uVar5 = puVar12[2];
    uVar6 = puVar12[3];
    *puVar14 = *puVar12;
    puVar14[1] = uVar3;
    puVar14[2] = uVar5;
    puVar14[3] = uVar6;
    if ((((*(float *)(unaff_r10 + 0x3c) == *(float *)(unaff_r10 + 0x4c)) &&
         (*(float *)(unaff_r10 + 0x38) == *(float *)(unaff_r10 + 0x48))) &&
        (*(float *)(unaff_r10 + 0x34) == *(float *)(unaff_r10 + 0x44))) &&
       (*(float *)(unaff_r10 + 0x30) == *(float *)(unaff_r10 + 0x40))) break;
    in_r3 = &UNK_01164c3c;
  }
  uVar3 = *(undefined4 *)(unaff_r11 + -0x150);
  *unaff_r9 = &PTR_LAB_01302680;
  unaff_r9[0x24] = &PTR_LAB_013025f8;
  FUN_005e74e4(uVar3);
  return;
}

