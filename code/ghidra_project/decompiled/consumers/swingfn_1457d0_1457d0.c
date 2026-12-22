// libtasm2.so swingfn_1457d0 @ 0x1457d0

void swingfn_1457d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  uint *unaff_r8;
  undefined1 uStack0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000014;
  RunningState RStack00000018;
  int in_stack_00000020;
  int in_stack_00000024;
  void *in_stack_00000028;
  char cStack00000034;
  int in_stack_00000434;
  
  if (((*unaff_r8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    FUN_001136f8(&DAT_0135eb7c);
    __cxa_guard_release();
    __aeabi_atexit(&DAT_0135eb7c,FUN_00113100,&DAT_0135ed60);
  }
  puVar1 = &DAT_0135eb7c;
  if (DAT_0135eb80 != '\0') {
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = FUN_00c0d720(puVar1[0xf],&uStack00000014);
  if (iVar2 == 0) {
    _RStack00000018 = 0x1c;
    std::
    deque<online::socialNetwork::RunningState,std::allocator<online::socialNetwork::RunningState>>::
    emplace_back<online::socialNetwork::RunningState>
              ((deque<online::socialNetwork::RunningState,std::allocator<online::socialNetwork::RunningState>>
                *)(unaff_r4 + 0x20),&RStack00000018);
  }
  else {
    sprintf(&cStack00000034,"Cannot get cloud saves. Error code: %d");
    FUN_01138de8(&RStack00000018,&cStack00000034,&uStack0000000c);
    FUN_001406e8(&RStack00000018);
    FUN_011372fc(_RStack00000018 + -0xc,&uStack00000010);
  }
  if (in_stack_00000028 != (void *)0x0) {
    operator_delete(in_stack_00000028);
  }
  FUN_011372fc(in_stack_00000024 + -0xc);
  FUN_011372fc(in_stack_00000020 + -0xc);
  if (in_stack_00000434 != *unaff_r6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

