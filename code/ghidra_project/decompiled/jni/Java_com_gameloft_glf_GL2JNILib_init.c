// libtasm2.so Java_com_gameloft_glf_GL2JNILib_init @ 00a85d30

void Java_com_gameloft_glf_GL2JNILib_init(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x36c))(param_1,&DAT_013882b0);
  DAT_0138828c = (**(code **)(*param_1 + 0x54))(param_1,param_2);
  if (DAT_013882f4 == 0) {
    DAT_013882f4 = (**(code **)(*param_1 + 0x18))(param_1,"com/gameloft/glf/GL2JNIActivity");
  }
  DAT_01388348 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"getResource","(Ljava/lang/String;)[B");
  DAT_013882c0 = (**(code **)(*param_1 + 0x1c4))(param_1,DAT_0138828c,"setupPaths",&DAT_0119d170);
  DAT_013882c4 = (**(code **)(*param_1 + 0x1c4))(param_1,DAT_0138828c,"createView",&DAT_0119d170);
  DAT_013882c8 = (**(code **)(*param_1 + 0x1c4))(param_1,DAT_0138828c,"setViewSettings","(IIIII)V");
  DAT_013882cc = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"setCurrentContext",&DAT_011d94b4);
  DAT_01388310 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"CheckHDMIState",&DAT_0119d460);
  DAT_01388314 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetHDMIName","()Ljava/lang/String;");
  DAT_0138830c = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"getUDID","()Ljava/lang/String;");
  DAT_01388300 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"getHDIDFV","()Ljava/lang/String;");
  DAT_01388308 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"getCountry","()Ljava/lang/String;");
  DAT_01388304 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"getAndroidId","()Ljava/lang/String;");
  DAT_013882e4 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetWindowWidth",&DAT_0119d460);
  DAT_013882e8 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetWindowHeight",&DAT_0119d460);
  DAT_01388290 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sLaunchVideoPlayer","(Ljava/lang/String;)Z");
  DAT_013882ec = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sIGPLaunch","(ILjava/lang/String;)V");
  DAT_013882ac = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sBrowserLaunch","(Ljava/lang/String;)V");
  DAT_013882ac = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sBrowserLaunchEncrypt","(Ljava/lang/String;)V");
  DAT_01388320 = DAT_013882ac;
  DAT_0138831c = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sGetKeyboardText",&DAT_011d9580);
  DAT_01388318 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sShowKeyboard","(ILjava/lang/String;I)V");
  DAT_01388294 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sIsKeyboardVisible",&DAT_0119d460);
  DAT_01388324 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sWelcomeScreenLaunch",&DAT_0119d2d0);
  DAT_01388328 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"sWelcomeScreenSetIsPau",&DAT_0119d4f8);
  DAT_013882dc = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetManufacturer","()Ljava/lang/String;");
  DAT_013882d8 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetDeviceName","()Ljava/lang/String;");
  DAT_013882e0 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetDeviceFirmware","()Ljava/lang/String;");
  DAT_01388298 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"JGetMaxCPUSpeed",&DAT_011d9638);
  DAT_013882a0 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"JGetCurrentCPUSpeed",&DAT_011d9638);
  DAT_013882a8 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"JGetMaxAvailableRam",&DAT_011d9638);
  DAT_0138829c = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"JGetFreeDiskSpace",&DAT_011d9638);
  DAT_013882a4 = (**(code **)(*param_1 + 0x1c4))(param_1,DAT_0138828c,"JGetFreeRam",&DAT_011d9638);
  DAT_0138832c = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"sShowToast","(Ljava/lang/String;)V");
  DAT_01388330 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetDeviceLanguage","()Ljava/lang/String;");
  DAT_013882f0 = (**(code **)(*param_1 + 0x1c4))(param_1,DAT_013882f4,"trackAndroidHits","(II)V");
  DAT_013882f8 = (**(code **)(*param_1 + 0x1c4))(param_1,DAT_013882f4,"sOnlineTracker","(II)V");
  DAT_013882fc = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_013882f4,"setAnonymousID","(ILjava/lang/String;)V");
  DAT_013882b4 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetDeviceWidth",&DAT_0119d460);
  DAT_013882b8 = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetDeviceHeight",&DAT_0119d460);
  DAT_013882bc = (**(code **)(*param_1 + 0x1c4))
                           (param_1,DAT_0138828c,"GetUptimeSystem",&DAT_0119d460);
  DAT_01388334 = (**(code **)(*param_1 + 0x1c4))(param_1,DAT_0138828c,"sSetFixedSize",&DAT_011d9720)
  ;
  FUN_00a85c34();
  if (DAT_01388340 == '\0') {
    FUN_0010b198(&LAB_00a80300);
    DAT_01388340 = 1;
    return;
  }
  return;
}

