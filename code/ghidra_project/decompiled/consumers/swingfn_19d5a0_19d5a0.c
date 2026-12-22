// libtasm2.so swingfn_19d5a0 @ 0x19d5a0

void swingfn_19d5a0(void)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_r3;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined4 *unaff_r4;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  float *unaff_r8;
  float unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *puVar16;
  int iVar17;
  float fVar18;
  undefined4 in_s13;
  float fVar19;
  undefined4 in_s14;
  float fVar20;
  undefined4 in_s15;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  iVar7 = *(int *)(in_r3 + 4);
  *(undefined4 *)(unaff_r10 + 0x40) = in_s13;
  *(undefined4 *)(unaff_r10 + 0x44) = in_s14;
  *(undefined4 *)(unaff_r10 + 0x48) = in_s15;
  *(float *)(unaff_r10 + 0x4c) = unaff_r9;
  if ((*(int *)(iVar7 + 0x224) == -1) ||
     (iVar7 = FUN_00423130(DAT_0135f4b8), *(char *)(*(int *)(iVar7 + 0x16c) + 0xe4) == '\0')) {
    fVar25 = *unaff_r8;
    fVar24 = unaff_r8[1];
    fVar23 = unaff_r8[2];
  }
  else {
    uVar5 = *(undefined4 *)(unaff_r10 + 0x30);
    *(int *)(unaff_r11 + -0x144) = unaff_r11 + -0xbc;
    *(int *)(unaff_r11 + -0x140) = unaff_r11 + -0x7c;
    *(undefined4 *)(unaff_r11 + -0x150) = uVar5;
    uVar5 = *(undefined4 *)(unaff_r10 + 0x34);
    *(undefined4 *)(unaff_r11 + -0x158) = *(undefined4 *)(unaff_r10 + 0x38);
    *(undefined4 *)(unaff_r11 + -0x154) = uVar5;
    uVar5 = *(undefined4 *)(unaff_r10 + 0x40);
    *(undefined4 *)(unaff_r11 + -0x164) = *(undefined4 *)(unaff_r10 + 0x44);
    *(undefined4 *)(unaff_r11 + -0x15c) = uVar5;
    uVar5 = *(undefined4 *)(unaff_r10 + 0x48);
    *(undefined4 *)(unaff_r11 + -0x148) = *(undefined4 *)(iVar7 + 0x20);
    *(undefined4 *)(unaff_r11 + -0x168) = uVar5;
    uVar5 = *(undefined4 *)(iVar7 + 0x24);
    *(undefined4 *)(unaff_r11 + -0x184) = *(undefined4 *)(iVar7 + 0x28);
    *(undefined4 *)(unaff_r11 + -0x180) = uVar5;
    FUN_0028780c(unaff_r11 + -0xe4,iVar7);
    memset((void *)(unaff_r11 + -0xbc),0,0x40);
    *(undefined4 *)(unaff_r11 + -0xbc) = 0x3f800000;
    *(int *)(unaff_r11 + -0x14c) = unaff_r11 + -300;
    *(undefined4 *)(unaff_r11 + -0xa8) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x94) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x80) = 0x3f800000;
    FUN_00163098(unaff_r11 + -0xe4,unaff_r11 + -0xbc);
    uVar5 = *(undefined4 *)(unaff_r11 + -0x148);
    *(undefined4 *)(unaff_r11 + -0x84) = *(undefined4 *)(unaff_r11 + -0x184);
    *(undefined4 *)(unaff_r11 + -0x88) = *(undefined4 *)(unaff_r11 + -0x180);
    *(int *)(unaff_r11 + -0x148) = unaff_r11 + -0xd4;
    *(undefined4 *)(unaff_r11 + -0x8c) = uVar5;
    iVar9 = unaff_r11 + -0x11c;
    memset(*(void **)(unaff_r11 + -0x140),0,0x40);
    *(undefined4 *)(unaff_r11 + -0x7c) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x54) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x40) = 0x3f800000;
    FUN_0016c9a8(unaff_r11 + -0xbc,*(undefined4 *)(unaff_r11 + -0x140));
    *(undefined4 *)(unaff_r11 + -300) = *(undefined4 *)(unaff_r11 + -0x150);
    *(undefined4 *)(unaff_r11 + -0x128) = *(undefined4 *)(unaff_r11 + -0x154);
    *(undefined4 *)(unaff_r11 + -0x124) = *(undefined4 *)(unaff_r11 + -0x158);
    *(undefined4 *)(unaff_r11 + -0x11c) = *(undefined4 *)(unaff_r11 + -0x15c);
    *(undefined4 *)(unaff_r11 + -0x118) = *(undefined4 *)(unaff_r11 + -0x164);
    *(undefined4 *)(unaff_r11 + -0x114) = *(undefined4 *)(unaff_r11 + -0x168);
    FUN_0016a288(*(undefined4 *)(unaff_r11 + -0x140),unaff_r11 + -300);
    FUN_0016a288(*(undefined4 *)(unaff_r11 + -0x140),iVar9);
    fVar25 = *(float *)(*(int *)(iVar7 + 0x16c) + 0x30);
    fVar24 = *(float *)(*(int *)(iVar7 + 0x16c) + 0x2c);
    *(float *)(unaff_r11 + -0xcc) = unaff_r9;
    *(undefined4 *)(unaff_r11 + -0xc0) = 0x459c4000;
    fVar24 = (fVar24 + -80.0) * 0.5;
    fVar25 = (fVar25 + -80.0) * 0.5;
    *(float *)(unaff_r11 + -200) = fVar24;
    *(float *)(unaff_r11 + -0xd4) = -fVar24;
    *(float *)(unaff_r11 + -0xc4) = fVar25;
    *(float *)(unaff_r11 + -0xd0) = -fVar25;
    iVar7 = FUN_0019a500(unaff_r11 + -0xd4,iVar9);
    if (iVar7 == 0) {
      iVar7 = FUN_0019a500(unaff_r11 + -0xd4,unaff_r11 + -300);
      if (iVar7 == 0) {
        *(float *)(unaff_r11 + -0x13c) = unaff_r9;
        *(float *)(unaff_r11 + -0x134) = unaff_r9;
        fVar24 = (*(float *)(unaff_r11 + -0x118) + *(float *)(unaff_r11 + -0x128)) * 0.5;
        fVar23 = (*(float *)(unaff_r11 + -0x11c) + *(float *)(unaff_r11 + -300)) * 0.5;
        fVar25 = *(float *)(unaff_r11 + -0x124);
        if (*(float *)(unaff_r11 + -0x124) <= *(float *)(unaff_r11 + -0x114)) {
          fVar25 = *(float *)(unaff_r11 + -0x114);
        }
        *(float *)(unaff_r11 + -0x108) = fVar24;
        *(float *)(unaff_r11 + -0xf0) = -fVar24;
        *(float *)(unaff_r11 + -0xf4) = -fVar23;
        *(float *)(unaff_r11 + -0x104) = fVar25;
        *(float *)(unaff_r11 + -0xec) = unaff_r9;
        *(float *)(unaff_r11 + -0x10c) = fVar23;
        puVar12 = (undefined4 *)FUN_00168e80(unaff_r11 + -0xf4);
        *(undefined4 *)(unaff_r11 + -0x100) = *puVar12;
        *(undefined4 *)(unaff_r11 + -0xfc) = puVar12[1];
        *(undefined4 *)(unaff_r11 + -0xf8) = puVar12[2];
        FUN_0019d2e0(unaff_r11 + -0xd4,unaff_r11 + -0x10c,unaff_r11 + -0x100,unaff_r11 + -0x13c);
        fVar25 = *(float *)(unaff_r11 + -0x13c);
        *(float *)(unaff_r11 + -0xf4) =
             *(float *)(unaff_r11 + -0x10c) + fVar25 * *(float *)(unaff_r11 + -0x100);
        *(float *)(unaff_r11 + -0xf0) =
             *(float *)(unaff_r11 + -0x108) + fVar25 * *(float *)(unaff_r11 + -0xfc);
        *(float *)(unaff_r11 + -0xec) =
             *(float *)(unaff_r11 + -0x104) + fVar25 * *(float *)(unaff_r11 + -0xf8);
        FUN_0016a288(unaff_r11 + -0xbc,unaff_r11 + -0xf4);
        fVar21 = *(float *)(unaff_r11 + -0xf4);
        fVar18 = *(float *)(unaff_r11 + -0xf0);
        fVar19 = *(float *)(unaff_r11 + -0xec);
        *(float *)(unaff_r10 + 0x40) = fVar21;
        *(float *)(unaff_r10 + 0x44) = fVar18;
        *(float *)(unaff_r10 + 0x48) = fVar19;
        *(float *)(unaff_r10 + 0x4c) = unaff_r9;
        *(int *)(unaff_r11 + -0x140) = unaff_r10 + 0x30;
        uVar5 = *(undefined4 *)(unaff_r10 + 0x40);
        uVar6 = *(undefined4 *)(unaff_r10 + 0x44);
        uVar8 = *(undefined4 *)(unaff_r10 + 0x48);
        uVar11 = *(undefined4 *)(unaff_r10 + 0x4c);
        *(undefined4 **)(unaff_r11 + -0x14c) = unaff_r4 + 0xc;
        puVar12 = *(undefined4 **)(unaff_r11 + -0x140);
        *(undefined4 **)(unaff_r11 + -0x144) = unaff_r4 + 8;
        iVar7 = *(int *)(unaff_r10 + 8);
        *puVar12 = uVar5;
        puVar12[1] = uVar6;
        puVar12[2] = uVar8;
        puVar12[3] = uVar11;
        fVar25 = *(float *)(unaff_r10 + 0x30);
        fVar24 = *(float *)(unaff_r10 + 0x34);
        fVar23 = *(float *)(unaff_r10 + 0x38);
        unaff_r8[3] = unaff_r9;
        *unaff_r8 = fVar21 - fVar25;
        *(int *)(unaff_r11 + -0x148) = iVar7 + 0x30;
        unaff_r8[1] = fVar18 - fVar24;
        unaff_r8[2] = fVar19 - fVar23;
        uVar5 = *(undefined4 *)(iVar7 + 0x14);
        uVar6 = *(undefined4 *)(iVar7 + 0x18);
        uVar8 = *(undefined4 *)(iVar7 + 0x1c);
        *unaff_r4 = *(undefined4 *)(iVar7 + 0x10);
        unaff_r4[1] = uVar5;
        unaff_r4[2] = uVar6;
        unaff_r4[3] = uVar8;
        puVar12 = *(undefined4 **)(unaff_r11 + -0x148);
        uVar5 = *(undefined4 *)(iVar7 + 0x24);
        uVar6 = *(undefined4 *)(iVar7 + 0x28);
        uVar8 = *(undefined4 *)(iVar7 + 0x2c);
        unaff_r4[4] = *(undefined4 *)(iVar7 + 0x20);
        unaff_r4[5] = uVar5;
        unaff_r4[6] = uVar6;
        unaff_r4[7] = uVar8;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        puVar13 = *(undefined4 **)(unaff_r11 + -0x144);
        *puVar13 = *puVar12;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar8;
        puVar12 = *(undefined4 **)(unaff_r11 + -0x140);
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        puVar15 = *(undefined4 **)(unaff_r11 + -0x14c);
        *puVar15 = *puVar12;
        puVar15[1] = uVar5;
        puVar15[2] = uVar6;
        puVar15[3] = uVar8;
        uVar5 = unaff_r4[1];
        uVar6 = unaff_r4[2];
        uVar8 = unaff_r4[3];
        *(undefined4 *)(iVar7 + 0x10) = *unaff_r4;
        *(undefined4 *)(iVar7 + 0x14) = uVar5;
        *(undefined4 *)(iVar7 + 0x18) = uVar6;
        *(undefined4 *)(iVar7 + 0x1c) = uVar8;
        puVar12 = *(undefined4 **)(unaff_r11 + -0x144);
        uVar5 = unaff_r4[5];
        uVar6 = unaff_r4[6];
        uVar8 = unaff_r4[7];
        *(undefined4 *)(iVar7 + 0x20) = unaff_r4[4];
        *(undefined4 *)(iVar7 + 0x24) = uVar5;
        *(undefined4 *)(iVar7 + 0x28) = uVar6;
        *(undefined4 *)(iVar7 + 0x2c) = uVar8;
        puVar13 = *(undefined4 **)(unaff_r11 + -0x148);
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar8 = puVar12[3];
        *puVar13 = *puVar12;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar8;
        uVar5 = puVar15[1];
        uVar6 = puVar15[2];
        uVar8 = puVar15[3];
        *(undefined4 *)(iVar7 + 0x40) = *puVar15;
        *(undefined4 *)(iVar7 + 0x44) = uVar5;
        *(undefined4 *)(iVar7 + 0x48) = uVar6;
        *(undefined4 *)(iVar7 + 0x4c) = uVar8;
        return;
      }
      *(float *)(unaff_r11 + -0x134) = unaff_r9;
      *(float *)(unaff_r11 + -0x10c) = unaff_r9;
      *(float *)(unaff_r11 + -0xf0) =
           *(float *)(unaff_r11 + -0x128) - *(float *)(unaff_r11 + -0x118);
      *(float *)(unaff_r11 + -0xec) =
           *(float *)(unaff_r11 + -0x124) - *(float *)(unaff_r11 + -0x114);
      *(float *)(unaff_r11 + -0xf4) = *(float *)(unaff_r11 + -300) - *(float *)(unaff_r11 + -0x11c);
      puVar12 = (undefined4 *)FUN_00168e80(unaff_r11 + -0xf4);
      *(undefined4 *)(unaff_r11 + -0x100) = *puVar12;
      *(undefined4 *)(unaff_r11 + -0xfc) = puVar12[1];
      *(undefined4 *)(unaff_r11 + -0xf8) = puVar12[2];
      FUN_0019d2e0(unaff_r11 + -0xd4,iVar9,unaff_r11 + -0x100,unaff_r11 + -0x134);
      fVar25 = *(float *)(unaff_r11 + -0x134);
      *(float *)(unaff_r11 + -0xf4) =
           *(float *)(unaff_r11 + -0x11c) + fVar25 * *(float *)(unaff_r11 + -0x100);
      *(float *)(unaff_r11 + -0xf0) =
           *(float *)(unaff_r11 + -0x118) + fVar25 * *(float *)(unaff_r11 + -0xfc);
      *(float *)(unaff_r11 + -0xec) =
           *(float *)(unaff_r11 + -0x114) + fVar25 * *(float *)(unaff_r11 + -0xf8);
      FUN_0016a288(unaff_r11 + -0xbc,unaff_r11 + -0xf4);
      fVar21 = *(float *)(unaff_r11 + -0xf4);
      fVar18 = *(float *)(unaff_r11 + -0xf0);
      fVar19 = *(float *)(unaff_r11 + -0xec);
      *(float *)(unaff_r10 + 0x4c) = unaff_r9;
      fVar25 = fVar21 - *(float *)(unaff_r10 + 0x30);
      fVar24 = fVar18 - *(float *)(unaff_r10 + 0x34);
      fVar23 = fVar19 - *(float *)(unaff_r10 + 0x38);
      *(float *)(unaff_r10 + 0x40) = fVar21;
      *(float *)(unaff_r10 + 0x44) = fVar18;
      *(float *)(unaff_r10 + 0x48) = fVar19;
      *unaff_r8 = fVar25;
      unaff_r8[1] = fVar24;
      unaff_r8[2] = fVar23;
      unaff_r8[3] = unaff_r9;
    }
    else {
      fVar23 = unaff_r8[2];
      fVar24 = unaff_r8[1];
      fVar25 = *unaff_r8;
    }
  }
  *(undefined8 *)(unaff_r4 + 0x60) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x62) = 0;
  *(undefined8 *)(unaff_r4 + 0x50) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x52) = 0;
  *(undefined8 *)(unaff_r4 + 100) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0x66) = 0;
  *(undefined8 *)(unaff_r4 + 0x68) = 0;
  *(undefined8 *)(unaff_r4 + 0x6a) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x58) = 0;
  *(undefined8 *)(unaff_r4 + 0x5a) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x54) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0x56) = 0;
  unaff_r4[0x6c] = 0;
  unaff_r4[0x6d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  unaff_r4[0x6e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  unaff_r4[0x6f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  unaff_r4[0x5c] = 0;
  unaff_r4[0x5d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  unaff_r4[0x5e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  unaff_r4[0x5f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fVar21 = fVar25 * fVar25 + fVar24 * fVar24 + fVar23 * fVar23;
  if (1.1920929e-07 <= ABS(fVar21)) {
    cVar1 = *(char *)(unaff_r10 + 0x10);
    fVar21 = 1.0 / SQRT(fVar21);
    fVar25 = fVar25 * fVar21;
    fVar24 = fVar24 * fVar21;
    fVar23 = fVar23 * fVar21;
  }
  else {
    cVar1 = *(char *)(unaff_r10 + 0x10);
  }
  if (cVar1 != '\0') {
    if (0.0 < fVar25 * *(float *)(unaff_r10 + 0x20) + fVar24 * *(float *)(unaff_r10 + 0x24) +
              fVar23 * *(float *)(unaff_r10 + 0x28)) {
      FUN_00196f00();
    }
    *(undefined1 *)(unaff_r10 + 0x10) = 0;
  }
  if (0 < *(int *)(unaff_r10 + 0x80)) {
    *(int *)(unaff_r11 + -0x164) = *(int *)(unaff_r10 + 0x80) + -1;
    *(int *)(unaff_r11 + -0x148) = unaff_r10 + 0x40;
    fVar21 = 1.0;
    *(int *)(unaff_r11 + -0x144) = unaff_r10 + 0x30;
    *(undefined4 **)(unaff_r11 + -0x150) = unaff_r4 + 0x24;
    *(undefined4 **)(unaff_r11 + -0x16c) = unaff_r4 + 0x60;
    *(undefined ***)(unaff_r11 + -0x170) = &PTR_LAB_01302680;
    *(undefined ***)(unaff_r11 + -0x174) = &PTR_LAB_013025f8;
    *(undefined ***)(unaff_r11 + -0x178) = &PTR_LAB_01302680;
    *(undefined4 **)(unaff_r11 + -0x168) = unaff_r4 + 0x50;
    *(undefined4 **)(unaff_r11 + -0x15c) = unaff_r4 + 0x6c;
    *(undefined4 **)(unaff_r11 + -0x158) = unaff_r4 + 0x5c;
    while( true ) {
      fVar22 = *(float *)(unaff_r10 + 0x30) - *(float *)(unaff_r10 + 0x40);
      fVar20 = *(float *)(unaff_r10 + 0x34) - *(float *)(unaff_r10 + 0x44);
      puVar15 = *(undefined4 **)(unaff_r11 + -0x144);
      fVar19 = *(float *)(unaff_r10 + 0x38) - *(float *)(unaff_r10 + 0x48);
      puVar12 = *(undefined4 **)(unaff_r11 + -0x148);
      uVar5 = puVar15[1];
      uVar6 = puVar15[2];
      uVar8 = puVar15[3];
      puVar16 = *(undefined4 **)(unaff_r11 + -0x15c);
      puVar13 = *(undefined4 **)(unaff_r11 + -0x158);
      *puVar16 = *puVar15;
      puVar16[1] = uVar5;
      puVar16[2] = uVar6;
      puVar16[3] = uVar8;
      fVar18 = fVar22 * fVar22 + fVar20 * fVar20 + fVar19 * fVar19;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      *puVar13 = *puVar12;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar8;
      if (1.1920929e-07 <= ABS(fVar18)) {
        fVar18 = 1.0 / SQRT(fVar18);
        fVar22 = fVar22 * fVar18;
        fVar20 = fVar20 * fVar18;
        fVar19 = fVar19 * fVar18;
      }
      iVar9 = *(int *)(unaff_r10 + 0x98);
      uVar6 = *(undefined4 *)(unaff_r10 + 8);
      iVar7 = *(int *)(unaff_r10 + 0x9c) - iVar9;
      uVar5 = *(undefined4 *)(unaff_r10 + 0x5c);
      if (iVar9 == *(int *)(unaff_r10 + 0x9c)) {
        iVar9 = 0;
      }
      *unaff_r4 = *(undefined4 *)(unaff_r11 + -0x170);
      unaff_r4[0x1d] = iVar9;
      unaff_r4[0x18] = fVar22;
      unaff_r4[0x19] = fVar20;
      unaff_r4[0x1a] = fVar19;
      unaff_r4[0x1e] = iVar7 >> 2;
      unaff_r4[0x15] = uVar6;
      unaff_r4[0x1c] = uVar5;
      unaff_r4[1] = 0x3f800000;
      *(undefined2 *)((int)unaff_r4 + 10) = 0xffff;
      unaff_r4[4] = 0;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
      unaff_r4[8] = 0;
      unaff_r4[9] = 0;
      unaff_r4[10] = 0;
      unaff_r4[0xb] = 0;
      unaff_r4[0x1b] = 0;
      uVar5 = *(undefined4 *)(unaff_r11 + -0x150);
      *(undefined2 *)(unaff_r4 + 2) = 1;
      unaff_r4[0x14] = 0;
      FUN_005e7bc8(uVar5);
      uVar5 = *(undefined4 *)(unaff_r11 + -0x174);
      iVar7 = *(int *)(unaff_r10 + 8);
      unaff_r4[0x1f] = 0xffffffff;
      unaff_r4[0x24] = uVar5;
      unaff_r4[0x20] = 0xffffffff;
      unaff_r4[0x25] = 1;
      iVar9 = *(int *)(iVar7 + 200);
      piVar3 = *(int **)(unaff_r10 + 0xc);
      *(undefined1 *)(unaff_r4 + 0x21) = 0;
      iVar7 = *piVar3;
      *(undefined2 *)(unaff_r4 + 2) = *(undefined2 *)(iVar9 + 4);
      pcVar10 = *(code **)(iVar7 + 0x30);
      *(undefined2 *)((int)unaff_r4 + 10) = *(undefined2 *)(iVar9 + 6);
      uVar5 = (*pcVar10)();
      (**(code **)(**(int **)(unaff_r10 + 0xc) + 0x2c))(*(int **)(unaff_r10 + 0xc),uVar5);
      if (*(char *)(unaff_r10 + 0x88) == '\0') {
        FUN_005d4cac(*(undefined4 *)(unaff_r10 + 8),*(undefined4 *)(unaff_r10 + 0xc),
                     *(undefined4 *)(unaff_r11 + -0x16c),*(undefined4 *)(unaff_r11 + -0x168));
      }
      else {
        FUN_005d272c(*(undefined4 *)(unaff_r11 + -0x160),*(undefined4 *)(unaff_r10 + 0xc),
                     *(undefined4 *)(unaff_r11 + -0x16c),*(undefined4 *)(unaff_r11 + -0x168));
      }
      (**(code **)(**(int **)(unaff_r10 + 0xc) + 0x2c))(*(int **)(unaff_r10 + 0xc),uVar5);
      fVar21 = fVar21 - (float)unaff_r4[1];
      if ((float)unaff_r4[1] < 1.0) break;
      puVar12 = *(undefined4 **)(unaff_r11 + -0x148);
      puVar13 = *(undefined4 **)(unaff_r11 + -0x144);
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      *puVar13 = *puVar12;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar8;
LAB_0019d8cc:
      puVar15 = unaff_r4 + 0x40;
      iVar7 = *(int *)(unaff_r10 + 8);
      *(undefined4 **)(unaff_r11 + -0x188) = unaff_r4 + 0x4c;
      *(undefined4 **)(unaff_r11 + -0x140) = puVar15;
      uVar5 = *(undefined4 *)(iVar7 + 0x10);
      uVar6 = *(undefined4 *)(iVar7 + 0x14);
      uVar8 = *(undefined4 *)(iVar7 + 0x18);
      uVar11 = *(undefined4 *)(iVar7 + 0x1c);
      *(int *)(unaff_r11 + -0x14c) = iVar7 + 0x40;
      *(undefined4 **)(unaff_r11 + -0x154) = (undefined4 *)(iVar7 + 0x30);
      *puVar15 = uVar5;
      unaff_r4[0x41] = uVar6;
      unaff_r4[0x42] = uVar8;
      unaff_r4[0x43] = uVar11;
      uVar5 = *(undefined4 *)(iVar7 + 0x24);
      uVar6 = *(undefined4 *)(iVar7 + 0x28);
      uVar8 = *(undefined4 *)(iVar7 + 0x2c);
      unaff_r4[0x44] = *(undefined4 *)(iVar7 + 0x20);
      unaff_r4[0x45] = uVar5;
      unaff_r4[0x46] = uVar6;
      unaff_r4[0x47] = uVar8;
      uVar5 = *(undefined4 *)(iVar7 + 0x34);
      uVar6 = *(undefined4 *)(iVar7 + 0x38);
      uVar8 = *(undefined4 *)(iVar7 + 0x3c);
      puVar12 = *(undefined4 **)(unaff_r11 + -0x144);
      unaff_r4[0x48] = *(undefined4 *)(iVar7 + 0x30);
      unaff_r4[0x49] = uVar5;
      unaff_r4[0x4a] = uVar6;
      unaff_r4[0x4b] = uVar8;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      puVar13 = *(undefined4 **)(unaff_r11 + -0x188);
      *puVar13 = *puVar12;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar8;
      uVar5 = unaff_r4[0x41];
      uVar6 = unaff_r4[0x42];
      uVar8 = unaff_r4[0x43];
      puVar12 = *(undefined4 **)(unaff_r11 + -0x154);
      *(undefined4 *)(iVar7 + 0x10) = *puVar15;
      *(undefined4 *)(iVar7 + 0x14) = uVar5;
      *(undefined4 *)(iVar7 + 0x18) = uVar6;
      *(undefined4 *)(iVar7 + 0x1c) = uVar8;
      uVar5 = unaff_r4[0x45];
      uVar6 = unaff_r4[0x46];
      uVar8 = unaff_r4[0x47];
      *(undefined4 *)(iVar7 + 0x20) = unaff_r4[0x44];
      *(undefined4 *)(iVar7 + 0x24) = uVar5;
      *(undefined4 *)(iVar7 + 0x28) = uVar6;
      *(undefined4 *)(iVar7 + 0x2c) = uVar8;
      puVar15 = *(undefined4 **)(unaff_r11 + -0x14c);
      uVar5 = unaff_r4[0x49];
      uVar6 = unaff_r4[0x4a];
      uVar8 = unaff_r4[0x4b];
      *puVar12 = unaff_r4[0x48];
      puVar12[1] = uVar5;
      puVar12[2] = uVar6;
      puVar12[3] = uVar8;
      uVar5 = puVar13[1];
      uVar6 = puVar13[2];
      uVar8 = puVar13[3];
      *puVar15 = *puVar13;
      puVar15[1] = uVar5;
      puVar15[2] = uVar6;
      puVar15[3] = uVar8;
      if ((((*(float *)(unaff_r10 + 0x3c) == *(float *)(unaff_r10 + 0x4c)) &&
           (*(float *)(unaff_r10 + 0x38) == *(float *)(unaff_r10 + 0x48))) &&
          (*(float *)(unaff_r10 + 0x34) == *(float *)(unaff_r10 + 0x44))) &&
         (*(float *)(unaff_r10 + 0x30) == *(float *)(unaff_r10 + 0x40))) goto LAB_0019dc04;
      uVar5 = *(undefined4 *)(unaff_r11 + -0x150);
      *unaff_r4 = *(undefined4 *)(unaff_r11 + -0x178);
      unaff_r4[0x24] = &PTR_LAB_013025f8;
      FUN_005e74e4(uVar5);
      if (fVar21 <= 0.01) {
        return;
      }
      iVar7 = *(int *)(unaff_r11 + -0x164);
      *(int *)(unaff_r11 + -0x164) = iVar7 + -1;
      if (iVar7 == 0) {
        return;
      }
    }
    iVar7 = FUN_0019703c();
    fVar19 = *(float *)(unaff_r10 + 0x40) - *(float *)(unaff_r10 + 0x30);
    fVar18 = *(float *)(unaff_r10 + 0x44) - *(float *)(unaff_r10 + 0x34);
    fVar20 = *(float *)(unaff_r10 + 0x48) - *(float *)(unaff_r10 + 0x38);
    fVar22 = fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20;
    bVar2 = fVar22 <= 1.1920929e-07;
    if (1.1920929e-07 < fVar22) {
      if (1.1920929e-07 <= ABS(fVar22)) {
        fVar22 = 1.0 / SQRT(fVar22);
        fVar19 = fVar19 * fVar22;
        fVar18 = fVar18 * fVar22;
        fVar20 = fVar20 * fVar22;
      }
      fVar18 = fVar19 * fVar25 + fVar18 * fVar24 + fVar20 * fVar23;
      bVar2 = fVar18 <= 0.0 && bVar2;
      if (fVar18 <= 0.0) {
        bVar2 = true;
      }
    }
    if (iVar7 == 0) {
      uVar6 = unaff_r4[0x12];
      uVar5 = unaff_r4[0x10];
      iVar17 = *(int *)(unaff_r11 + -0x17c);
      iVar9 = *(int *)(unaff_r11 + -0x17c);
      *(undefined4 *)(iVar17 + 0x90) = unaff_r4[0x11];
      iVar7 = unaff_r4[0x14];
      *(undefined4 *)(iVar17 + 0x8c) = uVar5;
      *(undefined4 *)(iVar17 + 0x94) = uVar6;
      uVar5 = unaff_r4[0xd];
      uVar6 = unaff_r4[0xe];
      uVar8 = unaff_r4[0xc];
      *(undefined1 *)(iVar9 + 0x5d) = 1;
      *(undefined4 *)(iVar9 + 0x84) = uVar5;
      *(undefined4 *)(iVar9 + 0x80) = uVar8;
      *(undefined4 *)(iVar9 + 0x88) = uVar6;
      if ((iVar7 != 0) && (piVar3 = *(int **)(iVar7 + 0xfc), piVar3 != (int *)0x0)) {
        piVar14 = (int *)piVar3[1];
        if (piVar14 != (int *)0x0) {
          (**(code **)(*piVar14 + 0xc))(unaff_r11 + -0x7c,piVar14);
          piVar4 = (int *)FUN_0041f7fc();
          if ((*(int *)(unaff_r11 + -0x7c) == *piVar4) && (*(int *)(unaff_r11 + -0x78) == piVar4[1])
             ) {
            *(undefined4 *)(*(int *)(unaff_r11 + -0x17c) + 0x9c) =
                 *(undefined4 *)(piVar14[-4] + 0x18);
          }
        }
        piVar3 = (int *)(**(code **)(*piVar3 + 0x30))(piVar3);
        iVar7 = *piVar3;
        uVar5 = unaff_r4[0x20];
        *(undefined4 *)(unaff_r11 + -0x7c) = unaff_r4[0x1f];
        pcVar10 = *(code **)(iVar7 + 8);
        *(undefined4 *)(unaff_r11 + -0x78) = uVar5;
        uVar5 = (*pcVar10)(piVar3,(undefined4 *)(unaff_r11 + -0x7c));
        *(undefined4 *)(*(int *)(unaff_r11 + -0x17c) + 0x98) = uVar5;
      }
    }
    if (!bVar2) goto LAB_0019d8cc;
LAB_0019dc04:
    uVar5 = *(undefined4 *)(unaff_r11 + -0x150);
    *unaff_r4 = &PTR_LAB_01302680;
    unaff_r4[0x24] = &PTR_LAB_013025f8;
    FUN_005e74e4(uVar5);
  }
  return;
}

