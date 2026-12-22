// libtasm2.so swingfn_1b4d30 @ 0x1b4d30

void swingfn_1b4d30(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xa8))(param_1,param_3);
    return;
  }
  piVar3 = *(int **)(*param_4 + 0xc);
  if (piVar3 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar2 = (int *)((int)piVar3 + *(int *)(*piVar3 + -0x10) + 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  (**(code **)(*piVar3 + 0xa8))(piVar3,param_3);
  FUN_001549ec((int)piVar3 + *(int *)(*piVar3 + -0x10));
  return;
}

