// libtasm2.so swingfn_1d8454 @ 0x1d8454

void swingfn_1d8454(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r6;
  
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(param_3);
  } while (!bVar1);
  *param_3 = *param_3 + 1;
  DataMemoryBarrier(0xf);
  iVar2 = *(int *)(unaff_r6 + 0x60);
  *unaff_r4 = param_4;
  *(int *)(unaff_r6 + 0x60) = iVar2 + 4;
  return;
}

