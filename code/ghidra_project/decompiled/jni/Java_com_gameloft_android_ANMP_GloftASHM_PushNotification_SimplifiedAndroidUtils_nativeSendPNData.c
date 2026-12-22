// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeSendPNData @ 0010bda4

void Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeSendPNData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  char local_30 [8];
  int *local_28;
  undefined1 *local_24 [2];
  
  local_28 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&local_28,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&local_28,0);
  }
  __s = (char *)(**(code **)(*local_28 + 0x2a4))(local_28,param_3,local_30);
  local_24[0] = &DAT_013c79c0;
  if (local_30[0] == '\x01') {
    sVar3 = strlen(__s);
    FUN_011379b0(local_24,__s,sVar3);
  }
  FUN_00159508(local_24);
  (**(code **)(*local_28 + 0x2a8))(local_28,param_3,__s);
  if ((undefined4 *)(local_24[0] + -0xc) != &DAT_013c79b4) {
    piVar5 = (int *)(local_24[0] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 < 1) {
      operator_delete(local_24[0] + -0xc);
    }
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

