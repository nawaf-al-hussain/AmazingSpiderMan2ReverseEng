// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerDisconnected @ 0010ad08

void Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerDisconnected
               (void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_14 [8];
  int local_c;
  
  FUN_01138de8(&local_c,&DAT_0119d13e,auStack_14);
  FUN_011369ac(&DAT_0135e868,&local_c);
  if ((undefined4 *)(local_c + -0xc) != &DAT_013c79b4) {
    piVar2 = (int *)(local_c + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(local_c + -0xc));
    }
  }
  if (DAT_0135e86c != (code *)0x0) {
    (*DAT_0135e86c)(0);
  }
  return;
}

