// libtasm2.so swingfn_13b09c @ 0x13b09c

void swingfn_13b09c(void *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  void *unaff_r7;
  int *unaff_r9;
  bool in_ZR;
  undefined1 uStack00000014;
  undefined4 uStack00000020;
  int in_stack_00000028;
  int in_stack_00000030;
  char cStack00000034;
  int in_stack_00000234;
  
  if (!in_ZR) {
    piVar3 = (int *)(param_4 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete(param_1);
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
  FUN_011379b0(unaff_r5 + 8,"http://tinyurl.com/8a6z2dl",0x1a);
  sprintf(&cStack00000034,"<a href=\"%s\">%s</a>","http://tinyurl.com/8a6z2dl",
          "NOT_LOCALIZED_SHAREDMSG_POST");
  FUN_01138de8(&uStack00000020,"#GAMELINK_GAMETITLE#",&uStack00000014);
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
  if ((void *)(uStack00000020 + -0xc) != unaff_r7) {
    piVar3 = (int *)(uStack00000020 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete((void *)(uStack00000020 + -0xc));
    }
  }
  if (in_stack_00000234 != *unaff_r9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

