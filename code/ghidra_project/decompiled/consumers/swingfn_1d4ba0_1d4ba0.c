// libtasm2.so swingfn_1d4ba0 @ 0x1d4ba0

void swingfn_1d4ba0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  bool in_ZR;
  
  if ((in_ZR) || (iVar4 = *(int *)(param_1 + 0x18), iVar4 == -1)) {
    uVar3 = unaff_r6[1];
    *unaff_r4 = *unaff_r6;
    unaff_r4[1] = uVar3;
    puVar1 = (undefined4 *)FUN_00181454();
    *puVar1 = *unaff_r7;
    return;
  }
  iVar2 = *(int *)(unaff_r5 + 4);
  *(uint *)(iVar2 + iVar4) =
       *(uint *)(iVar2 + iVar4) & 0xff | ((*(uint *)(iVar2 + iVar4) >> 8) + 1) * 0x100;
  *(undefined4 *)(iVar2 + iVar4 + 4) = *unaff_r7;
  return;
}

