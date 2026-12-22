// libtasm2.so swingfn_1d7b30 @ 0x1d7b30

int swingfn_1d7b30(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_r4;
  int iVar10;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  undefined4 unaff_r10;
  int *in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 uStack00000040;
  int in_stack_00000048;
  undefined4 uStack00000050;
  int *in_stack_00000058;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_00000078;
  int in_stack_0000008c;
  undefined4 in_stack_0000009c;
  int in_stack_000000a0;
  undefined4 uStack000000a4;
  int in_stack_000000a8;
  undefined4 *in_stack_000000ac;
  int *in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  
  while( true ) {
    if (unaff_r4 == (int *)0x0) {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
    }
    else {
      DataMemoryBarrier(0xf);
      piVar8 = (int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 4);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = *piVar8 + 1;
      DataMemoryBarrier(0xf);
      if (unaff_r7 != (undefined4 *)0x0) {
        iVar7 = *unaff_r4;
        *unaff_r7 = unaff_r10;
        unaff_r7[1] = unaff_r10;
        iVar7 = *(int *)(iVar7 + -0xc);
        unaff_r7[2] = unaff_r4;
        DataMemoryBarrier(0xf);
        piVar8 = (int *)((int)unaff_r4 + iVar7 + 4);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
        DataMemoryBarrier(0xf);
      }
      iVar7 = *(int *)(*unaff_r4 + -0xc);
      DataMemoryBarrier(0xf);
      iVar5 = (int)unaff_r4 + iVar7;
      piVar8 = (int *)(iVar5 + 4);
      do {
        iVar10 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar10 + -1;
      DataMemoryBarrier(0xf);
      if (iVar10 + -1 == 0) {
        (**(code **)(*(int *)((int)unaff_r4 + iVar7) + 8))(iVar5);
        (**(code **)(*(int *)((int)unaff_r4 + iVar7) + 4))(iVar5);
      }
    }
    FUN_010f4d00(unaff_r7);
    unaff_r5 = (int *)*unaff_r5;
    if ((int *)unaff_r9 == unaff_r5) break;
    param_1 = (undefined4 *)FUN_001b1cb4(0xc);
    unaff_r4 = (int *)unaff_r5[2];
    unaff_r7 = param_1;
  }
  if (in_stack_00000058 != unaff_r6) {
    iVar7 = 0;
    piVar8 = in_stack_00000058;
    do {
      piVar8 = (int *)*piVar8;
      iVar7 = iVar7 + 1;
    } while (piVar8 != unaff_r6);
    if (iVar7 == 1) {
      uVar2 = (**(code **)(*(int *)in_stack_00000058[2] + 0x44))();
      FUN_001c5c34(&uStack00000040,uVar2);
      if (uStack00000040 == (int *)0x0) {
        iVar7 = -1;
      }
      else {
        (**(code **)(*(int *)*in_stack_00000024 + 0x68))((int *)*in_stack_00000024,&uStack00000038);
        (**(code **)(*uStack00000040 + 0x14))(uStack00000040,0);
        (**(code **)(*uStack00000040 + 0x48))(uStack00000040,in_stack_00000028);
        pvVar3 = operator_new(0x50);
        FUN_001b4bb8();
        FUN_001c5b80(pvVar3,&uStack00000038);
        *(undefined1 *)((int)pvVar3 + 5) = 0;
        *(undefined4 *)((int)pvVar3 + 0x40) = 0;
        *(char *)((int)pvVar3 + 4) = (char)in_stack_00000028;
        FUN_001c5b80((int)pvVar3 + 0x44,in_stack_00000024);
        if (uStack00000040 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar8 = (int *)((int)uStack00000040 + *(int *)(*uStack00000040 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
        }
        in_stack_000000b0 = *(int **)((int)pvVar3 + 0x48);
        *(int **)((int)pvVar3 + 0x48) = uStack00000040;
        FUN_001c4a94(in_stack_00000034);
        if (uStack000000a4[-3] != 0) {
          FUN_00173628((int)pvVar3 + 0xc,&uStack000000a4);
          iVar7 = *in_stack_00000024;
          if (0 < in_stack_000000a8) {
            *(int *)((int)pvVar3 + 0x10) = in_stack_000000a8;
          }
          uStack00000060 = (int *)0x0;
          in_stack_00000064 = 0;
          in_stack_00000068 = 0;
          if (iVar7 != 0) {
            FUN_001638a4(in_stack_00000034);
            uStack00000060 = in_stack_000000b0;
            in_stack_00000064 = in_stack_000000b4;
            in_stack_00000068 = in_stack_000000b8;
          }
          uVar2 = FUN_001b63fc();
          FUN_004edf00(in_stack_00000034,uVar2,uStack000000a4,&uStack00000060);
          FUN_00b934b4((int)pvVar3 + 0x18,in_stack_00000034);
          FUN_00b94214(in_stack_00000034);
        }
        if (in_stack_0000009c._1_1_ != '\0') {
          FUN_001c4b0c(&uStack00000038);
          iVar7 = FUN_001b63c4();
          piVar8 = (int *)*in_stack_00000024;
          if (piVar8 != *(int **)(*(int *)(*(int *)(iVar7 + 0x34c) + 0x18) + 4)) {
            (**(code **)(*piVar8 + 0xbc))(piVar8,0,0);
          }
        }
        if (in_stack_000000a0 != 0) {
          (**(code **)(*uStack00000038 + 0xec))(uStack00000038,in_stack_000000a0,1);
        }
        *(int *)((int)pvVar3 + 8) = in_stack_0000008c;
        in_stack_00000048 = DAT_0135f5f8 + 1;
        DAT_0135f5f8 = in_stack_00000048;
        puVar4 = (undefined4 *)FUN_001d00f4(in_stack_0000002c + 0x1c4);
        *puVar4 = pvVar3;
        if (in_stack_00000028 == 0) {
          uStack00000040[3] = (int)pvVar3;
          uStack00000040[2] = (int)&LAB_001b086c;
        }
        FUN_0016abbc(&uStack00000050,in_stack_00000024);
        iVar7 = in_stack_0000008c;
        uVar9 = in_stack_000000ac[-3];
        if (uVar9 != 0) {
          if (5 < (int)uVar9) {
            if (uVar9 <= uVar9 - 5) {
                    /* WARNING: Subroutine does not return */
              FUN_01135d2c("basic_string::at");
            }
            if (*(char *)((int)in_stack_000000ac + (uVar9 - 5)) == '.') {
              if (DAT_0135f528 == (void *)0x0) {
                pvVar6 = operator_new(0x21c);
                FUN_001c4fbc();
                DAT_0135f528 = pvVar6;
              }
              pvVar6 = DAT_0135f528;
              in_stack_000000b0 = uStack00000050;
              if (uStack00000050 != (int *)0x0) {
                DataMemoryBarrier(0xf);
                piVar8 = (int *)((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10) + 4);
                do {
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = *piVar8 + 1;
                DataMemoryBarrier(0xf);
              }
              piVar8 = (int *)FUN_001d783c(pvVar6,in_stack_000000ac,in_stack_00000034,1);
              if (in_stack_000000b0 != (int *)0x0) {
                FUN_001549ec((int)in_stack_000000b0 + *(int *)(*in_stack_000000b0 + -0x10));
              }
              if ((0 < (int)piVar8) &&
                 (*(uint *)((int)pvVar3 + 0x4c) = (uint)piVar8 | 0x80000000, 0 < iVar7)) {
                if (DAT_0135f528 == (void *)0x0) {
                  pvVar3 = operator_new(0x21c);
                  FUN_001c4fbc();
                  DAT_0135f528 = pvVar3;
                }
                iVar10 = (int)DAT_0135f528 + 0x1c8;
                in_stack_000000b0 = piVar8;
                iVar5 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4,in_stack_00000034);
                if (iVar5 != iVar10) {
                  *(int *)(*(int *)(iVar5 + 0x14) + 8) = iVar7;
                }
              }
              goto LAB_001d7d44;
            }
          }
          if (DAT_0135f528 == (void *)0x0) {
            pvVar6 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar6;
          }
          pvVar6 = DAT_0135f528;
          in_stack_000000b0 = uStack00000050;
          if (uStack00000050 != (int *)0x0) {
            DataMemoryBarrier(0xf);
            piVar8 = (int *)((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10) + 4);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = *piVar8 + 1;
            DataMemoryBarrier(0xf);
          }
          piVar8 = (int *)FUN_001d6cd4(pvVar6,in_stack_000000ac,in_stack_00000034,1);
          if (in_stack_000000b0 != (int *)0x0) {
            FUN_001549ec((int)in_stack_000000b0 + *(int *)(*in_stack_000000b0 + -0x10));
          }
          if ((0 < (int)piVar8) && (*(int **)((int)pvVar3 + 0x4c) = piVar8, 0 < iVar7)) {
            if (DAT_0135f528 == (void *)0x0) {
              pvVar3 = operator_new(0x21c);
              FUN_001c4fbc();
              DAT_0135f528 = pvVar3;
            }
            iVar10 = (int)DAT_0135f528 + 0x1b0;
            uStack00000060 = piVar8;
            iVar5 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
            if (iVar5 != iVar10) {
              *(int *)(*(int *)(iVar5 + 0x14) + 0xc) = iVar7;
            }
          }
        }
LAB_001d7d44:
        FUN_0016a450(&uStack00000050);
        iVar7 = in_stack_00000048;
      }
      FUN_001c4a94(&uStack00000040);
      goto LAB_001d7900;
    }
  }
  iVar7 = -1;
LAB_001d7900:
  FUN_00174e24();
  FUN_0016a450(&uStack00000038);
  FUN_001a88b0(in_stack_00000030,in_stack_00000078);
  if (in_stack_000000ac != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (uStack000000a4 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return iVar7;
}

