// libtasm2.so swingfn_1a35d4 @ 0x1a35d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swingfn_1a35d4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  void *pvVar7;
  void *pvVar8;
  float *pfVar9;
  size_t __n;
  void *pvVar10;
  int iVar11;
  ushort *puVar12;
  float *pfVar13;
  int *piVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  float *pfVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  ushort *puVar25;
  float fVar26;
  float fVar27;
  uint in_s13;
  uint in_s14;
  uint in_s15;
  float unaff_s16;
  int in_stack_0000001c;
  int iStack00000024;
  uint uStack00000028;
  int *in_stack_00000030;
  int iStack00000034;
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
  
  do {
    uVar23 = in_s14 & 0xff | (in_s13 & 0xff) << 8 | (in_s15 & 0xff) << 0x10;
    if (param_4 == 0) {
LAB_001a3dd8:
      uStack00000070 = 0;
    }
    else {
      iVar16 = param_1;
      do {
        if (*(uint *)(param_4 + 0x10) < uVar23) {
          iVar11 = *(int *)(param_4 + 0xc);
        }
        else {
          iVar11 = *(int *)(param_4 + 8);
          iVar16 = param_4;
        }
        param_4 = iVar11;
      } while (iVar11 != 0);
      if ((param_1 == iVar16) || (uVar23 < *(uint *)(iVar16 + 0x10))) goto LAB_001a3dd8;
      uStack00000070 = *(ushort *)(iVar16 + 0x14);
    }
    puVar12 = *(ushort **)in_stack_00000180;
    puVar25 = *(ushort **)(in_stack_00000180 + 4);
    iVar16 = (int)puVar25 - (int)puVar12 >> 1;
    if (iVar16 < 1) {
LAB_001a3680:
      iVar11 = iVar16;
      if (*(ushort **)(in_stack_00000180 + 8) == puVar25) {
        std::vector<unsigned_short,std::allocator<unsigned_short>>::
        _M_emplace_back_aux<unsigned_short_const&>(in_stack_00000180,&uStack00000070);
      }
      else {
        if (puVar25 != (ushort *)0x0) {
          *puVar25 = uStack00000070;
        }
        *(ushort **)(in_stack_00000180 + 4) = puVar25 + 1;
      }
    }
    else {
      iVar11 = 0;
      uVar1 = *puVar12;
      while (uVar1 != uStack00000070) {
        iVar11 = iVar11 + 1;
        if (iVar11 == iVar16) goto LAB_001a3680;
        puVar12 = puVar12 + 1;
        uVar1 = *puVar12;
      }
    }
    iVar16 = uStack00000080;
    iVar4 = FUN_0066f7f4(*(int *)(uStack00000080 + 0xc),2,0,
                         *(undefined4 *)(*(int *)(uStack00000080 + 0xc) + 0x14));
    iVar22 = uStack00000080;
    if (iVar4 == 0) {
      uStack00000028 = *(uint *)(iVar16 + 0x14);
      iStack00000024 = *(int *)(uStack00000080 + 8);
      iVar4 = *(int *)(iStack00000024 + 0x14);
      puVar12 = (ushort *)0x0;
      if (iVar4 == 0) goto LAB_001a3df8;
LAB_001a3704:
      iStack00000034 = FUN_0066f7f4(iVar4,2,0,*(undefined4 *)(iVar4 + 0x14));
      if (iStack00000034 == 0) {
        iStack00000034 = 0;
      }
      else {
        iStack00000034 = iStack00000034 + *(int *)(iStack00000024 + 0x18);
      }
      iVar22 = *(int *)(*(int *)(iVar22 + 8) + 8);
      if (0 < iVar22) {
        iVar4 = 0;
        pfVar9 = (float *)in_stack_00000030[1];
        pfVar13 = (float *)in_stack_00000030[2];
        do {
          pfVar19 = (float *)((uint)*(ushort *)(iStack00000024 + 0x22) * iVar4 + iStack00000034);
          if (pfVar9 == pfVar13) {
            iVar17 = (int)pfVar9 - *in_stack_00000030 >> 2;
            if (iVar17 * -0x55555555 == 0) {
              uStack00000060 = 0xc;
            }
            else if ((uint)(iVar17 * 0x55555556) < (uint)(iVar17 * -0x55555555)) {
              uStack00000060 = 0xfffffffc;
            }
            else if (in_stack_0000006c < (uint)(iVar17 * 0x55555556)) {
              uStack00000060 = 0xfffffffc;
            }
            else {
              uStack00000060 = iVar17 << 3;
            }
            pfVar6 = operator_new(uStack00000060);
            pvVar7 = (void *)in_stack_00000030[1];
            pvVar8 = (void *)*in_stack_00000030;
            pfVar9 = pfVar6 + 3;
            pfVar13 = pfVar6 + ((int)pvVar7 - (int)pvVar8 >> 2);
            if (pfVar13 != (float *)0x0) {
              *pfVar13 = *pfVar19;
              pfVar13[1] = pfVar19[1];
              pfVar13[2] = pfVar19[2];
            }
            if (pvVar8 == pvVar7) {
              pfVar19 = pfVar6;
            }
            else {
              iVar17 = (int)pvVar8 + 0xc;
              uVar23 = in_stack_00000064 * ((uint)((int)pvVar7 - iVar17) >> 2) & 0x3fffffff;
              do {
                if (pfVar9 != (float *)&DAT_0000000c) {
                  pfVar9[-3] = *(float *)(iVar17 + -0xc);
                  pfVar9[-2] = *(float *)(iVar17 + -8);
                  pfVar9[-1] = *(float *)(iVar17 + -4);
                }
                iVar17 = iVar17 + 0xc;
                pfVar9 = pfVar9 + 3;
              } while (iVar17 != (int)pvVar8 + uVar23 * 0xc + 0x18);
              pfVar9 = pfVar6 + (uVar23 + 1) * 3 + 3;
              pfVar19 = pfVar6 + (uVar23 + 1) * 3;
            }
            if (pvVar8 != (void *)0x0) {
              operator_delete(pvVar8);
            }
            fVar26 = *pfVar19;
            fVar5 = pfVar19[1];
            pfVar13 = (float *)((int)pfVar6 + uStack00000060);
            fVar27 = pfVar19[2];
            in_stack_00000030[2] = (int)pfVar13;
            *in_stack_00000030 = (int)pfVar6;
            in_stack_00000030[1] = (int)pfVar9;
          }
          else {
            if (pfVar9 == (float *)0x0) {
              fVar26 = fRam00000000;
              fVar27 = _DAT_00000008;
              fVar5 = _DAT_00000004;
            }
            else {
              fVar26 = *pfVar19;
              *pfVar9 = fVar26;
              fVar5 = pfVar19[1];
              pfVar9[1] = fVar5;
              fVar27 = pfVar19[2];
              pfVar9[2] = fVar27;
            }
            pfVar9 = pfVar9 + 3;
            in_stack_00000030[1] = (int)pfVar9;
          }
          iVar4 = iVar4 + 1;
          pfVar9[-2] = fVar5 * in_stack_000000a4 + fVar26 * in_stack_00000094 + in_stack_000000c4 +
                       fVar27 * in_stack_000000b4;
          pfVar9[-1] = fVar5 * in_stack_000000a8 + fVar26 * in_stack_00000098 + in_stack_000000c8 +
                       fVar27 * in_stack_000000b8;
          pfVar9[-3] = fVar5 * in_stack_000000a0 + fVar26 * in_stack_00000090 + in_stack_000000c0 +
                       fVar27 * in_stack_000000b0;
        } while (iVar22 != iVar4);
      }
      if (uStack00000028 != 0) {
        uVar23 = 0;
        puVar25 = puVar12;
        do {
          piVar14 = (int *)unaff_r9[1];
          piVar24 = (int *)unaff_r9[2];
          uVar1 = *puVar25;
          if (piVar14 == piVar24) {
            uVar18 = (int)piVar14 - *unaff_r9 >> 2;
            if (uVar18 == 0) {
              uVar18 = 4;
            }
            else if ((uVar18 * 2 < uVar18) || (0x3fffffff < uVar18 * 2)) {
              uVar18 = 0xfffffffc;
            }
            else {
              uVar18 = uVar18 << 3;
            }
            pvVar8 = operator_new(uVar18);
            pvVar7 = (void *)*unaff_r9;
            iVar22 = unaff_r9[1] - (int)pvVar7 >> 2;
            pvVar10 = (void *)((int)pvVar8 + iVar22 * 4);
            if (pvVar10 != (void *)0x0) {
              *(uint *)((int)pvVar8 + iVar22 * 4) = (uint)uVar1 + unaff_r11;
            }
            if (iVar22 != 0) {
              pvVar8 = memmove(pvVar8,pvVar7,iVar22 * 4);
              pvVar7 = (void *)*unaff_r9;
            }
            piVar21 = (int *)((int)pvVar10 + 4);
            if (pvVar7 != (void *)0x0) {
              operator_delete(pvVar7);
            }
            piVar24 = (int *)((int)pvVar8 + uVar18);
            *unaff_r9 = (int)pvVar8;
            unaff_r9[1] = (int)piVar21;
            unaff_r9[2] = (int)piVar24;
          }
          else {
            piVar21 = piVar14 + 1;
            if (piVar14 != (int *)0x0) {
              *piVar14 = (uint)uVar1 + unaff_r11;
            }
            unaff_r9[1] = (int)piVar21;
          }
          uVar1 = puVar25[1];
          if (piVar21 == piVar24) {
            uVar18 = (int)piVar21 - *unaff_r9 >> 2;
            if (uVar18 == 0) {
              uVar18 = 4;
            }
            else if ((uVar18 * 2 < uVar18) || (0x3fffffff < uVar18 * 2)) {
              uVar18 = 0xfffffffc;
            }
            else {
              uVar18 = uVar18 << 3;
            }
            pvVar8 = operator_new(uVar18);
            pvVar7 = (void *)*unaff_r9;
            iVar22 = unaff_r9[1] - (int)pvVar7 >> 2;
            pvVar10 = (void *)((int)pvVar8 + iVar22 * 4);
            if (pvVar10 != (void *)0x0) {
              *(uint *)((int)pvVar8 + iVar22 * 4) = (uint)uVar1 + unaff_r11;
            }
            if (iVar22 != 0) {
              pvVar8 = memmove(pvVar8,pvVar7,iVar22 * 4);
              pvVar7 = (void *)*unaff_r9;
            }
            piVar14 = (int *)((int)pvVar10 + 4);
            if (pvVar7 != (void *)0x0) {
              operator_delete(pvVar7);
            }
            piVar24 = (int *)((int)pvVar8 + uVar18);
            *unaff_r9 = (int)pvVar8;
            unaff_r9[1] = (int)piVar14;
            unaff_r9[2] = (int)piVar24;
          }
          else {
            piVar14 = piVar21 + 1;
            if (piVar21 != (int *)0x0) {
              *piVar21 = (uint)uVar1 + unaff_r11;
            }
            unaff_r9[1] = (int)piVar14;
          }
          uVar1 = puVar25[2];
          if (piVar14 == piVar24) {
            uVar18 = (int)piVar14 - *unaff_r9 >> 2;
            if (uVar18 == 0) {
              uVar18 = 4;
            }
            else if ((uVar18 * 2 < uVar18) || (0x3fffffff < uVar18 * 2)) {
              uVar18 = 0xfffffffc;
            }
            else {
              uVar18 = uVar18 << 3;
            }
            pvVar8 = operator_new(uVar18);
            pvVar7 = (void *)*unaff_r9;
            iVar22 = unaff_r9[1] - (int)pvVar7 >> 2;
            pvVar10 = (void *)((int)pvVar8 + iVar22 * 4);
            if (pvVar10 != (void *)0x0) {
              *(uint *)((int)pvVar8 + iVar22 * 4) = (uint)uVar1 + unaff_r11;
            }
            if (iVar22 != 0) {
              pvVar8 = memmove(pvVar8,pvVar7,iVar22 * 4);
              pvVar7 = (void *)*unaff_r9;
            }
            if (pvVar7 != (void *)0x0) {
              operator_delete(pvVar7);
            }
            *unaff_r9 = (int)pvVar8;
            unaff_r9[1] = (int)pvVar10 + 4;
            unaff_r9[2] = (int)pvVar8 + uVar18;
          }
          else {
            if (piVar14 != (int *)0x0) {
              *piVar14 = (uint)uVar1 + unaff_r11;
            }
            unaff_r9[1] = (int)(piVar14 + 1);
          }
          puVar15 = (undefined1 *)unaff_r10[1];
          if (puVar15 == (undefined1 *)unaff_r10[2]) {
            uVar18 = (int)puVar15 - *unaff_r10;
            if (uVar18 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_01135ca4("vector::_M_emplace_back_aux");
            }
            if (uVar18 == 0) {
              uVar20 = 1;
            }
            else {
              uVar20 = uVar18 * 2;
              if (uVar20 < uVar18) {
                uVar20 = 0xffffffff;
              }
            }
            pvVar7 = operator_new(uVar20);
            pvVar8 = (void *)*unaff_r10;
            __n = unaff_r10[1] - (int)pvVar8;
            if ((int)pvVar7 + __n == 0) {
              iVar22 = 0;
            }
            else {
              *(char *)((int)pvVar7 + __n) = (char)iVar11;
              pvVar8 = (void *)*unaff_r10;
              __n = unaff_r10[1] - (int)pvVar8;
              iVar22 = (int)pvVar7 + __n;
            }
            if (__n != 0) {
              memmove(pvVar7,pvVar8,__n);
              pvVar8 = (void *)*unaff_r10;
            }
            if (pvVar8 != (void *)0x0) {
              operator_delete(pvVar8);
            }
            *unaff_r10 = (int)pvVar7;
            unaff_r10[1] = iVar22 + 1;
            unaff_r10[2] = (int)pvVar7 + uVar20;
          }
          else {
            iVar22 = 0;
            if (puVar15 != (undefined1 *)0x0) {
              *puVar15 = (char)iVar11;
              iVar22 = unaff_r10[1];
            }
            unaff_r10[1] = iVar22 + 1;
          }
          uVar23 = uVar23 + 3;
          puVar25 = puVar25 + 3;
        } while (uVar23 < uStack00000028);
      }
      if (iStack00000034 != 0) {
        FUN_0066f93c(*(undefined4 *)(iStack00000024 + 0x14));
      }
      if (puVar12 != (ushort *)0x0) {
        FUN_0066f93c(*(undefined4 *)(iVar16 + 0xc));
      }
      piVar14 = uStack00000088;
      if (uStack00000088 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        if (*uStack00000088 == 2) {
          FUN_006ae734(uStack00000088);
        }
        DataMemoryBarrier(0xf);
        do {
          iVar16 = *piVar14;
          bVar2 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar2);
        *piVar14 = iVar16 + -1;
        DataMemoryBarrier(0xf);
        if (iVar16 + -1 == 0) {
          FUN_006c68ac(piVar14);
          FUN_001b5a48(piVar14);
        }
      }
    }
    else {
      uStack00000028 = *(uint *)(iVar16 + 0x14);
      puVar12 = (ushort *)(iVar4 + *(int *)(iVar16 + 0x10));
      iStack00000024 = *(int *)(uStack00000080 + 8);
      iVar4 = *(int *)(iStack00000024 + 0x14);
      if (iVar4 != 0) goto LAB_001a3704;
      if (puVar12 != (ushort *)0x0) {
        FUN_0066f93c(*(undefined4 *)(iVar16 + 0xc));
      }
LAB_001a3df8:
      if (uStack00000088 != (int *)0x0) {
        FUN_00163740();
      }
    }
    if (uStack00000080 != 0) {
      FUN_001549ec();
    }
    in_stack_0000001c = in_stack_0000001c + 1;
    if (in_stack_0000001c == in_stack_0000005c) {
      if (in_stack_00000078 != (int *)0x0) {
        FUN_001549ec();
      }
      for (piVar14 = *(int **)(in_stack_0000004c + 0xd4);
          piVar14 != (int *)(in_stack_0000004c + 0xd4); piVar14 = (int *)*piVar14) {
        if (piVar14 == (int *)0x0) {
          iVar16 = 0;
        }
        else {
          iVar16 = (int)(piVar14 + -1);
        }
        FUN_001a335c(in_stack_00000068,iVar16,unaff_r9,in_stack_00000030);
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
    in_s13 = (uint)(0.0 < in_stack_00000114 * unaff_s16) * (int)(in_stack_00000114 * unaff_s16);
    in_s14 = (uint)(0.0 < uStack00000110 * unaff_s16) * (int)(uStack00000110 * unaff_s16);
    in_s15 = (uint)(0.0 < in_stack_00000118 * unaff_s16) * (int)(in_stack_00000118 * unaff_s16);
    param_1 = *in_stack_00000058 + 0x58;
    param_4 = *(int *)(*in_stack_00000058 + 0x5c);
  } while( true );
}

