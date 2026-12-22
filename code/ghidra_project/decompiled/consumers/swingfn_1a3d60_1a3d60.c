// libtasm2.so swingfn_1a3d60 @ 0x1a3d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swingfn_1a3d60(int param_1,void *param_2,undefined4 param_3,void *param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  void *pvVar8;
  float *pfVar9;
  size_t __n;
  int iVar10;
  ushort *puVar11;
  float *pfVar12;
  int *piVar13;
  undefined1 *puVar14;
  int iVar15;
  void *pvVar16;
  float *pfVar17;
  ushort *unaff_r4;
  uint unaff_r5;
  uint uVar18;
  int unaff_r6;
  int *piVar19;
  uint unaff_r7;
  uint uVar20;
  uint unaff_r8;
  int *piVar21;
  int *unaff_r9;
  int *unaff_r10;
  size_t unaff_r11;
  ushort *puVar22;
  float fVar23;
  float fVar24;
  uint in_r12;
  float unaff_s16;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  uint uStack00000028;
  void *pvStack0000002c;
  int *in_stack_00000030;
  int in_stack_00000034;
  ushort *in_stack_00000038;
  size_t sStack00000040;
  int in_stack_0000004c;
  int *in_stack_00000058;
  int in_stack_0000005c;
  uint uStack00000060;
  int in_stack_00000064;
  undefined4 in_stack_00000068;
  uint in_stack_0000006c;
  ushort uStack00000070;
  int *in_stack_00000078;
  undefined4 uStack00000080;
  undefined4 uStack00000088;
  float in_stack_00000090;
  float in_stack_00000094;
  float in_stack_00000098;
  float in_stack_000000a0;
  float in_stack_000000a4;
  float in_stack_000000a8;
  float in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  undefined4 uStack00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  undefined4 in_stack_0000011c;
  vector<unsigned_short,std::allocator<unsigned_short>> *in_stack_00000180;
  undefined4 in_stack_00000188;
  
  uStack00000028 = in_r12;
code_r0x001a3d60:
  iVar15 = param_1 - (int)param_2 >> 2;
  sStack00000040 = iVar15 * 4;
  pvStack0000002c = (void *)((int)param_4 + sStack00000040);
  if (pvStack0000002c != (void *)0x0) {
    *(int *)((int)param_4 + iVar15 * 4) = unaff_r6;
  }
  if (iVar15 != 0) {
    param_4 = memmove(param_4,param_2,sStack00000040);
    param_2 = (void *)*unaff_r9;
  }
  piVar19 = (int *)((int)pvStack0000002c + 4);
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  piVar21 = (int *)((int)param_4 + unaff_r8);
  *unaff_r9 = (int)param_4;
  unaff_r9[1] = (int)piVar19;
  unaff_r9[2] = (int)piVar21;
