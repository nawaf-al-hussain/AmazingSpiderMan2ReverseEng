// libtasm2.so swingfn_1cfea0 @ 0x1cfea0

undefined4
swingfn_1cfea0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
              int *param_6,undefined4 *param_7)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int iVar4;
  
  while (bVar1 = (bool)hasExclusiveAccess(param_4), !bVar1) {
    param_3 = *param_4 + -1;
  }
  *param_4 = param_3;
  DataMemoryBarrier(0xf);
  if (param_3 == 0) {
    (**(code **)(*unaff_r6 + 8))();
    (**(code **)(*unaff_r6 + 4))();
  }
  iVar4 = *(int *)(unaff_r4 + 0x14);
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar2 = *param_6;
  *param_6 = iVar4;
  if (iVar2 != 0) {
    FUN_001549ec();
  }
  *param_7 = unaff_r5;
  return 1;
}

