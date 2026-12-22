// libtasm2.so swingfn_1d6910 @ 0x1d6910

int swingfn_1d6910(void)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  code *in_r3;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int unaff_r11;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000030;
  int *in_stack_00000038;
  int in_stack_00000040;
  int in_stack_00000048;
  undefined4 in_stack_00000060;
  int in_stack_00000074;
  undefined4 in_stack_00000084;
  int in_stack_00000088;
  undefined4 uStack0000008c;
  int in_stack_00000090;
  undefined4 *in_stack_00000094;
  uint in_stack_00000098;
  
  (*in_r3)();
  (**(code **)(*in_stack_00000038 + 0x14))(in_stack_00000038,0);
  (**(code **)(*in_stack_00000038 + 0x48))(in_stack_00000038,in_stack_0000001c);
  pvVar2 = operator_new(0x50);
  FUN_001b4bb8();
  FUN_001c5b80(pvVar2,&uStack00000030);
  *(undefined1 *)((int)pvVar2 + 5) = 0;
  *(undefined4 *)((int)pvVar2 + 0x40) = 0;
  *(char *)((int)pvVar2 + 4) = (char)in_stack_0000001c;
  iVar3 = FUN_001b63c4();
  FUN_001c5b80((int)pvVar2 + 0x44,*(int *)(*(int *)(iVar3 + 0x34c) + 0x18) + 4);
  if (in_stack_00000038 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar7 = (int *)((int)in_stack_00000038 + *(int *)(*in_stack_00000038 + -0xc) + 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
  }
  in_stack_00000098 = *(uint *)((int)pvVar2 + 0x48);
  *(int **)((int)pvVar2 + 0x48) = in_stack_00000038;
  FUN_001c4a94();
  if (uStack0000008c[-3] != 0) {
    FUN_00173628((int)pvVar2 + 0xc,&uStack0000008c);
    if (0 < in_stack_00000090) {
      *(int *)((int)pvVar2 + 0x10) = in_stack_00000090;
    }
    FUN_001b63fc();
    FUN_004edf00();
    FUN_00b934b4((int)pvVar2 + 0x18);
    FUN_00b94214();
  }
  if (in_stack_00000084._1_1_ != '\0') {
    FUN_001c4b0c(&uStack00000030);
  }
  if (in_stack_00000088 != 0) {
    (**(code **)(*uStack00000030 + 0xec))(uStack00000030,in_stack_00000088,1);
  }
  *(int *)((int)pvVar2 + 8) = in_stack_00000074;
  in_stack_00000040 = DAT_0135f5f8 + 1;
  DAT_0135f5f8 = in_stack_00000040;
  puVar4 = (undefined4 *)FUN_001d00f4(unaff_r11 + 0x1c4);
  iVar3 = in_stack_00000074;
  *puVar4 = pvVar2;
  if (in_stack_0000001c == 0) {
    in_stack_00000038[3] = (int)pvVar2;
    in_stack_00000038[2] = (int)&LAB_001b086c;
  }
  uVar8 = in_stack_00000094[-3];
  if (uVar8 != 0) {
    if (5 < (int)uVar8) {
      if (uVar8 <= uVar8 - 5) {
                    /* WARNING: Subroutine does not return */
        FUN_01135d2c("basic_string::at");
      }
      if (*(char *)((int)in_stack_00000094 + (uVar8 - 5)) == '.') {
        if (DAT_0135f528 == (void *)0x0) {
          pvVar6 = operator_new(0x21c);
          FUN_001c4fbc();
          DAT_0135f528 = pvVar6;
        }
        uVar8 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000020,1);
        if ((0 < (int)uVar8) && (*(uint *)((int)pvVar2 + 0x4c) = uVar8 | 0x80000000, 0 < iVar3)) {
          if (DAT_0135f528 == (void *)0x0) {
            pvVar2 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar2;
          }
          iVar9 = (int)DAT_0135f528 + 0x1c8;
          in_stack_00000098 = uVar8;
          iVar5 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4);
          if (iVar5 != iVar9) {
            *(int *)(*(int *)(iVar5 + 0x14) + 8) = iVar3;
          }
        }
        goto LAB_001d6608;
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
    if ((0 < iVar5) && (*(int *)((int)pvVar2 + 0x4c) = iVar5, 0 < iVar3)) {
      if (DAT_0135f528 == (void *)0x0) {
        pvVar2 = operator_new(0x21c);
        FUN_001c4fbc();
        DAT_0135f528 = pvVar2;
      }
      iVar9 = (int)DAT_0135f528 + 0x1b0;
      in_stack_00000048 = iVar5;
      iVar5 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
      if (iVar5 != iVar9) {
        *(int *)(*(int *)(iVar5 + 0x14) + 0xc) = iVar3;
      }
    }
  }
LAB_001d6608:
  iVar3 = in_stack_00000040;
  FUN_001c4a94();
  FUN_00174e24();
  FUN_0016a450(&uStack00000030);
  FUN_001a88b0();
  if (in_stack_00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (uStack0000008c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return iVar3;
}

