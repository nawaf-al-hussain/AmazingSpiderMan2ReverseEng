// libtasm2.so swingfn_1a2ed4 @ 0x1a2ed4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swingfn_1a2ed4(void *param_1,uint param_2,float *param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  ushort *unaff_r4;
  int unaff_r5;
  float *pfVar15;
  float *pfVar16;
  int unaff_r6;
  int unaff_r7;
  uint uVar17;
  ushort *unaff_r8;
  int *unaff_r9;
  float *unaff_r10;
  int unaff_r11;
  uint in_r12;
  float fVar18;
  float fVar19;
  float fVar20;
  float unaff_s16;
  int in_stack_00000010;
  int in_stack_00000014;
  ushort *in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_0000002c;
  int in_stack_00000030;
  int *in_stack_0000003c;
  uint in_stack_00000044;
  int *in_stack_00000048;
  undefined4 uStack00000050;
  undefined4 uStack00000058;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_00000090;
  float in_stack_00000094;
  float in_stack_00000098;
  undefined4 uStack000000e0;
  float in_stack_000000e4;
  float in_stack_000000e8;
  undefined4 in_stack_000000ec;
  
code_r0x001a2ed4:
  do {
    if (param_3 != (float *)&DAT_0000000c) {
      param_3[-3] = *(float *)(param_4 + -0xc);
      param_3[-2] = *(float *)(param_4 + -8);
      param_3[-1] = *(float *)(param_4 + -4);
    }
    param_4 = param_4 + 0xc;
    param_3 = param_3 + 3;
  } while (param_4 != unaff_r6 + unaff_r11 * 4);
  pfVar15 = unaff_r10 + (in_r12 + 1) * 3;
  param_3 = pfVar15 + 3;
LAB_001a2f18:
  if (param_1 != (void *)0x0) {
    operator_delete(param_1);
  }
  pfVar7 = (float *)((int)unaff_r10 + param_2);
  fVar18 = *pfVar15;
  fVar20 = pfVar15[1];
  fVar19 = pfVar15[2];
  unaff_r9[2] = (int)pfVar7;
  *unaff_r9 = (int)unaff_r10;
  unaff_r9[1] = (int)param_3;
