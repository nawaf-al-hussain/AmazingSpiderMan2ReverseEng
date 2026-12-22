// libtasm2.so swingfn_1a3778 @ 0x1a3778

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swingfn_1a3778(undefined4 param_1,int *param_2,float *param_3,float *param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  void *pvVar8;
  void *pvVar9;
  size_t __n;
  void *pvVar10;
  int iVar11;
  ushort *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  float *unaff_r4;
  float *pfVar17;
  int unaff_r5;
  int *unaff_r6;
  uint uVar18;
  int *piVar19;
  int unaff_r7;
  int unaff_r8;
  int *piVar20;
  int unaff_r9;
  ushort *puVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  float unaff_s16;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  uint in_stack_00000028;
  int in_stack_0000002c;
  int *in_stack_00000030;
  int in_stack_00000034;
  ushort *in_stack_00000038;
  int in_stack_00000040;
  int *in_stack_00000048;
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
  
code_r0x001a3778:
  fVar22 = *unaff_r4;
  *param_3 = fVar22;
  fVar6 = unaff_r4[1];
  param_3[1] = fVar6;
  fVar23 = unaff_r4[2];
  param_3[2] = fVar23;
LAB_001a379c:
  param_3 = param_3 + 3;
  unaff_r6[1] = (int)param_3;
LAB_001a37a4:
  unaff_r5 = unaff_r5 + 1;
  param_3[-2] = fVar6 * in_stack_000000a4 + fVar22 * in_stack_00000094 + in_stack_000000c4 +
                fVar23 * in_stack_000000b4;
  param_3[-1] = fVar6 * in_stack_000000a8 + fVar22 * in_stack_00000098 + in_stack_000000c8 +
                fVar23 * in_stack_000000b8;
  param_3[-3] = fVar6 * in_stack_000000a0 + fVar22 * in_stack_00000090 + in_stack_000000c0 +
                fVar23 * in_stack_000000b0;
  if (unaff_r7 == unaff_r5) {
LAB_001a3864:
    if (in_stack_00000028 != 0) {
      uVar24 = 0;
      puVar12 = in_stack_00000038;
      do {
        piVar13 = (int *)in_stack_00000048[1];
        piVar20 = (int *)in_stack_00000048[2];
        uVar1 = *puVar12;
        if (piVar13 == piVar20) {
          uVar16 = (int)piVar13 - *in_stack_00000048 >> 2;
          if (uVar16 == 0) {
            uVar16 = 4;
          }
          else if ((uVar16 * 2 < uVar16) || (0x3fffffff < uVar16 * 2)) {
            uVar16 = 0xfffffffc;
          }
          else {
            uVar16 = uVar16 << 3;
          }
          pvVar8 = operator_new(uVar16);
          pvVar9 = (void *)*in_stack_00000048;
          iVar15 = in_stack_00000048[1] - (int)pvVar9 >> 2;
          pvVar10 = (void *)((int)pvVar8 + iVar15 * 4);
          if (pvVar10 != (void *)0x0) {
            *(uint *)((int)pvVar8 + iVar15 * 4) = (uint)uVar1 + in_stack_00000040;
          }
          if (iVar15 != 0) {
            pvVar8 = memmove(pvVar8,pvVar9,iVar15 * 4);
            pvVar9 = (void *)*in_stack_00000048;
          }
          piVar19 = (int *)((int)pvVar10 + 4);
          if (pvVar9 != (void *)0x0) {
            operator_delete(pvVar9);
          }
          piVar20 = (int *)((int)pvVar8 + uVar16);
          *in_stack_00000048 = (int)pvVar8;
          in_stack_00000048[1] = (int)piVar19;
          in_stack_00000048[2] = (int)piVar20;
        }
        else {
          piVar19 = piVar13 + 1;
          if (piVar13 != (int *)0x0) {
            *piVar13 = (uint)uVar1 + in_stack_00000040;
          }
          in_stack_00000048[1] = (int)piVar19;
        }
        uVar1 = puVar12[1];
        if (piVar19 == piVar20) {
          uVar16 = (int)piVar19 - *in_stack_00000048 >> 2;
          if (uVar16 == 0) {
            uVar16 = 4;
          }
          else if ((uVar16 * 2 < uVar16) || (0x3fffffff < uVar16 * 2)) {
            uVar16 = 0xfffffffc;
          }
          else {
            uVar16 = uVar16 << 3;
          }
          pvVar8 = operator_new(uVar16);
          pvVar9 = (void *)*in_stack_00000048;
          iVar15 = in_stack_00000048[1] - (int)pvVar9 >> 2;
          pvVar10 = (void *)((int)pvVar8 + iVar15 * 4);
          if (pvVar10 != (void *)0x0) {
            *(uint *)((int)pvVar8 + iVar15 * 4) = (uint)uVar1 + in_stack_00000040;
          }
          if (iVar15 != 0) {
            pvVar8 = memmove(pvVar8,pvVar9,iVar15 * 4);
            pvVar9 = (void *)*in_stack_00000048;
          }
          piVar13 = (int *)((int)pvVar10 + 4);
          if (pvVar9 != (void *)0x0) {
            operator_delete(pvVar9);
          }
          piVar20 = (int *)((int)pvVar8 + uVar16);
          *in_stack_00000048 = (int)pvVar8;
          in_stack_00000048[1] = (int)piVar13;
          in_stack_00000048[2] = (int)piVar20;
        }
        else {
          piVar13 = piVar19 + 1;
          if (piVar19 != (int *)0x0) {
            *piVar19 = (uint)uVar1 + in_stack_00000040;
          }
          in_stack_00000048[1] = (int)piVar13;
        }
        uVar1 = puVar12[2];
        if (piVar13 == piVar20) {
          uVar16 = (int)piVar13 - *in_stack_00000048 >> 2;
          if (uVar16 == 0) {
            uVar16 = 4;
          }
          else if ((uVar16 * 2 < uVar16) || (0x3fffffff < uVar16 * 2)) {
            uVar16 = 0xfffffffc;
          }
          else {
            uVar16 = uVar16 << 3;
          }
          pvVar8 = operator_new(uVar16);
          pvVar9 = (void *)*in_stack_00000048;
          iVar15 = in_stack_00000048[1] - (int)pvVar9 >> 2;
          pvVar10 = (void *)((int)pvVar8 + iVar15 * 4);
          if (pvVar10 != (void *)0x0) {
            *(uint *)((int)pvVar8 + iVar15 * 4) = (uint)uVar1 + in_stack_00000040;
          }
          if (iVar15 != 0) {
            pvVar8 = memmove(pvVar8,pvVar9,iVar15 * 4);
            pvVar9 = (void *)*in_stack_00000048;
          }
          if (pvVar9 != (void *)0x0) {
            operator_delete(pvVar9);
          }
          *in_stack_00000048 = (int)pvVar8;
          in_stack_00000048[1] = (int)pvVar10 + 4;
          in_stack_00000048[2] = (int)pvVar8 + uVar16;
        }
        else {
          if (piVar13 != (int *)0x0) {
            *piVar13 = (uint)uVar1 + in_stack_00000040;
          }
          in_stack_00000048[1] = (int)(piVar13 + 1);
        }
        puVar14 = (undefined1 *)param_2[1];
        if (puVar14 == (undefined1 *)param_2[2]) {
          uVar16 = (int)puVar14 - *param_2;
          if (uVar16 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_01135ca4("vector::_M_emplace_back_aux");
          }
          if (uVar16 == 0) {
            uVar18 = 1;
          }
          else {
            uVar18 = uVar16 * 2;
            if (uVar18 < uVar16) {
              uVar18 = 0xffffffff;
            }
          }
          pvVar9 = operator_new(uVar18);
          pvVar8 = (void *)*param_2;
          __n = param_2[1] - (int)pvVar8;
          if ((int)pvVar9 + __n == 0) {
            iVar15 = 0;
          }
          else {
            *(char *)((int)pvVar9 + __n) = (char)in_stack_0000002c;
            pvVar8 = (void *)*param_2;
            __n = param_2[1] - (int)pvVar8;
            iVar15 = (int)pvVar9 + __n;
          }
          if (__n != 0) {
            memmove(pvVar9,pvVar8,__n);
            pvVar8 = (void *)*param_2;
          }
          if (pvVar8 != (void *)0x0) {
            operator_delete(pvVar8);
          }
          *param_2 = (int)pvVar9;
          param_2[1] = iVar15 + 1;
          param_2[2] = (int)pvVar9 + uVar18;
        }
        else {
          iVar15 = 0;
          if (puVar14 != (undefined1 *)0x0) {
            *puVar14 = (char)in_stack_0000002c;
            iVar15 = param_2[1];
          }
          param_2[1] = iVar15 + 1;
        }
        uVar24 = uVar24 + 3;
        puVar12 = puVar12 + 3;
      } while (uVar24 < in_stack_00000028);
    }
    if (in_stack_00000034 != 0) {
      FUN_0066f93c(*(undefined4 *)(in_stack_00000024 + 0x14));
    }
    if (in_stack_00000038 != (ushort *)0x0) {
      FUN_0066f93c(*(undefined4 *)(in_stack_00000020 + 0xc));
    }
    piVar13 = uStack00000088;
    if (uStack00000088 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      if (*uStack00000088 == 2) {
        FUN_006ae734(uStack00000088);
      }
      DataMemoryBarrier(0xf);
      do {
        iVar15 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar15 + -1;
      DataMemoryBarrier(0xf);
      if (iVar15 + -1 == 0) {
        FUN_006c68ac(piVar13);
        FUN_001b5a48(piVar13);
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
      for (piVar13 = *(int **)(in_stack_0000004c + 0xd4);
          piVar13 != (int *)(in_stack_0000004c + 0xd4); piVar13 = (int *)*piVar13) {
        if (piVar13 == (int *)0x0) {
          iVar15 = 0;
        }
        else {
          iVar15 = (int)(piVar13 + -1);
        }
        FUN_001a335c(in_stack_00000068,iVar15,in_stack_00000048,in_stack_00000030);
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
    uVar24 = (uint)(0.0 < uStack00000110 * unaff_s16) * (int)(uStack00000110 * unaff_s16) & 0xff |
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
        if (*(uint *)(iVar15 + 0x10) < uVar24) {
          iVar11 = *(int *)(iVar15 + 0xc);
        }
        else {
          iVar11 = *(int *)(iVar15 + 8);
          iVar5 = iVar15;
        }
        iVar15 = iVar11;
      } while (iVar11 != 0);
      if ((iVar4 == iVar5) || (uVar24 < *(uint *)(iVar5 + 0x10))) goto LAB_001a3dd8;
      uStack00000070 = *(ushort *)(iVar5 + 0x14);
    }
    puVar12 = *(ushort **)in_stack_00000180;
    puVar21 = *(ushort **)(in_stack_00000180 + 4);
    iVar15 = (int)puVar21 - (int)puVar12 >> 1;
    if (iVar15 < 1) {
LAB_001a3680:
      in_stack_0000002c = iVar15;
      if (*(ushort **)(in_stack_00000180 + 8) == puVar21) {
        std::vector<unsigned_short,std::allocator<unsigned_short>>::
        _M_emplace_back_aux<unsigned_short_const&>(in_stack_00000180,&uStack00000070);
      }
      else {
        if (puVar21 != (ushort *)0x0) {
          *puVar21 = uStack00000070;
        }
        *(ushort **)(in_stack_00000180 + 4) = puVar21 + 1;
      }
    }
    else {
      in_stack_0000002c = 0;
      uVar1 = *puVar12;
      while (uVar1 != uStack00000070) {
        in_stack_0000002c = in_stack_0000002c + 1;
        if (in_stack_0000002c == iVar15) goto LAB_001a3680;
        puVar12 = puVar12 + 1;
        uVar1 = *puVar12;
      }
    }
    iVar15 = uStack00000080;
    in_stack_00000020 = uStack00000080;
    iVar5 = FUN_0066f7f4(*(int *)(uStack00000080 + 0xc),2,0,
                         *(undefined4 *)(*(int *)(uStack00000080 + 0xc) + 0x14));
    iVar4 = uStack00000080;
    if (iVar5 == 0) {
      in_stack_00000028 = *(uint *)(iVar15 + 0x14);
      in_stack_00000024 = *(int *)(uStack00000080 + 8);
      iVar5 = *(int *)(in_stack_00000024 + 0x14);
      in_stack_00000038 = (ushort *)0x0;
      if (iVar5 != 0) goto LAB_001a3704;
    }
    else {
      in_stack_00000028 = *(uint *)(iVar15 + 0x14);
      in_stack_00000038 = (ushort *)(iVar5 + *(int *)(iVar15 + 0x10));
      in_stack_00000024 = *(int *)(uStack00000080 + 8);
      iVar5 = *(int *)(in_stack_00000024 + 0x14);
      if (iVar5 != 0) goto LAB_001a3704;
      if (in_stack_00000038 != (ushort *)0x0) {
        FUN_0066f93c(*(undefined4 *)(iVar15 + 0xc));
      }
    }
    if (uStack00000088 != (int *)0x0) {
      FUN_00163740();
    }
    goto LAB_001a39a4;
  }
  goto LAB_001a381c;
LAB_001a3704:
  in_stack_00000034 = FUN_0066f7f4(iVar5,2,0,*(undefined4 *)(iVar5 + 0x14));
  if (in_stack_00000034 == 0) {
    in_stack_00000034 = 0;
  }
  else {
    in_stack_00000034 = in_stack_00000034 + *(int *)(in_stack_00000024 + 0x18);
  }
  unaff_r7 = *(int *)(*(int *)(iVar4 + 8) + 8);
  if (0 < unaff_r7) goto code_r0x001a3744;
  goto LAB_001a3864;
code_r0x001a3744:
  unaff_r5 = 0;
  param_3 = (float *)in_stack_00000030[1];
  param_4 = (float *)in_stack_00000030[2];
  unaff_r6 = in_stack_00000030;
  unaff_r8 = in_stack_00000024;
  unaff_r9 = in_stack_00000034;
LAB_001a381c:
  unaff_r4 = (float *)((uint)*(ushort *)(unaff_r8 + 0x22) * unaff_r5 + unaff_r9);
  if (param_3 != param_4) goto code_r0x001a382c;
  iVar15 = (int)param_3 - *unaff_r6 >> 2;
  if (iVar15 * -0x55555555 == 0) {
    uStack00000060 = 0xc;
  }
  else if ((uint)(iVar15 * 0x55555556) < (uint)(iVar15 * -0x55555555)) {
    uStack00000060 = 0xfffffffc;
  }
  else if (in_stack_0000006c < (uint)(iVar15 * 0x55555556)) {
    uStack00000060 = 0xfffffffc;
  }
  else {
    uStack00000060 = iVar15 << 3;
  }
  pfVar7 = operator_new(uStack00000060);
  pvVar9 = (void *)unaff_r6[1];
  pvVar8 = (void *)*unaff_r6;
  param_3 = pfVar7 + 3;
  pfVar17 = pfVar7 + ((int)pvVar9 - (int)pvVar8 >> 2);
  if (pfVar17 != (float *)0x0) {
    *pfVar17 = *unaff_r4;
    pfVar17[1] = unaff_r4[1];
    pfVar17[2] = unaff_r4[2];
  }
  if (pvVar8 == pvVar9) {
    pfVar17 = pfVar7;
  }
  else {
    iVar15 = (int)pvVar8 + 0xc;
    uVar24 = in_stack_00000064 * ((uint)((int)pvVar9 - iVar15) >> 2) & 0x3fffffff;
    do {
      if (param_3 != (float *)&DAT_0000000c) {
        param_3[-3] = *(float *)(iVar15 + -0xc);
        param_3[-2] = *(float *)(iVar15 + -8);
        param_3[-1] = *(float *)(iVar15 + -4);
      }
      iVar15 = iVar15 + 0xc;
      param_3 = param_3 + 3;
    } while (iVar15 != (int)pvVar8 + uVar24 * 0xc + 0x18);
    param_3 = pfVar7 + (uVar24 + 1) * 3 + 3;
    pfVar17 = pfVar7 + (uVar24 + 1) * 3;
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  fVar22 = *pfVar17;
  fVar6 = pfVar17[1];
  param_4 = (float *)((int)pfVar7 + uStack00000060);
  fVar23 = pfVar17[2];
  unaff_r6[2] = (int)param_4;
  *unaff_r6 = (int)pfVar7;
  unaff_r6[1] = (int)param_3;
  goto LAB_001a37a4;
code_r0x001a382c:
  if (param_3 != (float *)0x0) goto code_r0x001a3778;
  fVar22 = fRam00000000;
  fVar23 = _DAT_00000008;
  fVar6 = _DAT_00000004;
  goto LAB_001a379c;
}

