// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_iab_s_in @ 00af28d4

undefined4
Java_com_gameloft_android_ANMP_GloftASHM_iab_s_in
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_28 [3];
  
  iVar1 = FUN_00af2438();
  local_28[0] = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_28,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_28,0);
  }
  if (*(int *)(iVar1 + 0x70) == 0) {
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_0014ec60(local_28[0],*(undefined4 *)(iVar1 + 0x8c),*(undefined4 *)(iVar1 + 0x90));
    uVar4 = FUN_0014ecd0(local_28[0],*(undefined4 *)(iVar1 + 0x7c),*(undefined4 *)(iVar1 + 0x88),
                         uVar3,param_3,param_4);
    (**(code **)(*local_28[0] + 0x5c))(local_28[0],uVar3);
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return uVar4;
}