LAB_001a2b64:
  uVar1 = unaff_r4[1];
  param_3[-2] = fVar20 * in_stack_00000074 + fVar18 * in_stack_00000064 + in_stack_00000094 +
                fVar19 * in_stack_00000084;
  param_3[-1] = fVar20 * in_stack_00000078 + fVar18 * in_stack_00000068 + in_stack_00000098 +
                fVar19 * in_stack_00000088;
  param_3[-3] = fVar20 * in_stack_00000070 + fVar18 * in_stack_00000060 + in_stack_00000090 +
                fVar19 * in_stack_00000080;
  pfVar15 = (float *)((uint)*(ushort *)(unaff_r5 + 0x22) * (uint)uVar1 + unaff_r7);
  if (param_3 == pfVar7) {
    iVar13 = (int)param_3 - *unaff_r9 >> 2;
    if (iVar13 * -0x55555555 == 0) {
      uVar12 = 0xc;
    }
    else if (((uint)(iVar13 * 0x55555556) < (uint)(iVar13 * -0x55555555)) ||
            (in_stack_00000044 < (uint)(iVar13 * 0x55555556))) {
      uVar12 = 0xfffffffc;
    }
    else {
      uVar12 = iVar13 << 3;
    }
    pfVar5 = operator_new(uVar12);
    pvVar9 = (void *)unaff_r9[1];
    pvVar8 = (void *)*unaff_r9;
    pfVar16 = pfVar5 + 3;
    pfVar7 = pfVar5 + ((int)pvVar9 - (int)pvVar8 >> 2);
    if (pfVar7 != (float *)0x0) {
      *pfVar7 = *pfVar15;
      pfVar7[1] = pfVar15[1];
      pfVar7[2] = pfVar15[2];
    }
    if (pvVar8 == pvVar9) {
      pfVar15 = pfVar5;
    }
    else {
      iVar13 = (int)pvVar8 + 0xc;
      uVar17 = in_stack_0000001c * ((uint)((int)pvVar9 - iVar13) >> 2) & 0x3fffffff;
      do {
        if (pfVar16 != (float *)&DAT_0000000c) {
          pfVar16[-3] = *(float *)(iVar13 + -0xc);
          pfVar16[-2] = *(float *)(iVar13 + -8);
          pfVar16[-1] = *(float *)(iVar13 + -4);
        }
        iVar13 = iVar13 + 0xc;
        pfVar16 = pfVar16 + 3;
      } while (iVar13 != (int)pvVar8 + uVar17 * 0xc + 0x18);
      pfVar16 = pfVar5 + (uVar17 + 1) * 3 + 3;
      pfVar15 = pfVar5 + (uVar17 + 1) * 3;
    }
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    pfVar7 = (float *)((int)pfVar5 + uVar12);
    fVar19 = *pfVar15;
    fVar20 = pfVar15[1];
    fVar18 = pfVar15[2];
    unaff_r9[2] = (int)pfVar7;
    *unaff_r9 = (int)pfVar5;
    unaff_r9[1] = (int)pfVar16;
  }
  else {
    fVar19 = *pfVar15;
    pfVar16 = param_3 + 3;
    *param_3 = fVar19;
    fVar20 = pfVar15[1];
    param_3[1] = fVar20;
    fVar18 = pfVar15[2];
    param_3[2] = fVar18;
    unaff_r9[1] = (int)pfVar16;
  }
  uVar1 = unaff_r4[2];
  pfVar16[-2] = fVar20 * in_stack_00000074 + fVar19 * in_stack_00000064 + in_stack_00000094 +
                fVar18 * in_stack_00000084;
  pfVar16[-1] = fVar20 * in_stack_00000078 + fVar19 * in_stack_00000068 + in_stack_00000098 +
                fVar18 * in_stack_00000088;
  pfVar16[-3] = fVar20 * in_stack_00000070 + fVar19 * in_stack_00000060 + in_stack_00000090 +
                fVar18 * in_stack_00000080;
  pfVar15 = (float *)((uint)*(ushort *)(unaff_r5 + 0x22) * (uint)uVar1 + unaff_r7);
  if (pfVar16 == pfVar7) {
    iVar13 = (int)pfVar16 - *unaff_r9 >> 2;
    if (iVar13 * -0x55555555 == 0) {
      uVar12 = 0xc;
    }
    else if (((uint)(iVar13 * 0x55555556) < (uint)(iVar13 * -0x55555555)) ||
            (in_stack_00000044 < (uint)(iVar13 * 0x55555556))) {
      uVar12 = 0xfffffffc;
    }
    else {
      uVar12 = iVar13 << 3;
    }
    pfVar16 = operator_new(uVar12);
    pvVar9 = (void *)unaff_r9[1];
    pvVar8 = (void *)*unaff_r9;
    param_3 = pfVar16 + 3;
    pfVar7 = pfVar16 + ((int)pvVar9 - (int)pvVar8 >> 2);
    if (pfVar7 != (float *)0x0) {
      *pfVar7 = *pfVar15;
      pfVar7[1] = pfVar15[1];
      pfVar7[2] = pfVar15[2];
    }
    if (pvVar8 == pvVar9) {
      pfVar15 = pfVar16;
    }
    else {
      iVar13 = (int)pvVar8 + 0xc;
      uVar17 = in_stack_0000001c * ((uint)((int)pvVar9 - iVar13) >> 2) & 0x3fffffff;
      do {
        if (param_3 != (float *)&DAT_0000000c) {
          param_3[-3] = *(float *)(iVar13 + -0xc);
          param_3[-2] = *(float *)(iVar13 + -8);
          param_3[-1] = *(float *)(iVar13 + -4);
        }
        iVar13 = iVar13 + 0xc;
        param_3 = param_3 + 3;
      } while (iVar13 != (int)pvVar8 + uVar17 * 0xc + 0x18);
      param_3 = pfVar16 + (uVar17 + 1) * 3 + 3;
      pfVar15 = pfVar16 + (uVar17 + 1) * 3;
    }
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    pfVar7 = (float *)((int)pfVar16 + uVar12);
    fVar19 = *pfVar15;
    fVar20 = pfVar15[1];
    fVar18 = pfVar15[2];
    unaff_r9[2] = (int)pfVar7;
    *unaff_r9 = (int)pfVar16;
    unaff_r9[1] = (int)param_3;
  }
  else {
    fVar19 = *pfVar15;
    param_3 = pfVar16 + 3;
    *pfVar16 = fVar19;
    fVar20 = pfVar15[1];
    pfVar16[1] = fVar20;
    fVar18 = pfVar15[2];
    pfVar16[2] = fVar18;
    unaff_r9[1] = (int)param_3;
  }
  unaff_r4 = unaff_r4 + 3;
  param_3[-2] = fVar20 * in_stack_00000074 + fVar19 * in_stack_00000064 + in_stack_00000094 +
                fVar18 * in_stack_00000084;
  param_3[-1] = fVar20 * in_stack_00000078 + fVar19 * in_stack_00000068 + in_stack_00000098 +
                fVar18 * in_stack_00000088;
  param_3[-3] = fVar20 * in_stack_00000070 + fVar19 * in_stack_00000060 + in_stack_00000090 +
                fVar18 * in_stack_00000080;
  if (unaff_r4 == unaff_r8) {
LAB_001a2d6c:
    if (unaff_r7 != 0) {
      FUN_0066f93c(*(undefined4 *)(unaff_r5 + 0x14));
    }
    if (in_stack_00000018 != (ushort *)0x0) {
      FUN_0066f93c(*(undefined4 *)(in_stack_00000010 + 0xc));
    }
    piVar14 = uStack00000058;
    if (uStack00000058 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      if (*uStack00000058 == 2) {
        FUN_006ae734(uStack00000058);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar13 = *piVar14;
        bVar2 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar2);
      *piVar14 = iVar13 + -1;
      DataMemoryBarrier(0xf);
      if (iVar13 + -1 == 0) {
        FUN_006c68ac(piVar14);
        FUN_001b5a48(piVar14);
      }
    }
LAB_001a2de4:
    if (uStack00000050 != 0) {
      FUN_001549ec();
    }
    in_stack_00000014 = in_stack_00000014 + 1;
    if (in_stack_00000014 == in_stack_00000030) {
      if (in_stack_00000048 != (int *)0x0) {
        FUN_001549ec();
      }
      for (piVar14 = *(int **)(in_stack_0000002c + 0xd4);
          piVar14 != (int *)(in_stack_0000002c + 0xd4); piVar14 = (int *)*piVar14) {
        iVar13 = (int)(piVar14 + -1);
        if (piVar14 == (int *)0x0) {
          iVar13 = 0;
        }
        FUN_001a27e8(in_stack_00000020,iVar13);
      }
      return;
    }
    (**(code **)(*in_stack_00000048 + 0x14))(&uStack00000050,in_stack_00000048,in_stack_00000014);
    (**(code **)(*in_stack_00000048 + 0x18))(&uStack00000058,in_stack_00000048,in_stack_00000014);
    uVar3 = FUN_006aea80(uStack00000058[1],6,0,0);
    uStack000000e0 = 0.0;
    in_stack_000000e4 = 0.0;
    in_stack_000000e8 = 0.0;
    in_stack_000000ec = 0;
    FUN_006c2f2c(uStack00000058,uVar3,0,&uStack000000e0);
    iVar13 = uStack00000050;
    iVar4 = *in_stack_0000003c + 0x58;
    iVar10 = *(int *)(*in_stack_0000003c + 0x5c);
    uVar17 = (uint)(0.0 < uStack000000e0 * unaff_s16) * (int)(uStack000000e0 * unaff_s16) & 0xff |
             ((uint)(0.0 < in_stack_000000e4 * unaff_s16) * (int)(in_stack_000000e4 * unaff_s16) &
             0xff) << 8 |
             ((uint)(0.0 < in_stack_000000e8 * unaff_s16) * (int)(in_stack_000000e8 * unaff_s16) &
             0xff) << 0x10;
    uVar12 = 0;
    if (iVar10 != 0) {
      iVar6 = iVar4;
      do {
        if (*(uint *)(iVar10 + 0x10) < uVar17) {
          iVar11 = *(int *)(iVar10 + 0xc);
        }
        else {
          iVar11 = *(int *)(iVar10 + 8);
          iVar6 = iVar10;
        }
        iVar10 = iVar11;
      } while (iVar11 != 0);
      uVar12 = 0;
      if ((iVar4 != iVar6) && (*(uint *)(iVar6 + 0x10) <= uVar17)) {
        uVar12 = (uint)*(ushort *)(iVar6 + 0x14);
      }
    }
    in_stack_00000010 = uStack00000050;
    *(uint *)(in_stack_00000020 + 0x40) = uVar12;
    iVar10 = FUN_0066f7f4(*(int *)(uStack00000050 + 0xc),2,0,
                          *(undefined4 *)(*(int *)(uStack00000050 + 0xc) + 0x14));
    if (iVar10 == 0) {
      iVar10 = FUN_0066e0e8(*(undefined2 *)(iVar13 + 0x22),*(undefined4 *)(iVar13 + 0x14));
      unaff_r5 = *(int *)(uStack00000050 + 8);
      iVar4 = *(int *)(unaff_r5 + 0x14);
      unaff_r4 = (ushort *)0x0;
      if (iVar4 != 0) goto LAB_001a2ae0;
    }
    else {
      unaff_r4 = (ushort *)(iVar10 + *(int *)(iVar13 + 0x10));
      iVar10 = FUN_0066e0e8(*(undefined2 *)(iVar13 + 0x22),*(undefined4 *)(iVar13 + 0x14));
      unaff_r5 = *(int *)(uStack00000050 + 8);
      iVar4 = *(int *)(unaff_r5 + 0x14);
      if (iVar4 != 0) goto LAB_001a2ae0;
      if (unaff_r4 != (ushort *)0x0) {
        FUN_0066f93c(*(undefined4 *)(iVar13 + 0xc));
      }
    }
    if (uStack00000058 != (int *)0x0) {
      FUN_00163740();
    }
    goto LAB_001a2de4;
  }
  goto LAB_001a2d3c;
