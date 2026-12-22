// libtasm2.so swingfn_1d6728 @ 0x1d6728

int swingfn_1d6728(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int in_r12;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  undefined4 uStack00000030;
  undefined4 uStack00000038;
  int in_stack_00000040;
  int in_stack_00000048;
  int *in_stack_00000050;
  undefined4 in_stack_00000060;
  int in_stack_00000074;
  undefined4 in_stack_00000084;
  int in_stack_00000088;
  undefined4 uStack0000008c;
  int in_stack_00000090;
  undefined4 *in_stack_00000094;
  uint in_stack_00000098;
  
  do {
    puVar2 = (undefined4 *)FUN_001b1cb4(0xc,0,in_r12 + 0x1d6734,0);
    piVar10 = (int *)unaff_r5[2];
    if (piVar10 == (int *)0x0) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
      }
    }
    else {
      DataMemoryBarrier(0xf);
      piVar7 = (int *)((int)piVar10 + *(int *)(*piVar10 + -0xc) + 4);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
      if (puVar2 != (undefined4 *)0x0) {
        iVar8 = *piVar10;
        *puVar2 = unaff_r10;
        puVar2[1] = unaff_r10;
        iVar8 = *(int *)(iVar8 + -0xc);
        puVar2[2] = piVar10;
        DataMemoryBarrier(0xf);
        piVar7 = (int *)((int)piVar10 + iVar8 + 4);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar8 = *(int *)(*piVar10 + -0xc);
      DataMemoryBarrier(0xf);
      iVar5 = (int)piVar10 + iVar8;
      piVar7 = (int *)(iVar5 + 4);
      do {
        iVar11 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 + -1 == 0) {
        (**(code **)(*(int *)((int)piVar10 + iVar8) + 8))(iVar5);
        (**(code **)(*(int *)((int)piVar10 + iVar8) + 4))(iVar5);
      }
    }
    FUN_010f4d00(puVar2);
    unaff_r5 = (int *)*unaff_r5;
  } while ((int *)unaff_r9 != unaff_r5);
  if (in_stack_00000050 != unaff_r6) {
    iVar8 = 0;
    piVar10 = in_stack_00000050;
    do {
      piVar10 = (int *)*piVar10;
      iVar8 = iVar8 + 1;
    } while (piVar10 != unaff_r6);
    if (iVar8 == 1) {
      uVar3 = (**(code **)(*(int *)in_stack_00000050[2] + 0x44))();
      FUN_001c5c34(&uStack00000038,uVar3);
      if (uStack00000038 == (int *)0x0) {
        iVar8 = -1;
      }
      else {
        (**(code **)(*uStack00000030 + 0xb8))(uStack00000030,in_stack_00000020);
        iVar8 = FUN_001b63c4();
        piVar10 = *(int **)(*(int *)(*(int *)(iVar8 + 0x34c) + 0x18) + 4);
        (**(code **)(*piVar10 + 0x68))(piVar10,&uStack00000030);
        (**(code **)(*uStack00000038 + 0x14))(uStack00000038,0);
        (**(code **)(*uStack00000038 + 0x48))(uStack00000038,in_stack_0000001c);
        pvVar4 = operator_new(0x50);
        FUN_001b4bb8();
        FUN_001c5b80(pvVar4,&uStack00000030);
        *(undefined1 *)((int)pvVar4 + 5) = 0;
        *(undefined4 *)((int)pvVar4 + 0x40) = 0;
        *(char *)((int)pvVar4 + 4) = (char)in_stack_0000001c;
        iVar8 = FUN_001b63c4();
        FUN_001c5b80((int)pvVar4 + 0x44,*(int *)(*(int *)(iVar8 + 0x34c) + 0x18) + 4);
        if (uStack00000038 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar10 = (int *)((int)uStack00000038 + *(int *)(*uStack00000038 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
          DataMemoryBarrier(0xf);
        }
        in_stack_00000098 = *(uint *)((int)pvVar4 + 0x48);
        *(int **)((int)pvVar4 + 0x48) = uStack00000038;
        FUN_001c4a94(unaff_r8);
        if (uStack0000008c[-3] != 0) {
          FUN_00173628((int)pvVar4 + 0xc,&uStack0000008c);
          if (0 < in_stack_00000090) {
            *(int *)((int)pvVar4 + 0x10) = in_stack_00000090;
          }
          uVar3 = FUN_001b63fc();
          FUN_004edf00(unaff_r8,uVar3,uStack0000008c,in_stack_00000020);
          FUN_00b934b4((int)pvVar4 + 0x18,unaff_r8);
          FUN_00b94214(unaff_r8);
        }
        if (in_stack_00000084._1_1_ != '\0') {
          FUN_001c4b0c(&uStack00000030);
        }
        if (in_stack_00000088 != 0) {
          (**(code **)(*uStack00000030 + 0xec))(uStack00000030,in_stack_00000088,1);
        }
        *(int *)((int)pvVar4 + 8) = in_stack_00000074;
        in_stack_00000040 = DAT_0135f5f8 + 1;
        DAT_0135f5f8 = in_stack_00000040;
        puVar2 = (undefined4 *)FUN_001d00f4(in_stack_00000024 + 0x1c4);
        iVar8 = in_stack_00000074;
        *puVar2 = pvVar4;
        if (in_stack_0000001c == 0) {
          uStack00000038[3] = (int)pvVar4;
          uStack00000038[2] = (int)&LAB_001b086c;
        }
        uVar9 = in_stack_00000094[-3];
        if (uVar9 != 0) {
          if (5 < (int)uVar9) {
            if (uVar9 <= uVar9 - 5) {
                    /* WARNING: Subroutine does not return */
              FUN_01135d2c("basic_string::at");
            }
            if (*(char *)((int)in_stack_00000094 + (uVar9 - 5)) == '.') {
              if (DAT_0135f528 == (void *)0x0) {
                pvVar6 = operator_new(0x21c);
                FUN_001c4fbc();
                DAT_0135f528 = pvVar6;
              }
              uVar9 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000020,1);
              if ((0 < (int)uVar9) &&
                 (*(uint *)((int)pvVar4 + 0x4c) = uVar9 | 0x80000000, 0 < iVar8)) {
                if (DAT_0135f528 == (void *)0x0) {
                  pvVar4 = operator_new(0x21c);
                  FUN_001c4fbc();
                  DAT_0135f528 = pvVar4;
                }
                iVar11 = (int)DAT_0135f528 + 0x1c8;
                in_stack_00000098 = uVar9;
                iVar5 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4,unaff_r8);
                if (iVar5 != iVar11) {
                  *(int *)(*(int *)(iVar5 + 0x14) + 8) = iVar8;
                }
              }
              goto LAB_001d6a64;
            }
          }
          if (DAT_0135f528 == (void *)0x0) {
            pvVar6 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar6;
          }
          else {
          }
          iVar5 = FUN_001d5a38(DAT_0135f528,in_stack_00000094,in_stack_00000020,1);
          if ((0 < iVar5) && (*(int *)((int)pvVar4 + 0x4c) = iVar5, 0 < iVar8)) {
            if (DAT_0135f528 == (void *)0x0) {
              pvVar4 = operator_new(0x21c);
              FUN_001c4fbc();
              DAT_0135f528 = pvVar4;
            }
            iVar11 = (int)DAT_0135f528 + 0x1b0;
            in_stack_00000048 = iVar5;
            iVar5 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
            if (iVar5 != iVar11) {
              *(int *)(*(int *)(iVar5 + 0x14) + 0xc) = iVar8;
            }
          }
        }
LAB_001d6a64:
        iVar8 = in_stack_00000040;
      }
      FUN_001c4a94(&uStack00000038);
      goto LAB_001d6608;
    }
  }
  iVar8 = -1;
LAB_001d6608:
  FUN_00174e24();
  FUN_0016a450(&uStack00000030);
  FUN_001a88b0(unaff_r7,in_stack_00000060);
  if (in_stack_00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (uStack0000008c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return iVar8;
}

