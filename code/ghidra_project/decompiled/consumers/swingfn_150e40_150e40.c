// libtasm2.so swingfn_150e40 @ 0x150e40

void swingfn_150e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *apiStack_10 [2];
  int *apiStack_8 [2];
  
  apiStack_10[0] = (int *)0x0;
  iVar1 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_10,0x10006);
  if (iVar1 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_10,0);
  }
  apiStack_8[0] = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_8,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_8,0);
    uVar3 = (**(code **)(*apiStack_8[0] + 0x29c))(apiStack_8[0],param_1);
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  else {
    uVar3 = (**(code **)(*apiStack_8[0] + 0x29c))(apiStack_8[0],param_1);
  }
  FUN_0014ed78(apiStack_10[0],param_3,DAT_0135ee44,uVar3,param_2);
  (**(code **)(*apiStack_10[0] + 0x5c))(apiStack_10[0],uVar3);
  if (iVar1 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

