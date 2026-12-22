// libtasm2.so swingfn_1a0d80 @ 0x1a0d80

void swingfn_1a0d80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r9;
  int unaff_lr;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000018;
  undefined4 uStack0000003c;
  
  uStack0000003c = 0x18;
  uStack00000008 = param_3;
  FUN_010f3b64();
  thunk_FUN_01128d2c(&uStack00000018,in_stack_0000000c);
  FUN_00174740();
  if (unaff_lr + -0xc != unaff_r9) {
    FUN_0018d1c8();
  }
  FUN_01116f68();
  uStack00000018 = &DAT_01300294;
  FUN_010f67d8();
  return;
}

