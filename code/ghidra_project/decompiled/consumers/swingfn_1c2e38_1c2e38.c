// libtasm2.so swingfn_1c2e38 @ 0x1c2e38

undefined4 swingfn_1c2e38(int param_1,uint param_2,ushort *param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  ushort *puVar8;
  float extraout_r0;
  float extraout_r0_00;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  undefined2 *puVar17;
  ushort *puVar18;
  int unaff_r4;
  uint uVar19;
  ushort uVar20;
  int *unaff_r5;
  uint uVar21;
  int unaff_r7;
  int iVar22;
  int unaff_r8;
  ushort *puVar23;
  int unaff_r9;
  int iVar24;
  ushort uVar25;
  int unaff_r11;
  ushort *puVar26;
  uint uVar27;
  undefined4 *puVar28;
  undefined1 unaff_lr;
  ushort uVar29;
  uint uVar30;
  uint in_fpscr;
  float extraout_s0;
  float fVar31;
  int iStack00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined4 *in_stack_00000024;
  short in_stack_00000028;
  int in_stack_00000030;
  int in_stack_00000034;
  undefined4 in_stack_00000038;
  char *in_stack_0000003c;
  void *in_stack_00000044;
  int in_stack_0000004c;
  
code_r0x001c2e38:
  iVar9 = param_4;
  if (*param_3 != param_2) {
    *(ushort *)(param_4 + 4) = *param_3;
    sVar1 = *(short *)((int)param_3 + unaff_r7);
    *(undefined1 *)(param_4 + 0x1e) = 1;
    *(short *)(param_4 + 0x10) = sVar1 + 1;
    if ((unaff_r11 != 1) && (param_3[1] != param_2)) {
      *(ushort *)(param_4 + 6) = param_3[1];
      sVar1 = *(short *)(in_stack_00000014 + (int)param_3);
      *(undefined1 *)(param_4 + 0x1e) = 2;
      *(short *)(param_4 + 0x12) = sVar1 + 1;
      if ((unaff_r11 != 2) && (param_3[2] != param_2)) {
        *(ushort *)(param_4 + 8) = param_3[2];
        sVar1 = *(short *)(in_stack_0000001c + (int)param_3);
        *(undefined1 *)(param_4 + 0x1e) = 3;
        *(short *)(param_4 + 0x14) = sVar1 + 1;
        if ((unaff_r11 != 3) && (param_3[3] != param_2)) {
          *(ushort *)(param_4 + 10) = param_3[3];
          sVar1 = *(short *)(unaff_r9 + (int)param_3);
          *(undefined1 *)(param_4 + 0x1e) = 4;
          *(short *)(param_4 + 0x16) = sVar1 + 1;
          if ((unaff_r11 != 4) && (param_3[4] != param_2)) {
            *(ushort *)(param_4 + 0xc) = param_3[4];
            sVar1 = *(short *)((int)param_3 + unaff_r8);
            *(undefined1 *)(param_4 + 0x1e) = 5;
            *(short *)(param_4 + 0x18) = sVar1 + 1;
            if ((unaff_r11 == 6) && (param_3[5] != param_2)) {
              *(ushort *)(param_4 + 0xe) = param_3[5];
              uVar12 = param_3[0xb];
              *(undefined1 *)(param_4 + 0x1e) = 6;
              *(ushort *)(param_4 + 0x1a) = uVar12 + 1;
            }
          }
        }
      }
    }
  }
  while( true ) {
    iStack00000008 = unaff_r5[5];
    param_1 = param_1 + 1;
    param_3 = (ushort *)((int)param_3 + unaff_r4);
    param_4 = iVar9 + 0x20;
    if (iStack00000008 <= param_1) break;
    *(undefined1 *)(iVar9 + 0x3e) = unaff_lr;
    *(undefined2 *)(iVar9 + 0x3c) = *(undefined2 *)(unaff_r5[3] + param_1 * 2);
    *(byte *)(iVar9 + 0x3f) = *(byte *)(unaff_r5[4] + param_1) & 0x3f;
    iVar9 = param_4;
    if (0 < unaff_r11) goto code_r0x001c2e38;
  }
  iVar9 = unaff_r5[0x11];
  if (0 < iVar9) {
    iVar16 = 0;
    iVar13 = 0;
    iVar5 = 0;
    do {
      if (in_stack_0000003c[iVar16] == -1) {
        iVar9 = iVar5 + in_stack_00000034;
        sVar1 = in_stack_00000028 + (short)iVar5 * 2;
        iVar5 = iVar5 + 1;
        iVar9 = in_stack_00000030 + iVar9 * 0x20;
        *(undefined1 *)(iVar9 + 0x1e) = 2;
        iVar24 = unaff_r5[0xe];
        *(short *)(iVar9 + 4) = sVar1;
        *(short *)(iVar9 + 6) = sVar1 + 1;
        iVar22 = unaff_r5[0xf];
        *(undefined2 *)(iVar9 + 0x1c) = *(undefined2 *)(iVar24 + iVar16);
        *(byte *)(iVar9 + 0x1f) = *(byte *)(iVar22 + iVar13) & 0x3f | 0x40;
        iVar9 = unaff_r5[0x11];
      }
      iVar13 = iVar13 + 1;
      iVar16 = iVar16 + 2;
    } while (iVar13 < iVar9);
    iStack00000008 = unaff_r5[5];
  }
  uVar30 = unaff_r5[0x20];
  if ((int)uVar30 < 1) {
    if (0 < iStack00000008) goto LAB_001c30f4;
  }
  else if (0 < iStack00000008) {
    iVar5 = 0;
    iVar9 = in_stack_00000030 + 0xbe;
    do {
      HintPreloadData(iVar9);
      uVar21 = (uint)*(byte *)(iVar9 + -0xa0);
      iVar13 = iVar9 + -0xc0;
      iVar16 = 0;
LAB_001c305c:
      iVar22 = iVar13;
      if (iVar16 < (int)uVar21) {
        while( true ) {
          iVar13 = iVar22 + 2;
          iVar16 = iVar16 + 1;
          iVar24 = iVar16;
          if ((int)uVar21 <= iVar16) {
            iVar24 = 0;
          }
          iVar14 = *unaff_r5;
          iVar6 = (uint)*(ushort *)(iVar22 + 6) * 6;
          uVar19 = (uint)*(ushort *)(iVar14 + iVar6);
          iVar6 = iVar14 + iVar6;
          iVar24 = (uint)*(ushort *)(iVar9 + iVar24 * 2 + -0xba) * 6;
          if (uVar30 == uVar19) {
            if (uVar30 == *(ushort *)(iVar14 + iVar24)) {
              *(undefined2 *)(iVar22 + 0x12) = 0x8000;
              goto LAB_001c305c;
            }
            uVar12 = *(ushort *)(iVar6 + 4);
          }
          else {
            uVar12 = *(ushort *)(iVar6 + 4);
          }
          if ((uVar30 == uVar12) && (uVar30 == *(ushort *)(iVar14 + iVar24 + 4))) {
            *(undefined2 *)(iVar22 + 0x12) = 0x8002;
            goto LAB_001c305c;
          }
          if ((uVar19 != 0) || (*(short *)(iVar14 + iVar24) != 0)) break;
          *(undefined2 *)(iVar22 + 0x12) = 0x8004;
          iVar22 = iVar13;
          if ((int)uVar21 <= iVar16) goto LAB_001c30dc;
        }
        if ((uVar12 == 0) && (*(short *)(iVar14 + iVar24 + 4) == 0)) {
          *(undefined2 *)(iVar22 + 0x12) = 0x8006;
        }
        goto LAB_001c305c;
      }
LAB_001c30dc:
      iVar5 = iVar5 + 1;
      iVar9 = iVar9 + 0x20;
    } while (iVar5 != iStack00000008);
LAB_001c30f4:
    iVar5 = 0;
    iVar13 = 0;
    in_stack_00000030 = in_stack_00000030 + 0x9e;
    uVar30 = 0;
    iVar9 = iStack00000008;
    do {
      iVar13 = iVar13 + 1;
      uVar19 = (uint)*(byte *)(in_stack_00000030 + -0x80);
      puVar26 = (ushort *)(unaff_r5[7] + iVar5);
      uVar12 = *puVar26;
      iVar16 = uVar30 * 0xc;
      HintPreloadData(in_stack_00000030);
      uVar29 = puVar26[1];
      puVar17 = (undefined2 *)(in_stack_00000010 + iVar5);
      *puVar17 = (short)uVar30;
      in_stack_00000030 = in_stack_00000030 + 0x20;
      iVar5 = iVar5 + 8;
      uVar21 = uVar29 - uVar19;
      puVar17[1] = (short)uVar21;
      puVar17[2] = puVar26[2];
      puVar17[3] = puVar26[3];
      if (uVar29 != uVar19) {
        uVar30 = (uVar21 & 0xffff) + uVar30 & 0xffff;
        memcpy((void *)(in_stack_00000018 + iVar16),(void *)(unaff_r5[8] + (uVar12 + uVar19) * 0xc),
               uVar21 * 0xc);
        iVar9 = unaff_r5[5];
      }
    } while (iVar13 < iVar9);
  }
  memcpy(in_stack_00000044,(void *)unaff_r5[10],unaff_r5[0xb] << 2);
  uVar30 = unaff_r5[5];
  iVar5 = *unaff_r5;
  iVar9 = unaff_r5[2];
  if (uVar30 < 0x7f00001) {
    uVar21 = uVar30 << 4;
  }
  else {
    uVar21 = 0xffffffff;
  }
  pvVar7 = operator_new__(uVar21);
  if (0 < (int)uVar30) {
    iStack00000008 = unaff_r11 << 2;
    puVar23 = (ushort *)(iVar9 + unaff_r11 * 2);
    puVar26 = (ushort *)(iVar9 + 4);
    uVar21 = 0;
    iVar9 = (int)pvVar7 + 0x2c;
    fVar31 = extraout_s0;
    do {
      *(uint *)(iVar9 + -0x20) = uVar21;
      HintPreloadData(iVar9);
      HintPreloadData(iVar9 + -2);
      uVar12 = *(ushort *)(iVar5 + (uint)puVar26[-2] * 6);
      *(ushort *)(iVar9 + -0x26) = uVar12;
      *(ushort *)(iVar9 + -0x2c) = uVar12;
      uVar29 = *(ushort *)(iVar5 + (uint)puVar26[-2] * 6 + 2);
      uVar19 = (uint)uVar29;
      *(ushort *)(iVar9 + -0x24) = uVar29;
      *(ushort *)(iVar9 + -0x2a) = uVar29;
      uVar29 = *(ushort *)(iVar5 + (uint)puVar26[-2] * 6 + 4);
      *(ushort *)(iVar9 + -0x22) = uVar29;
      *(ushort *)(iVar9 + -0x28) = uVar29;
      if ((unaff_r11 < 2) || (uVar10 = (uint)puVar23[1 - unaff_r11], uVar10 == 0xffff)) {
        uVar10 = uVar19;
      }
      else {
        puVar8 = puVar26;
        uVar27 = uVar19;
        uVar20 = uVar12;
        uVar25 = uVar29;
        while( true ) {
          puVar18 = (ushort *)(iVar5 + uVar10 * 6);
          uVar2 = *puVar18;
          uVar3 = puVar18[1];
          uVar4 = puVar18[2];
          if (uVar2 < uVar12) {
            *(ushort *)(iVar9 + -0x2c) = uVar2;
          }
          if (uVar3 < uVar27) {
            *(ushort *)(iVar9 + -0x2a) = uVar3;
          }
          if (uVar4 < uVar29) {
            *(ushort *)(iVar9 + -0x28) = uVar4;
          }
          if (uVar20 < uVar2) {
            *(ushort *)(iVar9 + -0x26) = uVar2;
          }
          if (uVar19 < uVar3) {
            *(ushort *)(iVar9 + -0x24) = uVar3;
          }
          if (uVar25 < uVar4) {
            *(ushort *)(iVar9 + -0x22) = uVar4;
            uVar25 = uVar4;
          }
          if (puVar8 == puVar23) {
            uVar19 = (uint)*(ushort *)(iVar9 + -0x2a);
            uVar10 = (uint)*(ushort *)(iVar9 + -0x24);
            goto LAB_001c3328;
          }
          uVar10 = (uint)*puVar8;
          if (uVar10 == 0xffff) break;
          uVar12 = *(ushort *)(iVar9 + -0x2c);
          uVar27 = (uint)*(ushort *)(iVar9 + -0x2a);
          uVar29 = *(ushort *)(iVar9 + -0x28);
          uVar20 = *(ushort *)(iVar9 + -0x26);
          uVar19 = (uint)*(ushort *)(iVar9 + -0x24);
          puVar8 = puVar8 + 1;
        }
        uVar19 = (uint)*(ushort *)(iVar9 + -0x2a);
        uVar10 = (uint)*(ushort *)(iVar9 + -0x24);
      }
LAB_001c3328:
      uVar21 = uVar21 + 1;
      VectorUnsignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
      puVar23 = (ushort *)((int)puVar23 + iStack00000008);
      puVar26 = (ushort *)((int)puVar26 + iStack00000008);
      fVar31 = floorf(fVar31);
      VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
      *(ushort *)(iVar9 + -0x2a) = (ushort)(0.0 < extraout_r0) * (short)(int)extraout_r0;
      fVar31 = ceilf(fVar31);
      *(ushort *)(iVar9 + -0x24) = (ushort)(0.0 < extraout_r0_00) * (short)(int)extraout_r0_00;
      iVar9 = iVar9 + 0x10;
    } while (uVar21 != uVar30);
  }
  FUN_001b18a4(pvVar7,uVar30,0,uVar30);
  if (pvVar7 != (void *)0x0) {
    operator_delete__(pvVar7);
  }
  iVar9 = unaff_r5[0x11];
  if (0 < iVar9) {
    iVar5 = 0;
    iVar13 = 0;
    iVar16 = 0;
    pcVar15 = in_stack_0000003c;
    do {
      if (*pcVar15 == -1) {
        iVar9 = unaff_r5[0xc];
        puVar11 = (undefined4 *)(in_stack_0000004c + iVar16 * 0x20);
        iVar22 = unaff_r5[0xd];
        *(short *)(puVar11 + 7) = (short)iVar16 + (short)in_stack_00000034;
        iVar16 = iVar16 + 1;
        puVar28 = (undefined4 *)(iVar9 + iVar5);
        iVar9 = unaff_r5[0x10];
        *puVar11 = *puVar28;
        puVar11[1] = puVar28[1];
        puVar11[2] = puVar28[2];
        puVar11[3] = puVar28[3];
        puVar11[4] = puVar28[4];
        puVar11[5] = puVar28[5];
        puVar11[6] = *(undefined4 *)(iVar22 + iVar13 * 4);
        *(bool *)((int)puVar11 + 0x1e) = *(char *)(iVar9 + iVar13) != '\0';
        *(char *)((int)puVar11 + 0x1f) = pcVar15[1];
        iVar9 = unaff_r5[0x11];
      }
      iVar13 = iVar13 + 1;
      pcVar15 = pcVar15 + 2;
      iVar5 = iVar5 + 0x18;
    } while (iVar13 < iVar9);
  }
  operator_delete__(in_stack_0000003c);
  *in_stack_00000020 = in_stack_0000000c;
  *in_stack_00000024 = in_stack_00000038;
  return 1;
}

