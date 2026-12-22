// libtasm2.so swingfn_14ec10 @ 0x14ec10

void swingfn_14ec10(void *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != *(void **)(param_4 + 0x14ec18)) {
    piVar2 = (int *)(param_2 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 < 1) {
      operator_delete(param_1);
    }
  }
  return;
}

