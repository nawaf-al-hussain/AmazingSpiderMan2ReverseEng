// libtasm2.so swingfn_1a0b44 @ 0x1a0b44

void swingfn_1a0b44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r5;
  int unaff_r9;
  int unaff_r10;
  undefined4 uStack00000004;
  undefined4 in_stack_0000000c;
  undefined4 *puStack00000010;
  undefined **ppuStack0000001c;
  undefined1 uStack00000024;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  
  uStack00000004 = param_4;
  puStack00000010 = (undefined4 *)param_4;
  ppuStack0000001c = (undefined **)param_3;
  FUN_01113a28();
  in_stack_00000040 = unaff_r9 + 0xc;
  in_stack_0000003c = 0x18;
  ppuStack0000001c = &PTR_FUN_01300250;
  FUN_010f3b64();
  *(uint *)(&uStack00000024 + *(int *)(unaff_r10 + -0xc)) =
       *(uint *)(&uStack00000024 + *(int *)(unaff_r10 + -0xc)) | 1;
  FUN_01129184((int)register0x00000054 + 0x18,in_stack_0000000c);
  FUN_00174740();
  puStack00000010 = (undefined4 *)uStack00000004;
  ppuStack0000001c = &PTR_FUN_01300250;
  if (in_stack_00000040 + -0xc != unaff_r9) {
    FUN_0018d1c8();
  }
  ppuStack0000001c = (undefined **)(unaff_r5 + 8);
  FUN_01116f68();
  puStack00000010 = &DAT_013002bc;
  FUN_010f67d8();
  return;
}

