// libtasm2.so swingfn_1cfb58 @ 0x1cfb58

void swingfn_1cfb58(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  void *unaff_r5;
  uint unaff_r6;
  void *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  size_t unaff_r10;
  uint unaff_r11;
  
  iVar2 = unaff_r4;
  if (param_3 != 0) {
    if (*(int *)(unaff_r9 + 0xc) == unaff_r4) {
      *unaff_r8 = 0;
      unaff_r8[1] = unaff_r4;
      return;
    }
    iVar2 = thunk_FUN_010f4534();
    unaff_r5 = *(void **)(iVar2 + 0x10);
    unaff_r7 = (void *)*param_6;
    unaff_r11 = *(uint *)((int)unaff_r5 + -0xc);
    unaff_r6 = *(uint *)((int)unaff_r7 + -0xc);
    unaff_r10 = unaff_r6;
    if (unaff_r11 <= unaff_r6) {
      unaff_r10 = unaff_r11;
    }
  }
  iVar1 = memcmp(unaff_r5,unaff_r7,unaff_r10);
  if (iVar1 == 0) {
    iVar1 = unaff_r11 - unaff_r6;
  }
  if (iVar1 < 0) {
    *unaff_r8 = 0;
    unaff_r8[1] = unaff_r4;
  }
  else {
    *unaff_r8 = iVar2;
    unaff_r8[1] = 0;
  }
  return;
}

