// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_initNative @ 000f5f08

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_initNative
               (int *param_1,undefined4 param_2)

{
  FUN_000f62c8("entering native code ");
  DAT_013c7b48 = param_1;
  FUN_000f62c8("getting class ");
  DAT_013c7b18 = (**(code **)(*DAT_013c7b48 + 0x54))(DAT_013c7b48,param_2);
  FUN_000f62c8("getting method id ");
  DAT_013c7b58 = (**(code **)(*DAT_013c7b48 + 0x1c4))
                           (DAT_013c7b48,DAT_013c7b18,"startGame",&DAT_0119d170);
  DAT_013c7b20 = (**(code **)(*DAT_013c7b48 + 0x1c4))
                           (DAT_013c7b48,DAT_013c7b18,"getSDFolder","()Ljava/lang/String;");
  FUN_000f62c8("finish ");
  return;
}

