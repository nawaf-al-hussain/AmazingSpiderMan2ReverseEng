// libtasm2.so swingfn_1d69d8 @ 0x1d69d8

int swingfn_1d69d8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r11;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000030;
  int in_stack_00000038;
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
  
  if (uStack0000008c[-3] != 0) {
    FUN_00173628(unaff_r4 + 0xc,&uStack0000008c);
    if (0 < in_stack_00000090) {
      *(int *)(unaff_r4 + 0x10) = in_stack_00000090;
    }
    FUN_001b63fc();
    FUN_004edf00();
    FUN_00b934b4(unaff_r4 + 0x18);
    FUN_00b94214();
  }
  if (in_stack_00000084._1_1_ != '\0') {
    FUN_001c4b0c(&uStack00000030);
  }
  if (in_stack_00000088 != 0) {
    (**(code **)(*uStack00000030 + 0xec))(uStack00000030,in_stack_00000088,1);
  }
  *(int *)(unaff_r4 + 8) = in_stack_00000074;
  in_stack_00000040 = DAT_0135f5f8 + 1;
  DAT_0135f5f8 = in_stack_00000040;
  piVar2 = (int *)FUN_001d00f4(unaff_r11 + 0x1c4);
  iVar1 = in_stack_00000074;
  *piVar2 = unaff_r4;
  if (in_stack_0000001c == 0) {
    *(int *)(in_stack_00000038 + 0xc) = unaff_r4;
    *(undefined1 **)(in_stack_00000038 + 8) = &LAB_001b086c;
  }
  uVar5 = in_stack_00000094[-3];
  if (uVar5 != 0) {
    if (5 < (int)uVar5) {
      if (uVar5 <= uVar5 - 5) {
                    /* WARNING: Subroutine does not return */
        FUN_01135d2c("basic_string::at");
      }
      if (*(char *)((int)in_stack_00000094 + (uVar5 - 5)) == '.') {
        if (DAT_0135f528 == (void *)0x0) {
          pvVar4 = operator_new(0x21c);
          FUN_001c4fbc();
          DAT_0135f528 = pvVar4;
        }
        uVar5 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000020,1);
        if ((0 < (int)uVar5) && (*(uint *)(unaff_r4 + 0x4c) = uVar5 | 0x80000000, 0 < iVar1)) {
          if (DAT_0135f528 == (void *)0x0) {
            pvVar4 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar4;
          }
          iVar6 = (int)DAT_0135f528 + 0x1c8;
          in_stack_00000098 = uVar5;
          iVar3 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4);
          if (iVar3 != iVar6) {
            *(int *)(*(int *)(iVar3 + 0x14) + 8) = iVar1;
          }
        }
        goto LAB_001d6608;
      }
    }
    if (DAT_0135f528 == (void *)0x0) {
      pvVar4 = operator_new(0x21c);
      FUN_001c4fbc();
      DAT_0135f528 = pvVar4;
    }
    else {
    }
    iVar3 = FUN_001d5a38(DAT_0135f528,in_stack_00000094,in_stack_00000020,1);
    if ((0 < iVar3) && (*(int *)(unaff_r4 + 0x4c) = iVar3, 0 < iVar1)) {
      if (DAT_0135f528 == (void *)0x0) {
        pvVar4 = operator_new(0x21c);
        FUN_001c4fbc();
        DAT_0135f528 = pvVar4;
      }
      iVar6 = (int)DAT_0135f528 + 0x1b0;
      in_stack_00000048 = iVar3;
      iVar3 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
      if (iVar3 != iVar6) {
        *(int *)(*(int *)(iVar3 + 0x14) + 0xc) = iVar1;
      }
    }
  }
LAB_001d6608:
  iVar1 = in_stack_00000040;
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
  return iVar1;
}

