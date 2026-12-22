// libtasm2.so swingfn_1b10f8 @ 0x1b10f8

void swingfn_1b10f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r6;
  int *unaff_r8;
  bool in_ZR;
  int in_stack_00000204;
  
  if (in_ZR) {
    param_2 = *(undefined4 *)(unaff_r6 + 4);
    iVar1 = *(int *)(unaff_r6 + 0xc);
  }
  else {
    iVar1 = unaff_r6 + 1;
  }
  FUN_00fc5288(iVar1,param_2);
  *(undefined1 *)(unaff_r6 + 0x14) = 1;
  *(uint *)(unaff_r6 + 0x10) = *(uint *)(unaff_r6 + 0x10) & 0xff800000 | 0x7fffff;
  if (in_stack_00000204 != *unaff_r8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

