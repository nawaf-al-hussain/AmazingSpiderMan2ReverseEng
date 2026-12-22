// libtasm2.so swingfn_13b1a0 @ 0x13b1a0

void swingfn_13b1a0(void *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *unaff_r7;
  int *unaff_r9;
  int in_stack_00000234;
  
  if (param_1 != unaff_r7) {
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
  if (in_stack_00000234 != *unaff_r9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