LAB_001a38ac:
  uVar1 = unaff_r4[1];
  if (piVar19 == piVar21) {
    uVar20 = (int)piVar19 - *unaff_r9 >> 2;
    if (uVar20 == 0) {
      uVar20 = 4;
    }
    else if ((uVar20 * 2 < uVar20) || (0x3fffffff < uVar20 * 2)) {
      uVar20 = 0xfffffffc;
    }
    else {
      uVar20 = uVar20 << 3;
    }
    pvVar8 = operator_new(uVar20);
    pvVar16 = (void *)*unaff_r9;
    iVar15 = unaff_r9[1] - (int)pvVar16 >> 2;
    sStack00000040 = iVar15 * 4;
    pvStack0000002c = (void *)((int)pvVar8 + sStack00000040);
    if (pvStack0000002c != (void *)0x0) {
      *(uint *)((int)pvVar8 + iVar15 * 4) = uVar1 + unaff_r11;
    }
    if (iVar15 != 0) {
      pvVar8 = memmove(pvVar8,pvVar16,sStack00000040);
      pvVar16 = (void *)*unaff_r9;
    }
    piVar13 = (int *)((int)pvStack0000002c + 4);
    if (pvVar16 != (void *)0x0) {
      operator_delete(pvVar16);
    }
    piVar21 = (int *)((int)pvVar8 + uVar20);
    *unaff_r9 = (int)pvVar8;
    unaff_r9[1] = (int)piVar13;
    unaff_r9[2] = (int)piVar21;
  }
  else {
    piVar13 = piVar19 + 1;
    if (piVar19 != (int *)0x0) {
      *piVar19 = uVar1 + unaff_r11;
    }
    unaff_r9[1] = (int)piVar13;
  }
  uVar1 = unaff_r4[2];
  if (piVar13 == piVar21) {
    uVar20 = (int)piVar13 - *unaff_r9 >> 2;
    if (uVar20 == 0) {
      uVar20 = 4;
    }
    else if ((uVar20 * 2 < uVar20) || (0x3fffffff < uVar20 * 2)) {
      uVar20 = 0xfffffffc;
    }
    else {
      uVar20 = uVar20 << 3;
    }
    pvVar8 = operator_new(uVar20);
    pvVar16 = (void *)*unaff_r9;
    iVar15 = unaff_r9[1] - (int)pvVar16 >> 2;
    sStack00000040 = iVar15 * 4;
    pvStack0000002c = (void *)((int)pvVar8 + sStack00000040);
    if (pvStack0000002c != (void *)0x0) {
      *(uint *)((int)pvVar8 + iVar15 * 4) = uVar1 + unaff_r11;
    }
    if (iVar15 != 0) {
      pvVar8 = memmove(pvVar8,pvVar16,sStack00000040);
      pvVar16 = (void *)*unaff_r9;
    }
    iVar15 = (int)pvStack0000002c + 4;
    if (pvVar16 != (void *)0x0) {
      operator_delete(pvVar16);
    }
    *unaff_r9 = (int)pvVar8;
    unaff_r9[1] = iVar15;
    unaff_r9[2] = (int)pvVar8 + uVar20;
  }
  else {
    if (piVar13 != (int *)0x0) {
      *piVar13 = uVar1 + unaff_r11;
    }
    unaff_r9[1] = (int)(piVar13 + 1);
  }
  puVar14 = (undefined1 *)unaff_r10[1];
  if (puVar14 == (undefined1 *)unaff_r10[2]) {
    uVar20 = (int)puVar14 - *unaff_r10;
    if (uVar20 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_01135ca4("vector::_M_emplace_back_aux");
    }
    if (uVar20 == 0) {
      uVar18 = 1;
    }
    else {
      uVar18 = uVar20 * 2;
      if (uVar18 < uVar20) {
        uVar18 = 0xffffffff;
      }
    }
    pvVar16 = operator_new(uVar18);
    pvVar8 = (void *)*unaff_r10;
    __n = unaff_r10[1] - (int)pvVar8;
    if ((int)pvVar16 + __n == 0) {
      iVar15 = 0;
    }
    else {
      *(char *)((int)pvVar16 + __n) = (char)unaff_r7;
      pvVar8 = (void *)*unaff_r10;
      __n = unaff_r10[1] - (int)pvVar8;
      iVar15 = (int)pvVar16 + __n;
    }
    if (__n != 0) {
      memmove(pvVar16,pvVar8,__n);
      pvVar8 = (void *)*unaff_r10;
    }
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    *unaff_r10 = (int)pvVar16;
    unaff_r10[1] = iVar15 + 1;
    unaff_r10[2] = (int)pvVar16 + uVar18;
  }
  else {
    iVar15 = 0;
    if (puVar14 != (undefined1 *)0x0) {
      *puVar14 = (char)unaff_r7;
      iVar15 = unaff_r10[1];
    }
    unaff_r10[1] = iVar15 + 1;
  }
  unaff_r5 = unaff_r5 + 3;
  unaff_r4 = unaff_r4 + 3;
  if (uStack00000028 <= unaff_r5) {
LAB_001a3924:
    if (in_stack_00000034 != 0) {
      FUN_0066f93c(*(undefined4 *)(in_stack_00000024 + 0x14));
    }
    if (in_stack_00000038 != (ushort *)0x0) {
      FUN_0066f93c(*(undefined4 *)(in_stack_00000020 + 0xc));
    }
    piVar19 = uStack00000088;
    if (uStack00000088 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      if (*uStack00000088 == 2) {
        FUN_006ae734(uStack00000088);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar15 = *piVar19;
        bVar2 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar2);
      *piVar19 = iVar15 + -1;
      DataMemoryBarrier(0xf);
      if (iVar15 + -1 == 0) {
        FUN_006c68ac(piVar19);
        FUN_001b5a48(piVar19);
      }
    }
LAB_001a39a4:
    if (uStack00000080 != 0) {
      FUN_001549ec();
    }
    in_stack_0000001c = in_stack_0000001c + 1;
    if (in_stack_0000001c == in_stack_0000005c) {
      if (in_stack_00000078 != (int *)0x0) {
        FUN_001549ec();
      }
      for (piVar19 = *(int **)(in_stack_0000004c + 0xd4);
          piVar19 != (int *)(in_stack_0000004c + 0xd4); piVar19 = (int *)*piVar19) {
        if (piVar19 == (int *)0x0) {
          iVar15 = 0;
        }
        else {
          iVar15 = (int)(piVar19 + -1);
        }
        FUN_001a335c(in_stack_00000068,iVar15,unaff_r9,in_stack_00000030);
      }
      return;
    }
    (**(code **)(*in_stack_00000078 + 0x14))(&uStack00000080,in_stack_00000078,in_stack_0000001c);
    (**(code **)(*in_stack_00000078 + 0x18))(&uStack00000088,in_stack_00000078,in_stack_0000001c);
    uVar3 = FUN_006aea80(uStack00000088[1],6,0,0);
    uStack00000110 = 0.0;
    in_stack_00000114 = 0.0;
    in_stack_00000118 = 0.0;
    in_stack_0000011c = 0;
    FUN_006c2f2c(uStack00000088,uVar3,0,&uStack00000110);
    iVar4 = *in_stack_00000058 + 0x58;
    iVar15 = *(int *)(*in_stack_00000058 + 0x5c);
    uVar20 = (uint)(0.0 < uStack00000110 * unaff_s16) * (int)(uStack00000110 * unaff_s16) & 0xff |
             ((uint)(0.0 < in_stack_00000114 * unaff_s16) * (int)(in_stack_00000114 * unaff_s16) &
             0xff) << 8 |
             ((uint)(0.0 < in_stack_00000118 * unaff_s16) * (int)(in_stack_00000118 * unaff_s16) &
             0xff) << 0x10;
    if (iVar15 == 0) {
LAB_001a3dd8:
      uStack00000070 = 0;
    }
    else {
      iVar5 = iVar4;
      do {
        if (*(uint *)(iVar15 + 0x10) < uVar20) {
          iVar10 = *(int *)(iVar15 + 0xc);
        }
        else {
          iVar10 = *(int *)(iVar15 + 8);
          iVar5 = iVar15;
        }
        iVar15 = iVar10;
      } while (iVar10 != 0);
      if ((iVar4 == iVar5) || (uVar20 < *(uint *)(iVar5 + 0x10))) goto LAB_001a3dd8;
      uStack00000070 = *(ushort *)(iVar5 + 0x14);
    }
    puVar11 = *(ushort **)in_stack_00000180;
    puVar22 = *(ushort **)(in_stack_00000180 + 4);
    pvVar8 = (void *)((int)puVar22 - (int)puVar11 >> 1);
    if ((int)pvVar8 < 1) {
LAB_001a3680:
      pvVar16 = pvVar8;
      if (*(ushort **)(in_stack_00000180 + 8) == puVar22) {
        std::vector<unsigned_short,std::allocator<unsigned_short>>::
        _M_emplace_back_aux<unsigned_short_const&>(in_stack_00000180,&uStack00000070);
      }
      else {
        if (puVar22 != (ushort *)0x0) {
          *puVar22 = uStack00000070;
        }
        *(ushort **)(in_stack_00000180 + 4) = puVar22 + 1;
      }
    }
    else {
      pvVar16 = (void *)0x0;
      uVar1 = *puVar11;
      while (uVar1 != uStack00000070) {
        pvVar16 = (void *)((int)pvVar16 + 1);
        if (pvVar16 == pvVar8) goto LAB_001a3680;
        puVar11 = puVar11 + 1;
        uVar1 = *puVar11;
      }
    }
    iVar15 = uStack00000080;
    in_stack_00000020 = uStack00000080;
    iVar5 = FUN_0066f7f4(*(int *)(uStack00000080 + 0xc),2,0,
                         *(undefined4 *)(*(int *)(uStack00000080 + 0xc) + 0x14));
    iVar4 = uStack00000080;
    if (iVar5 == 0) {
      uStack00000028 = *(uint *)(iVar15 + 0x14);
      in_stack_00000024 = *(int *)(uStack00000080 + 8);
      iVar5 = *(int *)(in_stack_00000024 + 0x14);
      unaff_r4 = (ushort *)0x0;
      if (iVar5 != 0) goto LAB_001a3704;
    }
    else {
      uStack00000028 = *(uint *)(iVar15 + 0x14);
      unaff_r4 = (ushort *)(iVar5 + *(int *)(iVar15 + 0x10));
      in_stack_00000024 = *(int *)(uStack00000080 + 8);
      iVar5 = *(int *)(in_stack_00000024 + 0x14);
      if (iVar5 != 0) goto LAB_001a3704;
      if (unaff_r4 != (ushort *)0x0) {
        FUN_0066f93c(*(undefined4 *)(iVar15 + 0xc));
      }
    }
    if (uStack00000088 != (int *)0x0) {
      FUN_00163740();
    }
    goto LAB_001a39a4;
  }
  goto LAB_001a3888;
