// libtasm2.so swingfn_13afe4 @ 0x13afe4

void swingfn_13afe4(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  void *unaff_r7;
  int *unaff_r9;
  undefined1 uStack00000014;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000028;
  undefined4 uStack00000030;
  char cStack00000034;
  int in_stack_00000234;
  
  FUN_011379b0();
  FUN_011379b0(unaff_r5 + 0x18,"NOT_LOCALIZED_SHAREDMSG_ACTION",0x1e);
  if (unaff_r4 == 0) {
    FUN_011379b0();
  }
  else {
    FUN_011379b0();
  }
  FUN_01138de8(&uStack00000028,"#PLAYERNAME#",&uStack0000001c);
  FUN_011384b8(&uStack00000030);
  while (iVar2 = FUN_01136a14(&uStack00000030,uStack00000028,0,
                              *(undefined4 *)(uStack00000028 + -0xc)), iVar2 != -1) {
    FUN_01138a60(&uStack00000030,iVar2,*(undefined4 *)(uStack00000028 + -0xc));
  }
  FUN_011369ac();
  if ((void *)(uStack00000030 + -0xc) != unaff_r7) {
    piVar3 = (int *)(uStack00000030 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete((void *)(uStack00000030 + -0xc));
    }
  }
  if ((void *)(uStack00000028 + -0xc) != unaff_r7) {
    piVar3 = (int *)(uStack00000028 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete((void *)(uStack00000028 + -0xc));
    }
  }
  FUN_011379b0(unaff_r5 + 8,"http://tinyurl.com/8a6z2dl",0x1a);
  sprintf(&cStack00000034,"<a href=\"%s\">%s</a>","http://tinyurl.com/8a6z2dl",
          "NOT_LOCALIZED_SHAREDMSG_POST");
  FUN_01138de8(&uStack00000020,"#GAMELINK_GAMETITLE#",&uStack00000014);
  FUN_01138de8(&uStack00000028,&cStack00000034,&uStack00000018);
  FUN_011384b8(&uStack00000030);
  while (iVar2 = FUN_01136a14(&uStack00000030,uStack00000020,0,
                              *(undefined4 *)(uStack00000020 + -0xc)), iVar2 != -1) {
    FUN_01138a60(&uStack00000030,iVar2,*(undefined4 *)(uStack00000020 + -0xc));
  }
  FUN_011369ac();
  if ((void *)(uStack00000030 + -0xc) != unaff_r7) {
    piVar3 = (int *)(uStack00000030 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete((void *)(uStack00000030 + -0xc));
    }
  }
  if ((void *)(uStack00000028 + -0xc) != unaff_r7) {
    piVar3 = (int *)(uStack00000028 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 < 1) {
      operator_delete((void *)(uStack00000028 + -0xc));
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

