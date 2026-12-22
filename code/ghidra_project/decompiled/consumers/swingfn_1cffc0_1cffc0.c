// libtasm2.so swingfn_1cffc0 @ 0x1cffc0

void swingfn_1cffc0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int *unaff_r7;
  int *unaff_r8;
  int iVar3;
  
  iVar2 = *param_3;
  while( true ) {
    iVar3 = *(int *)(unaff_r4 + 0x10);
    if (iVar2 < iVar3) {
      iVar1 = *(int *)(unaff_r4 + 8);
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 0xc);
    }
    if (iVar1 == 0) break;
    unaff_r4 = iVar1;
  }
  if (iVar2 < iVar3) {
    if (*(int *)(param_2 + 0xc) == unaff_r4) {
      *unaff_r7 = 0;
      unaff_r7[1] = unaff_r4;
      return;
    }
    iVar1 = thunk_FUN_010f4534(unaff_r4);
    iVar2 = *unaff_r8;
    iVar3 = *(int *)(iVar1 + 0x10);
  }
  else {
    iVar1 = unaff_r4;
  }
  if (iVar3 < iVar2) {
    *unaff_r7 = 0;
    unaff_r7[1] = unaff_r4;
  }
  else {
    *unaff_r7 = iVar1;
    unaff_r7[1] = 0;
  }
  return;
}

