// libtasm2.so swingfn_1d01b8 @ 0x1d01b8

int swingfn_1d01b8(void *param_1)

{
  bool bVar1;
  void *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  void *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char in_NG;
  char in_OV;
  void *in_stack_00000000;
  void *in_stack_00000004;
  
  if (in_NG == in_OV) {
    FUN_001d004c();
    param_1 = in_stack_00000004;
    if (in_stack_00000004 == (void *)0x0) {
      operator_delete(unaff_r4);
      unaff_r4 = in_stack_00000000;
      goto LAB_001d01f8;
    }
LAB_001d01d0:
    if ((in_stack_00000000 == (void *)0x0) && (unaff_r7 != param_1)) {
      unaff_r8 = *(int *)((int)unaff_r4 + 0x10);
      unaff_r9 = *(int *)((int)param_1 + 0x10);
      goto LAB_001d0244;
    }
    bVar1 = true;
  }
  else {
    if (*(int *)(unaff_r5 + 0xc) != 0) {
      in_stack_00000000 = param_1;
      goto LAB_001d01d0;
    }
LAB_001d0244:
    bVar1 = unaff_r8 < unaff_r9;
  }
  FUN_010f4698(bVar1);
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_001d01f8:
  return (int)unaff_r4 + 0x14;
}

