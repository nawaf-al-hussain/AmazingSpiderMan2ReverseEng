// libtasm2.so swingfn_1c41a4 @ 0x1c41a4

void swingfn_1c41a4(void)

{
  bool bVar1;
  int iVar2;
  int *unaff_r4;
  
  DataMemoryBarrier(0xf);
  do {
    iVar2 = *unaff_r4;
    bVar1 = (bool)hasExclusiveAccess(unaff_r4);
  } while (!bVar1);
  *unaff_r4 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    FUN_006c68ac();
    FUN_001b5a48();
    return;
  }
  return;
}

