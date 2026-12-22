// libtasm2.so swingfn_16bbb4 @ 0x16bbb4

/* WARNING: Restarted to delay deadcode elimination for space: register */

void swingfn_16bbb4(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *unaff_r4;
  int iVar10;
  double in_d0;
  double dVar11;
  float fVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  int in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000044;
  undefined8 in_stack_0000004c;
  undefined8 in_stack_00000054;
  undefined8 in_stack_0000005c;
  undefined8 in_stack_00000064;
  undefined8 in_stack_0000006c;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_0000009c;
  
  unaff_r4[0x1a0] = param_2 + 0xc;
  unaff_r4[0x1a1] = param_2 + 0x2c;
  dVar11 = sin(in_d0);
  dVar14 = (double)CONCAT44(extraout_r1,extraout_r0);
  dVar11 = cos(dVar11);
  dVar15 = (double)CONCAT44(extraout_r1_00,extraout_r0_00);
  dVar11 = sin(dVar11);
  dVar11 = cos(dVar11);
  dVar11 = sin(dVar11);
  cos(dVar11);
  dVar19 = (double)CONCAT44(extraout_r1_03,extraout_r0_03) *
           (double)CONCAT44(extraout_r1_01,extraout_r0_01);
  dVar11 = (double)CONCAT44(extraout_r1_03,extraout_r0_03) *
           (double)CONCAT44(extraout_r1_02,extraout_r0_02);
  dVar16 = (double)CONCAT44(extraout_r1_04,extraout_r0_04) *
           (double)CONCAT44(extraout_r1_01,extraout_r0_01);
  dVar17 = (double)CONCAT44(extraout_r1_04,extraout_r0_04) *
           (double)CONCAT44(extraout_r1_02,extraout_r0_02);
  uStack00000028 = (float)(dVar17 * dVar14 - dVar19 * dVar15);
  in_stack_0000002c = (float)(dVar16 * dVar15 + dVar11 * dVar14);
  in_stack_00000030 = (float)(dVar11 * dVar15 - dVar16 * dVar14);
  in_stack_00000034 = (float)(dVar17 * dVar15 + dVar19 * dVar14);
  fVar12 = uStack00000028 * uStack00000028 + in_stack_0000002c * in_stack_0000002c +
           in_stack_00000030 * in_stack_00000030 + in_stack_00000034 * in_stack_00000034;
  if (fVar12 != 0.0) {
    auVar3._4_4_ = in_stack_0000002c;
    auVar3._0_4_ = uStack00000028;
    auVar3._8_4_ = in_stack_00000030;
    auVar3._12_4_ = in_stack_00000034;
    fVar12 = 1.0 / SQRT(fVar12);
    uVar1 = CONCAT44(fVar12,fVar12);
    auVar18._8_8_ = uVar1;
    auVar18._0_8_ = uVar1;
    auVar18 = FloatVectorMult(auVar3,auVar18,2,0x20);
    uStack00000028 = auVar18._0_4_;
    in_stack_0000002c = auVar18._4_4_;
    in_stack_00000030 = auVar18._8_4_;
    in_stack_00000034 = auVar18._12_4_;
  }
  FUN_007710f8();
  *unaff_r4 = &PTR_FUN_013019b8;
  unaff_r4[0x1a1] = &DAT_01301c44;
  unaff_r4[0x1a0] = &PTR_LAB_01301c24;
  unaff_r4[0x48] = 0x10;
  unaff_r4[0x10c] = 0xffffffff;
  unaff_r4[0x10d] = 0xffffffff;
  unaff_r4[0x10e] = 0xffffffff;
  unaff_r4[0x10f] = 0xffffffff;
  *(undefined1 *)(unaff_r4 + 0x10b) = 1;
  unaff_r4[0x47] = 0;
  unaff_r4[0x49] = 0x3f800000;
  *(undefined1 *)((int)unaff_r4 + 0x105) = 0;
  unaff_r4[0x42] = 0;
  unaff_r4[0x44] = 0;
  unaff_r4[0x45] = 0;
  unaff_r4[0x43] = 0;
  unaff_r4[0x110] = 0;
  unaff_r4[0x117] = 0;
  unaff_r4[0x119] = 0;
  unaff_r4[0x11a] = 0;
  unaff_r4[0x11b] = 0;
  unaff_r4[0x46] = 0x40;
  unaff_r4[0x11e] = 0;
  unaff_r4[0x11f] = 0;
  unaff_r4[0x120] = 0;
  unaff_r4[0x121] = 0;
  unaff_r4[0x122] = 0;
  unaff_r4[0x123] = 0;
  unaff_r4[0x124] = 0;
  unaff_r4[0x125] = 0;
  unaff_r4[0x126] = 0;
  memset(unaff_r4 + 0x127,0,0x40);
  unaff_r4[0x127] = 0x3f800000;
  unaff_r4[300] = 0x3f800000;
  unaff_r4[0x131] = 0x3f800000;
  unaff_r4[0x136] = 0x3f800000;
  unaff_r4[0x137] = &DAT_7f7fffff;
  unaff_r4[0x139] = &DAT_7f7fffff;
  unaff_r4[0x138] = &DAT_7f7fffff;
  unaff_r4[0x13a] = 0xff7fffff;
  unaff_r4[0x13b] = 0xff7fffff;
  unaff_r4[0x13c] = 0xff7fffff;
  *(undefined1 *)(unaff_r4 + 0x140) = 1;
  unaff_r4[0x13e] = 0;
  unaff_r4[0x141] = 0x3f800000;
  unaff_r4[0x142] = &DAT_0135eddc;
  memset(unaff_r4 + 0x143,0,0x40);
  unaff_r4[0x143] = 0x3f800000;
  unaff_r4[0x148] = 0x3f800000;
  unaff_r4[0x14d] = 0x3f800000;
  unaff_r4[0x152] = 0x3f800000;
  unaff_r4[0x153] = 0;
  unaff_r4[0x154] = 0;
  unaff_r4[0x157] = 0;
  unaff_r4[0x158] = 0;
  unaff_r4[0x159] = 0;
  unaff_r4[0x164] = 0;
  unaff_r4[0x165] = 0;
  FUN_00156ef4(unaff_r4 + 0x170);
  unaff_r4[0x186] = unaff_r4 + 0x186;
  unaff_r4[0x187] = unaff_r4 + 0x186;
  FUN_00159cb4(unaff_r4 + 0x188,&DAT_0119d13e,&uStack00000028);
  unaff_r4[0x189] = 0;
  unaff_r4[0x18a] = 0;
  unaff_r4[0x18b] = 0;
  unaff_r4[0x191] = 0;
  FUN_00159cb4(unaff_r4 + 0x192,&DAT_0119d13e,&uStack00000028);
  unaff_r4[0x193] = 0;
  unaff_r4[0x194] = 0;
  unaff_r4[0x195] = 0;
  unaff_r4[0x196] = 0;
  unaff_r4[0x19b] = 0;
  unaff_r4[0x19c] = 0;
  unaff_r4[0x19d] = 0;
  *(undefined1 *)(unaff_r4 + 0x19f) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x67d) = 0;
  if (in_stack_00000014 == 0) goto LAB_0016bf50;
  uStack00000028 = 0.0;
  in_stack_0000002c = 0.0;
  in_stack_00000030 = 0.0;
  in_stack_00000034 = 0.0;
  in_stack_00000038 = 0;
  piVar4 = operator_new(0x30);
  FUN_00167c6c(piVar4,&uStack00000028);
  if (piVar4 == (int *)0x0) {
LAB_0016c444:
    piVar8 = (int *)0x0;
  }
  else {
    DataMemoryBarrier(0xf);
    piVar8 = (int *)((int)piVar4 + *(int *)(*piVar4 + -0xc) + 4);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
    if (piVar4 == (int *)0x0) goto LAB_0016c444;
    DataMemoryBarrier(0xf);
    piVar8 = (int *)((int)piVar4 + *(int *)(*piVar4 + -0xc) + 4);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
    piVar8 = piVar4;
    if (piVar4 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      piVar9 = (int *)((int)piVar4 + *(int *)(*piVar4 + -0xc) + 4);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = *piVar9 + 1;
      DataMemoryBarrier(0xf);
    }
  }
  in_stack_00000020 = unaff_r4[0x42];
  unaff_r4[0x42] = piVar8;
  uStack00000018 = piVar4;
  uStack00000024 = piVar4;
  FUN_0016b254();
  FUN_0016b254(&uStack00000018);
  FUN_0016b254(&uStack00000024);
