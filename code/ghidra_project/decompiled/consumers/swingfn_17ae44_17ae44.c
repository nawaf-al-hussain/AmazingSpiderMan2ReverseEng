// libtasm2.so swingfn_17ae44 @ 0x17ae44

void swingfn_17ae44(void *param_1)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int unaff_r4;
  void *unaff_r5;
  uint unaff_r6;
  void *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  uint uVar3;
  undefined4 *in_stack_00000004;
  
  while( true ) {
    uVar3 = *(uint *)((int)unaff_r5 + -0xc);
    if (unaff_r6 < uVar3) {
      __n = unaff_r6;
    }
    else {
      __n = uVar3;
    }
    iVar1 = memcmp(param_1,unaff_r5,__n);
    if (iVar1 == 0) {
      iVar1 = unaff_r6 - uVar3;
    }
    if (iVar1 < 0) {
      iVar2 = *(int *)(unaff_r4 + 8);
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 0xc);
    }
    if (iVar2 == 0) break;
    unaff_r5 = *(void **)(iVar2 + 0x10);
    param_1 = unaff_r7;
    unaff_r4 = iVar2;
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
    uVar3 = *(uint *)((int)unaff_r5 + -0xc);
    unaff_r6 = *(uint *)((int)unaff_r7 + -0xc);
    __n = unaff_r6;
    if (uVar3 <= unaff_r6) {
      __n = uVar3;
    }
  }
  iVar1 = memcmp(unaff_r5,unaff_r7,__n);
  if (iVar1 == 0) {
    iVar1 = uVar3 - unaff_r6;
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

