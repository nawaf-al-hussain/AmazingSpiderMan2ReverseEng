// libtasm2.so FUN_001d02b0 @ 0x1d02b0

int * FUN_001d02b0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint __n;
  int iVar2;
  int iVar3;
  void *__s2;
  uint uVar4;
  void *__s1;
  uint uVar5;
  
  if (*(int *)(param_2 + 8) == 0) {
    iVar3 = param_2 + 4;
  }
  else {
    __s1 = (void *)*param_3;
    uVar4 = *(uint *)((int)__s1 + -0xc);
    iVar3 = *(int *)(param_2 + 8);
    while( true ) {
      __s2 = *(void **)(iVar3 + 0x10);
      uVar5 = *(uint *)((int)__s2 + -0xc);
      if (uVar4 < uVar5) {
        __n = uVar4;
      }
      else {
        __n = uVar5;
      }
      iVar1 = memcmp(__s1,__s2,__n);
      if (iVar1 == 0) {
        iVar1 = uVar4 - uVar5;
      }
      if (iVar1 < 0) {
        iVar2 = *(int *)(iVar3 + 8);
      }
      else {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      if (iVar2 == 0) break;
      iVar3 = iVar2;
    }
    iVar2 = iVar3;
    if (iVar1 >= 0) goto LAB_001d033c;
  }
  if (*(int *)(param_2 + 0xc) == iVar3) {
    *param_1 = 0;
    param_1[1] = iVar3;
    return param_1;
  }
  iVar2 = thunk_FUN_010f4534(iVar3);
  __s2 = *(void **)(iVar2 + 0x10);
  __s1 = (void *)*param_3;
  uVar5 = *(uint *)((int)__s2 + -0xc);
  uVar4 = *(uint *)((int)__s1 + -0xc);
  __n = uVar4;
  if (uVar5 <= uVar4) {
    __n = uVar5;
  }
LAB_001d033c:
  iVar1 = memcmp(__s2,__s1,__n);
  if (iVar1 == 0) {
    iVar1 = uVar5 - uVar4;
  }
  if (iVar1 < 0) {
    *param_1 = 0;
    param_1[1] = iVar3;
  }
  else {
    *param_1 = iVar2;
    param_1[1] = 0;
  }
  return param_1;
}

