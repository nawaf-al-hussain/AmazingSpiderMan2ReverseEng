// libtasm2.so Java_com_gameloft_glf_GL2JNILib_onPause @ 00a952c4

void Java_com_gameloft_glf_GL2JNILib_onPause(void)

{
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  
  if ((DAT_01388338 != 0) && (DAT_0138833c != 0)) {
    local_10 = 0x65;
    local_e = 0;
    local_c = 4;
    FUN_00a9472c(DAT_01388288 + 0x1a4,&local_10);
  }
  if (DAT_013534d4 != 0) {
    if (DAT_013882d0 != 0) {
      DAT_013534d4 = -1;
      ASensorEventQueue_disableSensor(DAT_01388278);
    }
  }
  if (DAT_013534d8 != 0) {
    if (DAT_013882d4 != 0) {
      DAT_013534d8 = 0xffffffff;
      ASensorEventQueue_disableSensor(DAT_01388278);
      return;
    }
  }
  return;
}

