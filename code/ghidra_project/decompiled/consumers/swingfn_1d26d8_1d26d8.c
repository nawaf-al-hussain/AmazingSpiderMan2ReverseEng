// libtasm2.so swingfn_1d26d8 @ 0x1d26d8

void swingfn_1d26d8(void)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r8;
  void *unaff_r9;
  int iVar3;
  int *in_stack_00000008;
  int in_stack_0000000c;
  undefined4 *in_stack_00000020;
  undefined4 *in_stack_00000028;
  int in_stack_00000034;
  void *in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000084;
  
  iVar3 = *(int *)(unaff_r8 + 0x28);
  iVar2 = FUN_001701c4(iVar3 + 0x10);
  if (iVar2 < 0) {
    in_stack_0000003c = iVar3;
    if (iVar3 != 0) {
LAB_001d26bc:
      if (in_stack_0000000c == in_stack_0000003c) goto LAB_001d2628;
      uVar1 = FUN_001701c4();
      uVar1 = uVar1 >> 0x1f;
LAB_001d262c:
      FUN_010f4698(uVar1);
      *(int *)(unaff_r8 + 0x2c) = *(int *)(unaff_r8 + 0x2c) + 1;
      in_stack_00000038 = unaff_r9;
      goto LAB_001d258c;
    }
    in_stack_00000038 = (void *)0x0;
  }
  else {
    FUN_001d1f64();
    if (in_stack_0000003c != 0) {
      if (in_stack_00000038 == (void *)0x0) goto LAB_001d26bc;
LAB_001d2628:
      uVar1 = 1;
      goto LAB_001d262c;
    }
  }
  if (*(undefined4 **)((int)unaff_r9 + 0x10) != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  operator_delete(unaff_r9);
LAB_001d258c:
  *(undefined4 *)((int)in_stack_00000038 + 0x14) = unaff_r4;
  if (in_stack_00000028 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000034 != 0) {
    FUN_00163938();
  }
  if (in_stack_00000020 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000084 != *in_stack_00000008) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

