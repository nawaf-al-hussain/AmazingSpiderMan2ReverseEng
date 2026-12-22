// libtasm2.so swingfn_14ebe4 @ 0x14ebe4

char * swingfn_14ebe4(void)

{
  bool bVar1;
  char *__dest;
  int *piVar2;
  int iVar3;
  char *in_stack_00000004;
  
  FUN_003d6548();
  __dest = operator_new__(*(int *)(in_stack_00000004 + -0xc) + 1);
  strcpy(__dest,in_stack_00000004);
  if (in_stack_00000004 + -0xc != (char *)&DAT_013c79b4) {
    piVar2 = (int *)(in_stack_00000004 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 < 1) {
      operator_delete(in_stack_00000004 + -0xc);
    }
  }
  return __dest;
}

