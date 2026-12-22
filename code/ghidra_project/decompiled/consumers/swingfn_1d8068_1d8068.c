// libtasm2.so swingfn_1d8068 @ 0x1d8068

int swingfn_1d8068(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  int *in_stack_00000024;
  int in_stack_00000028;
  undefined4 uStack00000038;
  undefined4 uStack00000040;
  int in_stack_00000048;
  undefined4 uStack00000050;
  int iStack00000058;
  int *in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_00000078;
  undefined4 uStack00000088;
  int in_stack_0000008c;
  undefined4 in_stack_0000009c;
  int in_stack_000000a0;
  undefined4 uStack000000a4;
  int in_stack_000000a8;
  undefined4 *in_stack_000000ac;
  int *in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined1 uStack000000bc;
  undefined4 in_stack_000000c4;
  
  FUN_001cf2d0(&uStack00000088);
  FUN_001ce988();
  FUN_001a8690(&uStack000000bc,in_stack_000000c4);
  piVar2 = DAT_0135f770;
  if (uStack00000088 < *(int *)(unaff_r11 + 0x16c)) {
    iVar10 = -1;
    goto LAB_001d7900;
  }
  pcVar11 = *(code **)(*DAT_0135f770 + 0x108);
  iVar10 = FUN_001b63c4();
  (*pcVar11)(&uStack00000038,piVar2,*(undefined4 *)(*(int *)(iVar10 + 0x34c) + 8));
  if (uStack00000038 == (int *)0x0) {
    iVar10 = -1;
  }
  else {
    piVar2 = (int *)FUN_00764948();
    piVar14 = (int *)*piVar2;
    iStack00000058 = (int)&iStack00000058;
    in_stack_0000005c = &iStack00000058;
    if (piVar14 == piVar2) {
LAB_001d7b94:
      iVar10 = -1;
    }
    else {
      do {
        puVar3 = (undefined4 *)FUN_001b1cb4(0xc,0,"No Name",0);
        piVar12 = (int *)piVar14[2];
        if (piVar12 == (int *)0x0) {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
          }
        }
        else {
          DataMemoryBarrier(0xf);
          piVar8 = (int *)((int)piVar12 + *(int *)(*piVar12 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          DataMemoryBarrier(0xf);
          if (puVar3 != (undefined4 *)0x0) {
            iVar10 = *piVar12;
            *puVar3 = 0;
            puVar3[1] = 0;
            iVar10 = *(int *)(iVar10 + -0xc);
            puVar3[2] = piVar12;
            DataMemoryBarrier(0xf);
            piVar8 = (int *)((int)piVar12 + iVar10 + 4);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = *piVar8 + 1;
            DataMemoryBarrier(0xf);
          }
          iVar10 = *(int *)(*piVar12 + -0xc);
          DataMemoryBarrier(0xf);
          iVar6 = (int)piVar12 + iVar10;
          piVar8 = (int *)(iVar6 + 4);
          do {
            iVar13 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar13 + -1;
          DataMemoryBarrier(0xf);
          if (iVar13 + -1 == 0) {
            (**(code **)(*(int *)((int)piVar12 + iVar10) + 8))(iVar6);
            (**(code **)(*(int *)((int)piVar12 + iVar10) + 4))(iVar6);
          }
        }
        FUN_010f4d00(puVar3,&iStack00000058);
        piVar14 = (int *)*piVar14;
      } while (piVar2 != piVar14);
      if ((int *)iStack00000058 == &iStack00000058) goto LAB_001d7b94;
      iVar10 = 0;
      piVar2 = (int *)iStack00000058;
      do {
        piVar2 = (int *)*piVar2;
        iVar10 = iVar10 + 1;
      } while (piVar2 != &iStack00000058);
      if (iVar10 != 1) goto LAB_001d7b94;
      uVar4 = (**(code **)(**(int **)(iStack00000058 + 8) + 0x44))();
      FUN_001c5c34(&uStack00000040,uVar4);
      if (uStack00000040 == (int *)0x0) {
        iVar10 = -1;
      }
      else {
        (**(code **)(*(int *)*in_stack_00000024 + 0x68))((int *)*in_stack_00000024,&uStack00000038);
        (**(code **)(*uStack00000040 + 0x14))(uStack00000040,0);
        (**(code **)(*uStack00000040 + 0x48))(uStack00000040,in_stack_00000028);
        pvVar5 = operator_new(0x50);
        FUN_001b4bb8();
        FUN_001c5b80(pvVar5,&uStack00000038);
        *(undefined1 *)((int)pvVar5 + 5) = 0;
        *(undefined4 *)((int)pvVar5 + 0x40) = 0;
        *(char *)((int)pvVar5 + 4) = (char)in_stack_00000028;
        FUN_001c5b80((int)pvVar5 + 0x44,in_stack_00000024);
        if (uStack00000040 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar2 = (int *)((int)uStack00000040 + *(int *)(*uStack00000040 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
          DataMemoryBarrier(0xf);
        }
        in_stack_000000b0 = *(int **)((int)pvVar5 + 0x48);
        *(int **)((int)pvVar5 + 0x48) = uStack00000040;
        FUN_001c4a94(unaff_r8);
        if (uStack000000a4[-3] != 0) {
          FUN_00173628((int)pvVar5 + 0xc,&uStack000000a4);
          iVar10 = *in_stack_00000024;
          if (0 < in_stack_000000a8) {
            *(int *)((int)pvVar5 + 0x10) = in_stack_000000a8;
          }
          uStack00000060 = (int *)0x0;
          in_stack_00000064 = 0;
          in_stack_00000068 = 0;
          if (iVar10 != 0) {
            FUN_001638a4(unaff_r8);
            uStack00000060 = in_stack_000000b0;
            in_stack_00000064 = in_stack_000000b4;
            in_stack_00000068 = in_stack_000000b8;
          }
          uVar4 = FUN_001b63fc();
          FUN_004edf00(unaff_r8,uVar4,uStack000000a4,&uStack00000060);
          FUN_00b934b4((int)pvVar5 + 0x18,unaff_r8);
          FUN_00b94214(unaff_r8);
        }
        if (in_stack_0000009c._1_1_ != '\0') {
          FUN_001c4b0c(&uStack00000038);
          iVar10 = FUN_001b63c4();
          piVar2 = (int *)*in_stack_00000024;
          if (piVar2 != *(int **)(*(int *)(*(int *)(iVar10 + 0x34c) + 0x18) + 4)) {
            (**(code **)(*piVar2 + 0xbc))(piVar2,0,0);
          }
        }
        if (in_stack_000000a0 != 0) {
          (**(code **)(*uStack00000038 + 0xec))(uStack00000038,in_stack_000000a0,1);
        }
        *(int *)((int)pvVar5 + 8) = in_stack_0000008c;
        in_stack_00000048 = DAT_0135f5f8 + 1;
        DAT_0135f5f8 = in_stack_00000048;
        puVar3 = (undefined4 *)FUN_001d00f4(unaff_r11 + 0x1c4);
        *puVar3 = pvVar5;
        if (in_stack_00000028 == 0) {
          uStack00000040[3] = (int)pvVar5;
          uStack00000040[2] = (int)&LAB_001b086c;
        }
        FUN_0016abbc(&uStack00000050,in_stack_00000024);
        iVar10 = in_stack_0000008c;
        uVar9 = in_stack_000000ac[-3];
        if (uVar9 != 0) {
          if (5 < (int)uVar9) {
            if (uVar9 <= uVar9 - 5) {
                    /* WARNING: Subroutine does not return */
              FUN_01135d2c("basic_string::at");
            }
            if (*(char *)((int)in_stack_000000ac + (uVar9 - 5)) == '.') {
              if (DAT_0135f528 == (void *)0x0) {
                pvVar7 = operator_new(0x21c);
                FUN_001c4fbc();
                DAT_0135f528 = pvVar7;
              }
              pvVar7 = DAT_0135f528;
              in_stack_000000b0 = uStack00000050;
              if (uStack00000050 != (int *)0x0) {
                DataMemoryBarrier(0xf);
                piVar2 = (int *)((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10) + 4);
                do {
                  bVar1 = (bool)hasExclusiveAccess(piVar2);
                } while (!bVar1);
                *piVar2 = *piVar2 + 1;
                DataMemoryBarrier(0xf);
              }
              piVar2 = (int *)FUN_001d783c(pvVar7,in_stack_000000ac,unaff_r8,1);
              if (in_stack_000000b0 != (int *)0x0) {
                FUN_001549ec((int)in_stack_000000b0 + *(int *)(*in_stack_000000b0 + -0x10));
              }
              if ((0 < (int)piVar2) &&
                 (*(uint *)((int)pvVar5 + 0x4c) = (uint)piVar2 | 0x80000000, 0 < iVar10)) {
                if (DAT_0135f528 == (void *)0x0) {
                  pvVar5 = operator_new(0x21c);
                  FUN_001c4fbc();
                  DAT_0135f528 = pvVar5;
                }
                iVar13 = (int)DAT_0135f528 + 0x1c8;
                in_stack_000000b0 = piVar2;
                iVar6 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4,unaff_r8);
                if (iVar6 != iVar13) {
                  *(int *)(*(int *)(iVar6 + 0x14) + 8) = iVar10;
                }
              }
              goto LAB_001d7d44;
            }
          }
          if (DAT_0135f528 == (void *)0x0) {
            pvVar7 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar7;
          }
          pvVar7 = DAT_0135f528;
          in_stack_000000b0 = uStack00000050;
          if (uStack00000050 != (int *)0x0) {
            DataMemoryBarrier(0xf);
            piVar2 = (int *)((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10) + 4);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = *piVar2 + 1;
            DataMemoryBarrier(0xf);
          }
          piVar2 = (int *)FUN_001d6cd4(pvVar7,in_stack_000000ac,unaff_r8,1);
          if (in_stack_000000b0 != (int *)0x0) {
            FUN_001549ec((int)in_stack_000000b0 + *(int *)(*in_stack_000000b0 + -0x10));
          }
          if ((0 < (int)piVar2) && (*(int **)((int)pvVar5 + 0x4c) = piVar2, 0 < iVar10)) {
            if (DAT_0135f528 == (void *)0x0) {
              pvVar5 = operator_new(0x21c);
              FUN_001c4fbc();
              DAT_0135f528 = pvVar5;
            }
            iVar13 = (int)DAT_0135f528 + 0x1b0;
            uStack00000060 = piVar2;
            iVar6 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
            if (iVar6 != iVar13) {
              *(int *)(*(int *)(iVar6 + 0x14) + 0xc) = iVar10;
            }
          }
        }
LAB_001d7d44:
        FUN_0016a450(&uStack00000050);
        iVar10 = in_stack_00000048;
      }
      FUN_001c4a94(&uStack00000040);
    }
    FUN_00174e24(&iStack00000058);
  }
  FUN_0016a450(&uStack00000038);
LAB_001d7900:
  FUN_001a88b0(unaff_r7,in_stack_00000078);
  if (in_stack_000000ac != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (uStack000000a4 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return iVar10;
}

