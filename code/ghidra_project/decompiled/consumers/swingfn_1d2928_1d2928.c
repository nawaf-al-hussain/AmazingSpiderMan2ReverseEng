// libtasm2.so swingfn_1d2928 @ 0x1d2928

void swingfn_1d2928(undefined4 param_1,int param_2)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int *unaff_r5;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined4 *in_stack_00000010;
  
  while (unaff_r10 != unaff_r5) {
    piVar2 = unaff_r5 + 1;
    iVar1 = *unaff_r5;
    unaff_r5 = piVar2;
    if (iVar1 + -0xc != unaff_r11) {
      FUN_001b5b18();
    }
  }
  if ((void *)*unaff_r4 != (void *)0x0) {
    operator_delete((void *)*unaff_r4);
  }
  unaff_r4[2] = unaff_r8 + unaff_r9;
  *unaff_r4 = unaff_r8;
  unaff_r4[1] = param_2;
  if (in_stack_00000010 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  FUN_001d206c();
  return;
}