LAB_001a3704:
  in_stack_00000034 = FUN_0066f7f4(iVar5,2,0,*(undefined4 *)(iVar5 + 0x14));
  if (in_stack_00000034 == 0) {
    in_stack_00000034 = 0;
  }
  else {
    in_stack_00000034 = in_stack_00000034 + *(int *)(in_stack_00000024 + 0x18);
  }
  iVar15 = *(int *)(*(int *)(iVar4 + 8) + 8);
  if (0 < iVar15) {
    iVar4 = 0;
    pfVar9 = (float *)in_stack_00000030[1];
    pfVar12 = (float *)in_stack_00000030[2];
    pvStack0000002c = pvVar16;
    sStack00000040 = unaff_r11;
    do {
      pfVar17 = (float *)((uint)*(ushort *)(in_stack_00000024 + 0x22) * iVar4 + in_stack_00000034);
      if (pfVar9 == pfVar12) {
        iVar5 = (int)pfVar9 - *in_stack_00000030 >> 2;
        if (iVar5 * -0x55555555 == 0) {
          uStack00000060 = 0xc;
        }
        else if ((uint)(iVar5 * 0x55555556) < (uint)(iVar5 * -0x55555555)) {
          uStack00000060 = 0xfffffffc;
        }
        else if (in_stack_0000006c < (uint)(iVar5 * 0x55555556)) {
          uStack00000060 = 0xfffffffc;
        }
        else {
          uStack00000060 = iVar5 << 3;
        }
        pfVar7 = operator_new(uStack00000060);
        pvVar16 = (void *)in_stack_00000030[1];
        pvVar8 = (void *)*in_stack_00000030;
        pfVar9 = pfVar7 + 3;
        pfVar12 = pfVar7 + ((int)pvVar16 - (int)pvVar8 >> 2);
        if (pfVar12 != (float *)0x0) {
          *pfVar12 = *pfVar17;
          pfVar12[1] = pfVar17[1];
          pfVar12[2] = pfVar17[2];
        }
        if (pvVar8 == pvVar16) {
          pfVar17 = pfVar7;
        }
        else {
          iVar5 = (int)pvVar8 + 0xc;
          uVar20 = in_stack_00000064 * ((uint)((int)pvVar16 - iVar5) >> 2) & 0x3fffffff;
          do {
            if (pfVar9 != (float *)&DAT_0000000c) {
              pfVar9[-3] = *(float *)(iVar5 + -0xc);
              pfVar9[-2] = *(float *)(iVar5 + -8);
              pfVar9[-1] = *(float *)(iVar5 + -4);
            }
            iVar5 = iVar5 + 0xc;
            pfVar9 = pfVar9 + 3;
          } while (iVar5 != (int)pvVar8 + uVar20 * 0xc + 0x18);
          pfVar9 = pfVar7 + (uVar20 + 1) * 3 + 3;
          pfVar17 = pfVar7 + (uVar20 + 1) * 3;
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
        fVar23 = *pfVar17;
        fVar6 = pfVar17[1];
        pfVar12 = (float *)((int)pfVar7 + uStack00000060);
        fVar24 = pfVar17[2];
        in_stack_00000030[2] = (int)pfVar12;
        *in_stack_00000030 = (int)pfVar7;
        in_stack_00000030[1] = (int)pfVar9;
      }
      else {
        if (pfVar9 == (float *)0x0) {
          fVar23 = fRam00000000;
          fVar24 = _DAT_00000008;
          fVar6 = _DAT_00000004;
        }
        else {
          fVar23 = *pfVar17;
          *pfVar9 = fVar23;
          fVar6 = pfVar17[1];
          pfVar9[1] = fVar6;
          fVar24 = pfVar17[2];
          pfVar9[2] = fVar24;
        }
        pfVar9 = pfVar9 + 3;
        in_stack_00000030[1] = (int)pfVar9;
      }
      iVar4 = iVar4 + 1;
      pfVar9[-2] = fVar6 * in_stack_000000a4 + fVar23 * in_stack_00000094 + in_stack_000000c4 +
                   fVar24 * in_stack_000000b4;
      pfVar9[-1] = fVar6 * in_stack_000000a8 + fVar23 * in_stack_00000098 + in_stack_000000c8 +
                   fVar24 * in_stack_000000b8;
      pfVar9[-3] = fVar6 * in_stack_000000a0 + fVar23 * in_stack_00000090 + in_stack_000000c0 +
                   fVar24 * in_stack_000000b0;
    } while (iVar15 != iVar4);
    pvVar16 = pvStack0000002c;
    unaff_r11 = sStack00000040;
  }
  in_stack_00000038 = unaff_r4;
  if (uStack00000028 != 0) goto code_r0x001a3870;
  goto LAB_001a3924;
code_r0x001a3870:
  unaff_r7 = (uint)pvVar16 & 0xff;
  unaff_r5 = 0;
LAB_001a3888:
  piVar13 = (int *)unaff_r9[1];
  piVar21 = (int *)unaff_r9[2];
  unaff_r6 = *unaff_r4 + unaff_r11;
  if (piVar13 == piVar21) goto LAB_001a3d30;
  piVar19 = piVar13 + 1;
  if (piVar13 != (int *)0x0) {
    *piVar13 = unaff_r6;
  }
  unaff_r9[1] = (int)piVar19;
  goto LAB_001a38ac;
LAB_001a3d30:
  uVar20 = (int)piVar13 - *unaff_r9 >> 2;
  if (uVar20 == 0) {
    unaff_r8 = 4;
  }
  else if ((uVar20 * 2 < uVar20) || (0x3fffffff < uVar20 * 2)) {
    unaff_r8 = 0xfffffffc;
  }
  else {
    unaff_r8 = uVar20 << 3;
  }
  param_4 = operator_new(unaff_r8);
  param_2 = (void *)*unaff_r9;
  param_1 = unaff_r9[1];
  goto code_r0x001a3d60;
}

