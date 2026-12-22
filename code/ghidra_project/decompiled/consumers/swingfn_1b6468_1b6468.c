// libtasm2.so swingfn_1b6468 @ 0x1b6468

void swingfn_1b6468(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  *unaff_r4 = param_4 + 8;
  *(int **)(unaff_r6 + -8) = unaff_r4;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  DataMemoryBarrier(0xf);
  piVar2 = operator_new(0xa4c);
  FUN_004e0528();
  *unaff_r5 = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar2 = (int *)((int)piVar2 + *(int *)(*piVar2 + -0x10) + 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0xf);
  }
  if (param_5 != 0) {
    FUN_001549ec();
  }
  return;
}

