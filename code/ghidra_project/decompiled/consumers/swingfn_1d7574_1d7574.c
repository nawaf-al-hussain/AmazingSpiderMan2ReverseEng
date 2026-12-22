// libtasm2.so swingfn_1d7574 @ 0x1d7574

void swingfn_1d7574(int param_1)

{
  undefined4 unaff_r5;
  int unaff_r8;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_00000094;
  undefined4 *in_stack_0000009c;
  
  if (param_1 != unaff_r8) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = unaff_r5;
  }
  FUN_0016a450();
  FUN_001a88b0();
  if (in_stack_0000009c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000038 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return;
}

