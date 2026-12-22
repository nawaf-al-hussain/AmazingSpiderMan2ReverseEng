// libtasm2.so swingfn_13b0e8 @ 0x13b0e8

void swingfn_13b0e8(char *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *unaff_r7;
  int *unaff_r9;
  int in_stack_00000020;
  int in_stack_00000028;
  int in_stack_00000030;
  int in_stack_00000234;
  
  sprintf(param_1,(char *)(param_2 + 0x13b0f4),param_3,"NOT_LOCALIZED_SHAREDMSG_POST");
  FUN_01138de8();
  FUN_01138de8();
  FUN_011384b8();
  while (iVar2 = FUN_01136a14(), iVar2 != -1) {
    FUN_01138a60();
  }
  FUN_011369ac();
  if ((void *)(in_stack_00000030 + -0xc) != unaff_r7) {
    piVar3 = (int *)(in_stack_00000030 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete((void *)(in_stack_00000030 + -0xc));
    }
  }
  if ((void *)(in_stack_00000028 + -0xc) != unaff_r7) {
    piVar3 = (int *)(in_stack_00000028 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete((void *)(in_stack_00000028 + -0xc));
    }
  }
  if ((void *)(in_stack_00000020 + -0xc) != unaff_r7) {
    piVar3 = (int *)(in_stack_00000020 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete((void *)(in_stack_00000020 + -0xc));
    }
  }
  if (in_stack_00000234 != *unaff_r9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

