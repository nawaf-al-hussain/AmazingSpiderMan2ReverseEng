// libtasm2.so swingfn_1799e0 @ 0x1799e0

void swingfn_1799e0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint *unaff_r6;
  int *unaff_r7;
  uint uVar3;
  
  if (*(int *)(param_2 + 0xc) == unaff_r4) {
    *unaff_r7 = 0;
    unaff_r7[1] = unaff_r4;
    return;
  }
  iVar1 = thunk_FUN_010f4534();
  uVar3 = *(uint *)(iVar1 + 0x10);
  uVar2 = *unaff_r6;
  if (uVar2 == uVar3) {
    uVar2 = unaff_r6[1];
    uVar3 = *(uint *)(iVar1 + 0x14);
    if (uVar3 == uVar2) goto LAB_001799b0;
  }
  if (uVar3 < uVar2) {
    *unaff_r7 = 0;
    unaff_r7[1] = unaff_r4;
    return;
  }
LAB_001799b0:
  *unaff_r7 = iVar1;
  unaff_r7[1] = 0;
  return;
}