LAB_001a2ae0:
  iVar13 = FUN_0066f7f4(iVar4,2,0,*(undefined4 *)(iVar4 + 0x14));
  if (iVar13 == 0) {
    unaff_r7 = 0;
  }
  else {
    unaff_r7 = iVar13 + *(int *)(unaff_r5 + 0x18);
  }
  in_stack_00000018 = unaff_r4;
  if (0 < iVar10) goto code_r0x001a2b14;
  goto LAB_001a2d6c;
code_r0x001a2b14:
  param_3 = (float *)unaff_r9[1];
  pfVar7 = (float *)unaff_r9[2];
  unaff_r8 = unaff_r4 + iVar10 * 3;
LAB_001a2d3c:
  pfVar16 = (float *)((uint)*(ushort *)(unaff_r5 + 0x22) * (uint)*unaff_r4 + unaff_r7);
  if (param_3 == pfVar7) goto LAB_001a2e20;
  if (param_3 == (float *)0x0) {
    fVar18 = fRam00000000;
    fVar19 = _DAT_00000008;
    fVar20 = _DAT_00000004;
  }
  else {
    fVar18 = *pfVar16;
    *param_3 = fVar18;
    fVar20 = pfVar16[1];
    param_3[1] = fVar20;
    fVar19 = pfVar16[2];
    param_3[2] = fVar19;
  }
  param_3 = param_3 + 3;
  unaff_r9[1] = (int)param_3;
  goto LAB_001a2b64;
