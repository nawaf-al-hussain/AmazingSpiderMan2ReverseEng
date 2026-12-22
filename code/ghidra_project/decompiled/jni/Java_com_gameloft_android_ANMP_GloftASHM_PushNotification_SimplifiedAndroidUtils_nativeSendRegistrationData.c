// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeSendRegistrationData @ 0010bee8

void Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeSendRegistrationData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  char local_28 [8];
  int *local_20;
  undefined1 *local_1c;
  
  local_20 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&local_20,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&local_20,0);
  }
  __s = (char *)(**(code **)(*local_20 + 0x2a4))(local_20,param_3,local_28);
  local_1c = &DAT_013c79c0;
  if (local_28[0] == '\x01') {
    sVar3 = strlen(__s);
    FUN_011379b0(&local_1c,__s,sVar3);
  }
  if (DAT_0135e884 != (code *)0x0) {
    (*DAT_0135e884)(&local_1c,DAT_0135e888);
  }
  (**(code **)(*local_20 + 0x2a8))(local_20,param_3,__s);
  if ((undefined4 *)(local_1c + -0xc) != &DAT_013c79b4) {
    piVar5 = (int *)(local_1c + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 < 1) {
      operator_delete(local_1c + -0xc);
    }
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

