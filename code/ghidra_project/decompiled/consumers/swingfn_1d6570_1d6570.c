// libtasm2.so swingfn_1d6570 @ 0x1d6570

int swingfn_1d6570(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int in_r3;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int unaff_r11;
  undefined4 *puStack00000014;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000030;
  undefined4 uStack00000038;
  int in_stack_00000040;
  int in_stack_00000048;
  undefined4 uStack00000050;
  undefined4 *in_stack_00000054;
  undefined1 uStack00000058;
  undefined4 in_stack_00000060;
  int in_stack_0000006c;
  undefined1 uStack00000070;
  int iStack00000074;
  undefined4 uStack00000078;
  int iStack0000007c;
  undefined4 uStack00000080;
  char cStack00000084;
  char cStack00000085;
  int iStack00000088;
  undefined4 uStack0000008c;
  int in_stack_00000090;
  undefined4 *in_stack_00000094;
  undefined4 uStack00000098;
  undefined1 uStack000000a4;
  undefined4 in_stack_000000ac;
  
  puStack00000014 = &uStack0000008c;
  cStack00000084 = (char)in_r3;
  iStack00000074 = 0x1e;
  uStack00000078 = 0xffffffff;
  uStack00000080 = 0xffffffff;
  _uStack00000070 = in_r3;
  iStack0000007c = in_r3;
  cStack00000085 = cStack00000084;
  iStack00000088 = in_r3;
  FUN_00159cb4(puStack00000014,&DAT_0119d13e,&uStack00000098);
  in_stack_00000094 = &DAT_0135eddc;
  in_stack_00000090 = -1;
  FUN_001d59b8(&uStack00000058,&DAT_0135f5a4);
  if (in_stack_0000006c != 0) {
    FUN_00159cb4(&uStack00000050);
    uVar4 = FUN_001aa2e0(&DAT_0135f594,&uStack00000050);
    FUN_001d55ec(&uStack00000098,uVar4);
    if (uStack00000050 != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    FUN_001cf2d0(&uStack00000070,&uStack00000098);
    FUN_001ce988(&uStack00000098);
    FUN_001a8690(&uStack000000a4,in_stack_000000ac);
  }
  piVar2 = DAT_0135f770;
  if (_uStack00000070 < *(int *)(unaff_r11 + 0x16c)) {
    iVar10 = -1;
    goto LAB_001d6608;
  }
  pcVar11 = *(code **)(*DAT_0135f770 + 0x108);
  iVar10 = FUN_001b63c4();
  (*pcVar11)(&uStack00000030,piVar2,*(undefined4 *)(*(int *)(iVar10 + 0x34c) + 8));
  if (uStack00000030 == (int *)0x0) {
    iVar10 = -1;
  }
  else {
    piVar2 = (int *)FUN_00764948();
    piVar14 = (int *)*piVar2;
    uStack00000050 = &uStack00000050;
    in_stack_00000054 = &uStack00000050;
    if (piVar14 == piVar2) {
LAB_001d689c:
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
        FUN_010f4d00(puVar3,&uStack00000050);
        piVar14 = (int *)*piVar14;
      } while (piVar2 != piVar14);
      if (uStack00000050 == &uStack00000050) goto LAB_001d689c;
      iVar10 = 0;
      puVar3 = uStack00000050;
      do {
        puVar3 = (undefined4 *)*puVar3;
        iVar10 = iVar10 + 1;
      } while (puVar3 != &uStack00000050);
      if (iVar10 != 1) goto LAB_001d689c;
      uVar4 = (**(code **)(*(int *)uStack00000050[2] + 0x44))();
      FUN_001c5c34(&uStack00000038,uVar4);
      if (uStack00000038 == (int *)0x0) {
        iVar10 = -1;
      }
      else {
        (**(code **)(*uStack00000030 + 0xb8))(uStack00000030,in_stack_00000020);
        iVar10 = FUN_001b63c4();
        piVar2 = *(int **)(*(int *)(*(int *)(iVar10 + 0x34c) + 0x18) + 4);
        (**(code **)(*piVar2 + 0x68))(piVar2,&uStack00000030);
        (**(code **)(*uStack00000038 + 0x14))(uStack00000038,0);
        (**(code **)(*uStack00000038 + 0x48))(uStack00000038,in_stack_0000001c);
        pvVar5 = operator_new(0x50);
        FUN_001b4bb8();
        FUN_001c5b80(pvVar5,&uStack00000030);
        *(undefined1 *)((int)pvVar5 + 5) = 0;
        *(undefined4 *)((int)pvVar5 + 0x40) = 0;
        *(char *)((int)pvVar5 + 4) = (char)in_stack_0000001c;
        iVar10 = FUN_001b63c4();
        FUN_001c5b80((int)pvVar5 + 0x44,*(int *)(*(int *)(iVar10 + 0x34c) + 0x18) + 4);
        if (uStack00000038 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar2 = (int *)((int)uStack00000038 + *(int *)(*uStack00000038 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
          DataMemoryBarrier(0xf);
        }
        uStack00000098 = *(uint *)((int)pvVar5 + 0x48);
        *(int **)((int)pvVar5 + 0x48) = uStack00000038;
        FUN_001c4a94(&uStack00000098);
        if (uStack0000008c[-3] != 0) {
          FUN_00173628((int)pvVar5 + 0xc,&uStack0000008c);
          if (0 < in_stack_00000090) {
            *(int *)((int)pvVar5 + 0x10) = in_stack_00000090;
          }
          uVar4 = FUN_001b63fc();
          FUN_004edf00(&uStack00000098,uVar4,uStack0000008c,in_stack_00000020);
          FUN_00b934b4((int)pvVar5 + 0x18,&uStack00000098);
          FUN_00b94214(&uStack00000098);
        }
        if (cStack00000085 != '\0') {
          FUN_001c4b0c(&uStack00000030);
        }
        if (iStack00000088 != 0) {
          (**(code **)(*uStack00000030 + 0xec))(uStack00000030,iStack00000088,1);
        }
        *(int *)((int)pvVar5 + 8) = iStack00000074;
        in_stack_00000040 = DAT_0135f5f8 + 1;
        DAT_0135f5f8 = in_stack_00000040;
        puVar3 = (undefined4 *)FUN_001d00f4(unaff_r11 + 0x1c4);
        iVar10 = iStack00000074;
        *puVar3 = pvVar5;
        if (in_stack_0000001c == 0) {
          uStack00000038[3] = (int)pvVar5;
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
                pvVar7 = operator_new(0x21c);
                FUN_001c4fbc();
                DAT_0135f528 = pvVar7;
              }
              uVar9 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000020,1);
              if ((0 < (int)uVar9) &&
                 (*(uint *)((int)pvVar5 + 0x4c) = uVar9 | 0x80000000, 0 < iVar10)) {
                if (DAT_0135f528 == (void *)0x0) {
                  pvVar5 = operator_new(0x21c);
                  FUN_001c4fbc();
                  DAT_0135f528 = pvVar5;
                }
                iVar13 = (int)DAT_0135f528 + 0x1c8;
                uStack00000098 = uVar9;
                iVar6 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4,&uStack00000098);
                if (iVar6 != iVar13) {
                  *(int *)(*(int *)(iVar6 + 0x14) + 8) = iVar10;
                }
              }
              goto LAB_001d6a64;
            }
          }
          if (DAT_0135f528 == (void *)0x0) {
            pvVar7 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar7;
          }
          else {
          }
          iVar6 = FUN_001d5a38(DAT_0135f528,in_stack_00000094,in_stack_00000020,1);
          if ((0 < iVar6) && (*(int *)((int)pvVar5 + 0x4c) = iVar6, 0 < iVar10)) {
            if (DAT_0135f528 == (void *)0x0) {
              pvVar5 = operator_new(0x21c);
              FUN_001c4fbc();
              DAT_0135f528 = pvVar5;
            }
            iVar13 = (int)DAT_0135f528 + 0x1b0;
            in_stack_00000048 = iVar6;
            iVar6 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
            if (iVar6 != iVar13) {
              *(int *)(*(int *)(iVar6 + 0x14) + 0xc) = iVar10;
            }
          }
        }
LAB_001d6a64:
        iVar10 = in_stack_00000040;
      }
      FUN_001c4a94(&uStack00000038);
    }
    FUN_00174e24(&uStack00000050);
  }
  FUN_0016a450(&uStack00000030);
LAB_001d6608:
  FUN_001a88b0(&uStack00000058,in_stack_00000060);
  if (in_stack_00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (uStack0000008c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return iVar10;
}

