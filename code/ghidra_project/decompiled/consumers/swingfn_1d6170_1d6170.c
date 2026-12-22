// libtasm2.so swingfn_1d6170 @ 0x1d6170

void swingfn_1d6170(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_stack_00000024;
  undefined4 *in_stack_00000038;
  undefined1 uStack00000050;
  undefined4 in_stack_00000060;
  undefined4 *in_stack_0000008c;
  undefined4 *in_stack_00000094;
  
  *(int *)(unaff_r11 + 0x14) = unaff_r4;
  uVar3 = in_stack_00000094[-3];
  if (uVar3 != 0) {
    if (5 < (int)uVar3) {
      if (uVar3 <= uVar3 - 5) {
                    /* WARNING: Subroutine does not return */
        FUN_01135d2c("basic_string::at");
      }
      if (*(char *)((int)in_stack_00000094 + (uVar3 - 5)) == '.') {
        if (DAT_0135f528 == (void *)0x0) {
          pvVar2 = operator_new(0x21c);
          FUN_001c4fbc();
          DAT_0135f528 = pvVar2;
        }
        uVar3 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
        if ((0 < (int)uVar3) && (*(uint *)(unaff_r4 + 0x60) = uVar3 | 0x80000000, 0 < unaff_r10)) {
          if (DAT_0135f528 == (void *)0x0) {
            pvVar2 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar2;
          }
          iVar4 = (int)DAT_0135f528 + 0x1c8;
          iVar1 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4);
          if (iVar1 != iVar4) {
            *(int *)(*(int *)(iVar1 + 0x14) + 8) = unaff_r10;
          }
        }
        goto LAB_001d5b90;
      }
    }
    if (DAT_0135f528 == (void *)0x0) {
      pvVar2 = operator_new(0x21c);
      FUN_001c4fbc();
      DAT_0135f528 = pvVar2;
    }
    iVar1 = FUN_001d5a38(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
    if ((0 < iVar1) && (*(int *)(unaff_r4 + 0x60) = iVar1, 0 < unaff_r10)) {
      if (DAT_0135f528 == (void *)0x0) {
        pvVar2 = operator_new(0x21c);
        FUN_001c4fbc();
        DAT_0135f528 = pvVar2;
      }
      iVar4 = (int)DAT_0135f528 + 0x1b0;
      iVar1 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
      if (iVar1 != iVar4) {
        *(int *)(*(int *)(iVar1 + 0x14) + 0xc) = unaff_r10;
      }
    }
  }
LAB_001d5b90:
  FUN_0016a450(&uStack00000050);
  FUN_001a88b0();
  if (in_stack_00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_0000008c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000038 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return;
}

