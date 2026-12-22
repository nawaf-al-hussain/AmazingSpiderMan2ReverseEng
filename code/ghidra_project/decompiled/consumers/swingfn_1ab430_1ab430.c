// libtasm2.so swingfn_1ab430 @ 0x1ab430

int swingfn_1ab430(void)

{
  int iVar1;
  uint uVar2;
  void *unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int in_stack_00000000;
  int in_stack_00000004;
  
  iVar1 = FUN_001701c4(unaff_r6 + 0x10);
  if (iVar1 < 0) {
    in_stack_00000000 = 0;
    if (unaff_r6 == 0) goto LAB_001ab30c;
LAB_001ab448:
    if (unaff_r9 != unaff_r6) {
      uVar2 = FUN_001701c4();
      uVar2 = uVar2 >> 0x1f;
      goto LAB_001ab3bc;
    }
  }
  else {
    FUN_001aa3b0();
    if (in_stack_00000004 == 0) {
LAB_001ab30c:
      FUN_001aa47c((int)unaff_r4 + 0x14,*(undefined4 *)((int)unaff_r4 + 0x1c));
      if (*(undefined4 **)((int)unaff_r4 + 0x10) != &DAT_0135eddc) {
        FUN_0018d1c8();
      }
      operator_delete(unaff_r4);
      return in_stack_00000000 + 0x14;
    }
    unaff_r6 = in_stack_00000004;
    if (in_stack_00000000 == 0) goto LAB_001ab448;
  }
  uVar2 = 1;
LAB_001ab3bc:
  FUN_010f4698(uVar2);
  *(int *)(unaff_r8 + 0x14) = *(int *)(unaff_r8 + 0x14) + 1;
  return (int)unaff_r4 + 0x14;
}

