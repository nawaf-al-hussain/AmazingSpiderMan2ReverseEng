// libtasm2.so swingfn_1d1fb4 @ 0x1d1fb4

void swingfn_1d1fb4(void *param_1,void *param_2)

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
  undefined4 *in_stack_00000004;
  
  while( true ) {
    iVar1 = memcmp(param_1,param_2,unaff_r10);
    if (iVar1 == 0) {
      iVar1 = unaff_r6 - unaff_r11;
    }
    if (iVar1 < 0) {
      iVar2 = *(int *)(unaff_r4 + 8);
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 0xc);
    }
    if (iVar2 == 0) break;
    param_2 = *(void **)(iVar2 + 0x10);
    unaff_r11 = *(uint *)((int)param_2 + -0xc);
    param_1 = unaff_r7;
    unaff_r4 = iVar2;
    unaff_r5 = param_2;
    if (unaff_r6 < unaff_r11) {
      unaff_r10 = unaff_r6;
    }
    else {
      unaff_r10 = unaff_r11;
    }
  }
  iVar2 = unaff_r4;
  if (iVar1 < 0) {
    if (*(int *)(unaff_r9 + 0xc) == unaff_r4) {
      *unaff_r8 = 0;
      unaff_r8[1] = unaff_r4;
      return;
    }
    iVar2 = thunk_FUN_010f4534(unaff_r4);
    unaff_r5 = *(void **)(iVar2 + 0x10);
    unaff_r7 = (void *)*in_stack_00000004;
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

