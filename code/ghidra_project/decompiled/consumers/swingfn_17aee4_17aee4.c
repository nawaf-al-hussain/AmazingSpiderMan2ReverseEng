// libtasm2.so swingfn_17aee4 @ 0x17aee4

void swingfn_17aee4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint __n;
  undefined4 unaff_r4;
  uint uVar2;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  uint uVar3;
  
  uVar3 = *(uint *)((int)*(void **)(param_1 + 0x10) + -0xc);
  uVar2 = *(uint *)((int)*param_4 + -0xc);
  if (uVar2 < uVar3) {
    __n = uVar2;
  }
  else {
    __n = uVar3;
  }
  iVar1 = memcmp(*(void **)(param_1 + 0x10),(void *)*param_4,__n);
  if (iVar1 == 0) {
    iVar1 = uVar3 - uVar2;
  }
  if (iVar1 < 0) {
    *unaff_r8 = 0;
    unaff_r8[1] = unaff_r4;
  }
  else {
    *unaff_r8 = unaff_r9;
    unaff_r8[1] = 0;
  }
  return;
}

