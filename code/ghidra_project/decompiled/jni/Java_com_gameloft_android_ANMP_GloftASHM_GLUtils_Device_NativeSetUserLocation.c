// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_Device_NativeSetUserLocation @ 000fa0ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_Device_NativeSetUserLocation
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_3c [4];
  int *local_38;
  int local_34 [2];
  
  local_38 = (int *)0x0;
  iVar3 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&local_38,0x10006);
  if (iVar3 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&local_38,0);
  }
  piVar2 = local_38;
  _DAT_0135e740 = param_6;
  DAT_0135e744 = param_7;
  DAT_0135e738 = param_5;
  DAT_0135e748 = param_8;
  DAT_0135e730 = param_3;
  uVar4 = (**(code **)(*local_38 + 0x2a4))(local_38,param_9,0);
  FUN_01138de8(local_34,uVar4,auStack_3c);
  FUN_011369ac(&DAT_0135e74c,local_34);
  if ((undefined4 *)(local_34[0] + -0xc) != &DAT_013c79b4) {
    piVar5 = (int *)(local_34[0] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0xf);
    if (iVar6 < 1) {
      operator_delete((undefined4 *)(local_34[0] + -0xc));
    }
  }
  (**(code **)(*piVar2 + 0x2a8))(piVar2,param_9,uVar4);
  (**(code **)(*piVar2 + 0x5c))(piVar2,param_9);
  if (iVar3 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

