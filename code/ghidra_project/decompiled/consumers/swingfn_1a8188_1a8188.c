// libtasm2.so swingfn_1a8188 @ 0x1a8188

undefined4 swingfn_1a8188(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  undefined4 *puVar11;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined1 in_CY;
  int in_stack_00000014;
  undefined4 *puStack00000018;
  int in_stack_00000020;
  uint uStack00000024;
  int in_stack_00000028;
  undefined4 *in_stack_00000030;
  undefined4 uStack00000034;
  int in_stack_0000003c;
  undefined4 uStack00000040;
  int *in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  int in_stack_00000050;
  
  do {
    if ((bool)in_CY) {
      FUN_0016abfc(&uStack0000004c);
      if (in_stack_00000030 != &DAT_0135eddc) {
        FUN_0018d1c8();
      }
      if (in_stack_0000003c != 0) {
        FUN_00163938();
      }
      return 1;
    }
    uStack00000040 = (int *)0x0;
    in_stack_00000044 = (int *)0x0;
    in_stack_00000048 = 0;
    uStack00000034 = FUN_001910c0(*(int *)(param_4 + param_3 * 4) + -0xc);
    FUN_001a7b88(unaff_r5,&uStack00000040,&uStack00000034);
    if (uStack00000034 + -0xc != in_stack_00000014) {
      FUN_0018d1c8();
    }
    puVar12 = (undefined4 *)unaff_r5[1];
    if (puVar12 == (undefined4 *)unaff_r5[2]) {
      iVar8 = (int)puVar12 - *unaff_r5 >> 2;
      uVar4 = iVar8 * -0x55555555;
      if (uVar4 == 0) {
        uStack00000024 = 1;
LAB_001a8220:
        uVar4 = uStack00000024 * 0xc;
      }
      else {
        uStack00000024 = iVar8 * 0x55555556;
        if (uStack00000024 < uVar4) {
          uVar4 = 0xfffffffc;
          uStack00000024 = 0x15555555;
        }
        else {
          if (uStack00000024 < 0x15555556) goto LAB_001a8220;
          uStack00000024 = 0x15555555;
          uVar4 = 0xfffffffc;
        }
      }
      puVar12 = operator_new(uVar4);
      pvVar9 = (void *)*unaff_r5;
      pvVar10 = (void *)unaff_r5[1];
      iVar8 = (int)pvVar10 - (int)pvVar9 >> 2;
      puVar16 = puVar12 + iVar8;
      if (puVar16 != (undefined4 *)0x0) {
        puVar12[iVar8] = 0;
        puVar16[1] = 0;
        puVar16[2] = 0;
        uVar4 = (int)in_stack_00000044 - (int)uStack00000040 >> 2;
        if (uVar4 == 0) {
          uVar4 = 0;
          piVar3 = (int *)0x0;
        }
        else {
          if (0x3fffffff < uVar4) {
LAB_001a861c:
                    /* WARNING: Subroutine does not return */
            FUN_01135a28();
          }
          uVar4 = uVar4 << 2;
          piVar3 = operator_new(uVar4);
        }
        piVar15 = in_stack_00000044;
        puVar12[iVar8] = piVar3;
        puVar16[1] = piVar3;
        puVar16[2] = (int)piVar3 + uVar4;
        for (piVar14 = uStack00000040; piVar14 != piVar15; piVar14 = piVar14 + 1) {
          if (piVar3 != (int *)0x0) {
            iVar8 = *piVar14;
            if (*(int *)(iVar8 + -4) < 0) {
              iVar8 = FUN_0018d5f4(iVar8 + -0xc,0);
            }
            else if (iVar8 + -0xc != in_stack_00000028) {
              piVar7 = (int *)(iVar8 + -4);
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = *piVar7 + 1;
              DataMemoryBarrier(0xf);
            }
            *piVar3 = iVar8;
          }
          piVar3 = piVar3 + 1;
        }
        pvVar9 = (void *)*unaff_r5;
        pvVar10 = (void *)unaff_r5[1];
        puVar16[1] = piVar3;
      }
      if (pvVar9 == pvVar10) {
        puStack00000018 = puVar12 + 3;
      }
      else {
        pvVar5 = (void *)((int)pvVar9 + 0xc);
        pvVar2 = pvVar5;
        puVar11 = puVar12;
        pvVar17 = pvVar5;
        puVar16 = puVar12;
        while( true ) {
          pvVar6 = pvVar2;
          if (puVar11 != (undefined4 *)0x0) {
            *puVar16 = 0;
            puVar16[1] = 0;
            puVar11[2] = 0;
            *puVar16 = *(undefined4 *)((int)pvVar17 + -0xc);
            *(undefined4 *)((int)pvVar17 + -0xc) = 0;
            uVar13 = puVar11[1];
            puVar11[1] = *(undefined4 *)((int)pvVar9 + 4);
            *(undefined4 *)((int)pvVar9 + 4) = uVar13;
            uVar13 = puVar11[2];
            puVar11[2] = *(undefined4 *)((int)pvVar9 + 8);
            *(undefined4 *)((int)pvVar9 + 8) = uVar13;
          }
          puVar11 = puVar11 + 3;
          pvVar17 = (void *)((int)pvVar17 + 0xc);
          if (pvVar6 == pvVar10) break;
          pvVar2 = (void *)((int)pvVar6 + 0xc);
          pvVar9 = pvVar6;
          puVar16 = puVar16 + 3;
        }
        pvVar9 = (void *)*unaff_r5;
        pvVar10 = (void *)unaff_r5[1];
        puStack00000018 =
             puVar12 + ((in_stack_00000020 * ((uint)((int)pvVar6 - (int)pvVar5) >> 2) & 0x3fffffff)
                       + 1) * 3 + 3;
        if (pvVar9 != pvVar10) {
          iVar8 = (int)pvVar9 + 0x4c;
          do {
            piVar3 = *(int **)(iVar8 + -0x4c);
            piVar14 = *(int **)(iVar8 + -0x48);
            HintPreloadData(iVar8);
            if (piVar3 != piVar14) {
              do {
                piVar15 = piVar3 + 1;
                if (*piVar3 + -0xc != unaff_r6) {
                  FUN_0018d1c8();
                }
                piVar3 = piVar15;
              } while (piVar14 != piVar15);
              piVar3 = *(int **)(iVar8 + -0x4c);
            }
            if (piVar3 != (int *)0x0) {
              operator_delete(piVar3);
            }
            pvVar9 = (void *)(iVar8 + -0x40);
            iVar8 = iVar8 + 0xc;
          } while (pvVar10 != pvVar9);
          pvVar9 = (void *)*unaff_r5;
        }
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      *unaff_r5 = (int)puVar12;
      unaff_r5[1] = (int)puStack00000018;
      unaff_r5[2] = (int)(puVar12 + uStack00000024 * 3);
    }
    else {
      if (puVar12 == (undefined4 *)0x0) {
        iVar8 = 0;
      }
      else {
        puVar12[1] = 0;
        *puVar12 = 0;
        puVar12[2] = 0;
        uVar4 = (int)in_stack_00000044 - (int)uStack00000040 >> 2;
        if (uVar4 == 0) {
          piVar3 = (int *)0x0;
          uVar4 = 0;
        }
        else {
          if (0x3fffffff < uVar4) goto LAB_001a861c;
          uVar4 = uVar4 << 2;
          piVar3 = operator_new(uVar4);
        }
        piVar15 = in_stack_00000044;
        *puVar12 = piVar3;
        puVar12[1] = piVar3;
        puVar12[2] = (int)piVar3 + uVar4;
        for (piVar14 = uStack00000040; piVar14 != piVar15; piVar14 = piVar14 + 1) {
          if (piVar3 != (int *)0x0) {
            iVar8 = *piVar14;
            if (*(int *)(iVar8 + -4) < 0) {
              iVar8 = FUN_0018d5f4(iVar8 + -0xc,0);
            }
            else if (iVar8 + -0xc != unaff_r7) {
              piVar7 = (int *)(iVar8 + -4);
              DataMemoryBarrier(0xf);
              do {
                bVar1 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar1);
              *piVar7 = *piVar7 + 1;
              DataMemoryBarrier(0xf);
            }
            *piVar3 = iVar8;
          }
          piVar3 = piVar3 + 1;
        }
        iVar8 = unaff_r5[1];
        puVar12[1] = piVar3;
      }
      unaff_r5[1] = iVar8 + 0xc;
    }
    piVar14 = in_stack_00000044;
    iVar8 = (int)in_stack_00000044 - (int)uStack00000040 >> 2;
    piVar3 = uStack00000040;
    if (unaff_r5[5] < iVar8) {
      unaff_r5[5] = iVar8;
    }
    else {
      unaff_r5[5] = unaff_r5[5];
    }
    while (piVar14 != piVar3) {
      piVar15 = piVar3 + 1;
      iVar8 = *piVar3;
      piVar3 = piVar15;
      if (iVar8 + -0xc != unaff_r4) {
        FUN_0018d1c8();
      }
    }
    if (uStack00000040 != (int *)0x0) {
      operator_delete(uStack00000040);
    }
    param_3 = unaff_r8 + 1;
    in_CY = (uint)(in_stack_00000050 - uStack0000004c >> 2) <= param_3;
    param_4 = uStack0000004c;
    unaff_r8 = param_3;
  } while( true );
}

