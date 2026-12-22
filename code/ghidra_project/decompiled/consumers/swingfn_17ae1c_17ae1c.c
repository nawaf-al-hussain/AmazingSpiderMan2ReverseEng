// libtasm2.so swingfn_17ae1c @ 0x17ae1c

void swingfn_17ae1c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint __n;
  int iVar2;
  int unaff_r4;
  void *__s2;
  uint uVar3;
  void *__s1;
  int *unaff_r8;
  int unaff_r9;
  uint uVar4;
  undefined4 *puStack00000004;
  
  puStack00000004 = param_3;
  if (unaff_r4 == 0) {
    unaff_r4 = param_2 + 4;
  }
  else {
    __s1 = (void *)*param_3;
    uVar3 = *(uint *)((int)__s1 + -0xc);
    while( true ) {
      __s2 = *(void **)(unaff_r4 + 0x10);
      uVar4 = *(uint *)((int)__s2 + -0xc);
      if (uVar3 < uVar4) {
        __n = uVar3;
      }
      else {
        __n = uVar4;
      }
      iVar1 = memcmp(__s1,__s2,__n);
      if (iVar1 == 0) {
        iVar1 = uVar3 - uVar4;
      }
      if (iVar1 < 0) {
        iVar2 = *(int *)(unaff_r4 + 8);
      }
      else {
        iVar2 = *(int *)(unaff_r4 + 0xc);
      }
      if (iVar2 == 0) break;
      unaff_r4 = iVar2;
    }
    iVar2 = unaff_r4;
    if (iVar1 >= 0) goto LAB_0017ae94;
  }
  if (*(int *)(unaff_r9 + 0xc) == unaff_r4) {
    *unaff_r8 = 0;
    unaff_r8[1] = unaff_r4;
    return;
  }
  iVar2 = thunk_FUN_010f4534(unaff_r4);
  __s2 = *(void **)(iVar2 + 0x10);
  __s1 = (void *)*puStack00000004;
  uVar4 = *(uint *)((int)__s2 + -0xc);
  uVar3 = *(uint *)((int)__s1 + -0xc);
  __n = uVar3;
  if (uVar4 <= uVar3) {
    __n = uVar4;
  }
LAB_0017ae94:
  iVar1 = memcmp(__s2,__s1,__n);
  if (iVar1 == 0) {
    iVar1 = uVar4 - uVar3;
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

