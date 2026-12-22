// libtasm2.so swingfn_1d4938 @ 0x1d4938

void swingfn_1d4938(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int in_stack_00000004;
  
  while (param_1 = FUN_010f461c(param_1), unaff_r9 != param_1) {
    iVar3 = *(int *)(param_1 + 0x18);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    if (iVar3 != -1) {
      iVar3 = (int)*(char *)(*(int *)(unaff_r7 + 4) + iVar3);
    }
    *unaff_r6 = *(undefined4 *)(param_1 + 0x10);
    unaff_r6[1] = uVar2;
    iVar1 = FUN_00178944();
    if ((iVar1 == in_stack_00000004) || (*(int *)(iVar1 + 0x18) == -1)) {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *unaff_r6 = *(undefined4 *)(param_1 + 0x10);
      unaff_r6[1] = uVar2;
      iVar1 = FUN_00181454();
    }
    else {
      iVar1 = *(int *)(unaff_r8 + 4) + *(int *)(iVar1 + 0x18) + 4;
    }
    FUN_001a0304(iVar3,*(int *)(unaff_r7 + 4) + *(int *)(param_1 + 0x18) + 4,iVar1);
  }
  return;
}

