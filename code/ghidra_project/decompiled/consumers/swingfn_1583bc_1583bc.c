// libtasm2.so swingfn_1583bc @ 0x1583bc

void swingfn_1583bc(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  int *apiStack_20 [2];
  int iStack_18;
  int aiStack_14 [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = in_stack_00000004;
  uStack_8 = in_stack_00000008;
  apiStack_20[0] = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_20,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_20,0);
  }
  FUN_01138de8(&iStack_18,"com/gameloft/android/ANMP/GloftASHM",aiStack_14);
  FUN_011384b8(aiStack_14,&iStack_18);
  FUN_011380dc(aiStack_14,"/InGameBrowser",0xe);
  FUN_011369ac(&iStack_18,aiStack_14);
  if ((undefined4 *)(aiStack_14[0] + -0xc) != &DAT_013c79b4) {
    piVar5 = (int *)(aiStack_14[0] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(aiStack_14[0] + -0xc));
    }
  }
  uVar3 = (**(code **)(*apiStack_20[0] + 0x18))(apiStack_20[0],iStack_18);
  iVar4 = (**(code **)(*apiStack_20[0] + 0x1c4))
                    (apiStack_20[0],uVar3,"showCustomerCare",&DAT_0119d2d0);
  if (iVar4 != 0) {
    FUN_000f81a0(apiStack_20[0],uVar3,iVar4,param_1);
  }
  if ((undefined4 *)(iStack_18 + -0xc) != &DAT_013c79b4) {
    piVar5 = (int *)(iStack_18 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(iStack_18 + -0xc));
    }
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

