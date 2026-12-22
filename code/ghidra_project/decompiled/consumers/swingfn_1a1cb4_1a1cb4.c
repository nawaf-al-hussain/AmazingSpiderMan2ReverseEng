// libtasm2.so swingfn_1a1cb4 @ 0x1a1cb4

void swingfn_1a1cb4(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  piVar3 = (int *)(unaff_r5 + 4);
  do {
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0xf);
  if (iVar2 + -1 == 0) {
    (**(code **)(*(int *)(unaff_r4 + unaff_r6) + 8))();
    (**(code **)(*(int *)(unaff_r4 + unaff_r6) + 4))();
    return;
  }
  return;
}

