// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_initNativeAP @ 000f6478

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_initNativeAP
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  DAT_013c7b1c = (**(code **)(*DAT_013c7b48 + 0x54))();
  DAT_013c7b60 = (**(code **)(*DAT_013c7b48 + 0x1c4))
                           (DAT_013c7b48,DAT_013c7b1c,"UpdatePreferences",
                            "(Ljava/lang/String;Ljava/lang/String;I)V");
  DAT_013c7b5c = (**(code **)(*DAT_013c7b48 + 0x1c4))
                           (DAT_013c7b48,DAT_013c7b1c,"UpdatePreferences2","(Ljava/lang/String;JI)V"
                           );
  memset(&DAT_013c7ad0,0,0x48);
  DAT_0135e6c0 = param_3;
  DAT_0135e6c4 = param_5;
  DAT_0135e6c8 = param_4;
  return;
}

