// libtasm2.so swingfn_1c42d0 @ 0x1c42d0

void swingfn_1c42d0(void)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *in_stack_00000008;
  
  DataMemoryBarrier(0xf);
  if (*(undefined4 **)(unaff_r4 + 0xb0) != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  *(undefined4 *)(unaff_r4 + 0xb0) = in_r3;
  if (in_stack_00000008 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return;
}

