// libtasm2.so Java_com_gameloft_glf_GL2JNILib_onResume @ 00a951b0

void Java_com_gameloft_glf_GL2JNILib_onResume(void)

{
  int iVar1;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  
  if ((DAT_01388338 != 0) && (DAT_0138833c != 0)) {
    local_18 = 0x65;
    local_16 = 0;
    local_14 = 5;
    FUN_00a9472c(DAT_01388288 + 0x1a4,&local_18);
  }
  if (0 < DAT_013534d4) {
    if (DAT_013882d0 != 0) {
      ASensorEventQueue_enableSensor(DAT_01388278);
      iVar1 = __divsi3(1000,DAT_013534d4);
      ASensorEventQueue_setEventRate(DAT_01388278,DAT_013882d0,iVar1 * 1000);
    }
  }
  if (0 < DAT_013534d8) {
    if (DAT_013882d4 != 0) {
      ASensorEventQueue_enableSensor(DAT_01388278);
      iVar1 = __divsi3(1000,DAT_013534d8);
      ASensorEventQueue_setEventRate(DAT_01388278,DAT_013882d4,iVar1 * 1000);
    }
  }
  return;
}

