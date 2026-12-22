// libtasm2.so swingfn_1d5694 @ 0x1d5694

void swingfn_1d5694(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined1 in_ZR;
  undefined4 in_stack_00000004;
  
  while (!(bool)in_ZR) {
    iVar3 = *(int *)(unaff_r4 + 0x18);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    if (iVar3 != -1) {
      iVar3 = (int)*(char *)(*(int *)(unaff_r8 + 4) + iVar3);
    }
    *unaff_r6 = *(undefined4 *)(unaff_r4 + 0x10);
    unaff_r6[1] = uVar2;
    iVar1 = FUN_00178944(in_stack_00000004);
    if ((unaff_r9 == iVar1) || (*(int *)(iVar1 + 0x18) == -1)) {
      uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
      *unaff_r6 = *(undefined4 *)(unaff_r4 + 0x10);
      unaff_r6[1] = uVar2;
      iVar1 = FUN_00181454();
    }
    else {
      iVar1 = *(int *)(unaff_r7 + 4) + *(int *)(iVar1 + 0x18) + 4;
    }
    FUN_001a0304(iVar3,*(int *)(unaff_r8 + 4) + *(int *)(unaff_r4 + 0x18) + 4,iVar1);
    unaff_r4 = FUN_010f461c(unaff_r4);
    in_ZR = unaff_r10 == unaff_r4;
  }
  return;
}

