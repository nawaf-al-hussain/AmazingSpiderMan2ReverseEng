// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerConnected @ 0010ac14

void Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerConnected
               (int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_24 [8];
  int local_1c [2];
  
  uVar2 = (**(code **)(*param_1 + 0x2a4))(param_1,param_3,0);
  FUN_01138de8(local_1c,uVar2,auStack_24);
  FUN_011369ac(&DAT_0135e868,local_1c);
  if ((undefined4 *)(local_1c[0] + -0xc) != &DAT_013c79b4) {
    piVar3 = (int *)(local_1c[0] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_1c[0] + -0xc));
    }
  }
  if (DAT_0135e86c != (code *)0x0) {
    (*DAT_0135e86c)(1);
  }
  (**(code **)(*param_1 + 0x2a8))(param_1,param_3,uVar2);
  (**(code **)(*param_1 + 0x5c))(param_1,param_3);
  return;
}