LAB_0016bf50:
  FUN_00166ad8();
  *(undefined1 *)(unaff_r4 + 0x116) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x459) = 0;
  *(undefined1 *)(unaff_r4 + 0x185) = 1;
  unaff_r4[0x4a] = 1;
  *(undefined8 *)(unaff_r4 + 0x4b) = 0;
  *(undefined8 *)(unaff_r4 + 0x4d) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x4f) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x51) = 0;
  *(undefined8 *)(unaff_r4 + 0x53) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x55) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xab) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xad) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xaf) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xb1) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xb3) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xb5) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x57) = 0;
  *(undefined8 *)(unaff_r4 + 0x59) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x5b) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x5d) = 0;
  *(undefined8 *)(unaff_r4 + 0x5f) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x61) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xb7) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xb9) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xbb) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xbd) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xbf) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xc1) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 99) = 0;
  *(undefined8 *)(unaff_r4 + 0x65) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x67) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x69) = 0;
  *(undefined8 *)(unaff_r4 + 0x6b) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x6d) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xc3) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xc5) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 199) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xc9) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xcb) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xcd) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x6f) = 0;
  *(undefined8 *)(unaff_r4 + 0x71) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x73) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x75) = 0;
  *(undefined8 *)(unaff_r4 + 0x77) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x79) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xcf) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xd1) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xd3) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xd5) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xd7) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xd9) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x7b) = 0;
  *(undefined8 *)(unaff_r4 + 0x7d) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x7f) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x81) = 0;
  *(undefined8 *)(unaff_r4 + 0x83) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x85) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xdb) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xdd) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xdf) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xe1) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xe3) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xe5) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x87) = 0;
  *(undefined8 *)(unaff_r4 + 0x89) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x8b) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x8d) = 0;
  *(undefined8 *)(unaff_r4 + 0x8f) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x91) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xe7) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xe9) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xeb) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xed) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xef) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xf1) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x93) = 0;
  *(undefined8 *)(unaff_r4 + 0x95) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x97) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x99) = 0;
  *(undefined8 *)(unaff_r4 + 0x9b) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0x9d) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xf3) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xf5) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xf7) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xf9) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0xfb) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xfd) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x9f) = 0;
  *(undefined8 *)(unaff_r4 + 0xa1) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0xa3) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xa5) = 0;
  *(undefined8 *)(unaff_r4 + 0xa7) = 0x3f8000003f800000;
  *(undefined8 *)(unaff_r4 + 0xa9) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0xff) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0x101) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x103) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x105) = 0x3f80000000000000;
  *(undefined8 *)(unaff_r4 + 0x107) = 0x3f800000;
  *(undefined8 *)(unaff_r4 + 0x109) = 0x3f800000;
  if (*(char *)(unaff_r4 + 0x140) == '\0') {
    puVar6 = (undefined4 *)unaff_r4[0x17b];
    uVar5 = 0x3f800000;
    *(undefined4 *)unaff_r4[0x174] = 0x3f800000;
    *puVar6 = 0x3f800000;
  }
  else {
    puVar6 = (undefined4 *)unaff_r4[0x17b];
    *(undefined4 *)unaff_r4[0x174] = 0;
    *puVar6 = 0;
    uVar5 = 0;
  }
  iVar7 = 0;
  *(undefined4 *)unaff_r4[0x182] = uVar5;
  unaff_r4[0x155] = 0;
  unaff_r4[0x156] = 0;
  unaff_r4[0x157] = 0;
  unaff_r4[0x158] = 0;
  unaff_r4[0x159] = 0x3e4ccccd;
  unaff_r4[0x15a] = 0;
  unaff_r4[0x15b] = 10;
  iVar10 = 1;
  unaff_r4[0x15c] = 0xc;
  unaff_r4[0x15e] = 0x3f800000;
  unaff_r4[0x15f] = 0x3f800000;
  unaff_r4[0x163] = 0;
  *(undefined1 *)((int)unaff_r4 + 0x591) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x592) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x596) = 0;
  unaff_r4[0x168] = 0;
  unaff_r4[0x169] = 0;
  unaff_r4[0x16a] = 0;
  unaff_r4[0x16b] = 0;
  unaff_r4[0x16c] = 0;
  *(undefined1 *)(unaff_r4 + 0x41) = 0;
  unaff_r4[0x16d] = 0;
  unaff_r4[0x16e] = 0;
  unaff_r4[0x16f] = 0;
  *(undefined1 *)(unaff_r4 + 0x18c) = 0;
  *(undefined1 *)(unaff_r4 + 0x164) = 0xff;
  *(undefined1 *)((int)unaff_r4 + 0x593) = 0xff;
  *(undefined1 *)(unaff_r4 + 0x165) = 0xff;
  *(undefined1 *)((int)unaff_r4 + 0x595) = 0xff;
  *(undefined1 *)((int)unaff_r4 + 0x597) = 0xff;
  *(undefined1 *)((int)unaff_r4 + 0x631) = 0;
  unaff_r4[0x166] = 2000;
  unaff_r4[0x167] = 0x9c4;
  unaff_r4[0x13f] = 1;
  unaff_r4[0x15d] = 1;
  unaff_r4[0x160] = 0;
  iVar13 = (int)((float)unaff_r4[0x49] * 30.0);
  unaff_r4[0x161] = 0;
  unaff_r4[0x162] = 0;
  *(undefined1 *)((int)unaff_r4 + 0x633) = 0;
  unaff_r4[400] = 0;
  unaff_r4[0x118] = 0;
  if (0xffff < iVar13) {
    iVar7 = 0xffff;
  }
  unaff_r4[0x48] = iVar13;
  *(undefined1 *)(unaff_r4 + 0x18d) = 1;
  *(undefined1 *)((int)unaff_r4 + 0x635) = 1;
  unaff_r4[0x18e] = 1;
  *(undefined1 *)(unaff_r4 + 399) = 1;
  if (iVar13 < 0x10000) {
    if (iVar7 < iVar13) {
      if (iVar13 < 2000) {
        iVar10 = iVar13;
      }
    }
    else {
      unaff_r4[0x48] = 1;
    }
  }
  else {
    unaff_r4[0x48] = iVar7;
  }
  unaff_r4[0x46] = iVar10;
  unaff_r4[0x197] = 0xffffffff;
  *(undefined8 *)(unaff_r4 + 0x198) = 0xffffffffffffffff;
  return;
}

