// libtasm2.so Java_com_gameloft_glf_GL2JNILib_destroy @ 00a84eec

void Java_com_gameloft_glf_GL2JNILib_destroy(void)

{
  if (DAT_01388338 == (int *)0x0) {
    return;
  }
  (**(code **)(*DAT_01388338 + 0x24))();
  DAT_01388338 = (int *)0x0;
  if (DAT_01388288 == (int *)0x0) {
    return;
  }
  (**(code **)(*DAT_01388288 + 4))();
  DAT_01388288 = (int *)0x0;
  return;
}

