// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_DataSharing_nativeInit @ 001534dc

void Java_com_gameloft_android_ANMP_GloftASHM_DataSharing_nativeInit
               (undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *local_20 [3];
  
  local_20[0] = DAT_0135f178;
  if (DAT_0135f178 == (int *)0x0) {
    iVar1 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_20,0x10006);
    if (iVar1 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_20,0);
    }
    DAT_0135f178 = (int *)(**(code **)(*local_20[0] + 0x54))(local_20[0],param_2);
    DAT_0135f17c = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135f178,"setSharedValue",
                              "(Ljava/lang/String;Ljava/lang/String;)V");
    DAT_0135f180 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135f178,"getSharedValue",
                              "(Ljava/lang/String;)Ljava/lang/String;");
    DAT_0135f184 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135f178,"deleteSharedValue","(Ljava/lang/String;)V");
    DAT_0135f188 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135f178,"isSharedValue","(Ljava/lang/String;)Z");
    if (iVar1 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
  }
  return;
}

