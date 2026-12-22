// libtasm2.so swingfn_1d4d30 @ 0x1d4d30

void swingfn_1d4d30(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  iVar1 = FUN_00178944();
  if ((iVar1 == unaff_r7 + 0x10) || (iVar1 = *(int *)(iVar1 + 0x18), iVar1 == -1)) {
    uVar3 = unaff_r6[1];
    *unaff_r5 = *unaff_r6;
    unaff_r5[1] = uVar3;
    puVar2 = (undefined4 *)FUN_00181454();
  }
  else {
    iVar4 = *(int *)(unaff_r7 + 4);
    puVar2 = (undefined4 *)(iVar4 + iVar1 + 4);
    *(uint *)(iVar4 + iVar1) =
         *(uint *)(iVar4 + iVar1) & 0xff | ((*(uint *)(iVar4 + iVar1) >> 8) + 1) * 0x100;
  }
  *puVar2 = *(undefined4 *)(unaff_r4 + 0x158);
  puVar2[1] = *(undefined4 *)(unaff_r4 + 0x15c);
  puVar2[2] = *(undefined4 *)(unaff_r4 + 0x160);
  return;
}