LAB_001a2e20:
  iVar13 = (int)param_3 - *unaff_r9 >> 2;
  if (iVar13 * -0x55555555 == 0) {
    param_2 = 0xc;
  }
  else if (((uint)(iVar13 * 0x55555556) < (uint)(iVar13 * -0x55555555)) ||
          (in_stack_00000044 < (uint)(iVar13 * 0x55555556))) {
    param_2 = 0xfffffffc;
  }
  else {
    param_2 = iVar13 << 3;
  }
  pfVar15 = operator_new(param_2);
  pvVar8 = (void *)unaff_r9[1];
  param_1 = (void *)*unaff_r9;
  param_3 = pfVar15 + 3;
  pfVar7 = pfVar15 + ((int)pvVar8 - (int)param_1 >> 2);
  if (pfVar7 != (float *)0x0) {
    *pfVar7 = *pfVar16;
    pfVar7[1] = pfVar16[1];
    pfVar7[2] = pfVar16[2];
  }
  unaff_r10 = pfVar15;
  if (param_1 != pvVar8) goto code_r0x001a2eb0;
  goto LAB_001a2f18;
code_r0x001a2eb0:
  param_4 = (int)param_1 + 0xc;
  unaff_r6 = (int)param_1 + 0x18;
  in_r12 = in_stack_0000001c * ((uint)((int)pvVar8 - param_4) >> 2) & 0x3fffffff;
  unaff_r11 = in_r12 * 3;
  goto code_r0x001a2ed4;
}

