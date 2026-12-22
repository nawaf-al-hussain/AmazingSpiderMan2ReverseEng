// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeInit @ 0010bb74

void Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeInit
               (undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *local_20 [3];
  
  if (DAT_0135e88c == (int *)0x0) {
    local_20[0] = DAT_0135e88c;
    iVar1 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_20,0x10006);
    if (iVar1 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_20,0);
    }
    DAT_0135e88c = (int *)(**(code **)(*local_20[0] + 0x54))(local_20[0],param_2);
    DAT_0135e890 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135e88c,"GetDeviceToken",&DAT_0119dc40);
    DAT_0135e894 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135e88c,"ShowAppDetailsSettings",&DAT_0119d170);
    DAT_0135e898 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135e88c,"SetEnable",&DAT_0119d4f8);
    DAT_0135e89c = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135e88c,"IsEnable",&DAT_0119d3c0);
    DAT_0135e8a0 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135e88c,"IsAppLaunchedFromPN","()Ljava/lang/String;")
    ;
    DAT_0135e8a8 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135e88c,"SendMessage",
                              "(Landroid/os/Bundle;Ljava/lang/String;I)I");
    DAT_0135e8a4 = (**(code **)(*local_20[0] + 0x1c4))
                             (local_20[0],DAT_0135e88c,"DeleteMessageGroup",&DAT_0119dc40);
    if (iVar1 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
  }
  FUN_0014edb0();
  return;
}

