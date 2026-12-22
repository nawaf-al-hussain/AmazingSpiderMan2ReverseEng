// libtasm2.so swingfn_1458c8 @ 0x1458c8

void swingfn_1458c8(void)

{
  int *unaff_r6;
  int in_stack_00000020;
  int in_stack_00000024;
  void *in_stack_00000028;
  int in_stack_00000434;
  
  if (in_stack_00000028 != (void *)0x0) {
    operator_delete(in_stack_00000028);
  }
  FUN_011372fc(in_stack_00000024 + -0xc);
  FUN_011372fc(in_stack_00000020 + -0xc);
  if (in_stack_00000434 != *unaff_r6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

