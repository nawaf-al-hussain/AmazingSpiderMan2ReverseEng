// libtasm2.so Java_com_gameloft_glf_GL2JNILib_step @ 00a84f3c

void Java_com_gameloft_glf_GL2JNILib_step(void)

{
  if (DAT_01388338 == (int *)0x0) {
    return;
  }
  (**(code **)(*DAT_01388338 + 0x28))();
  if (*(char *)((int)DAT_01388338 + 5) != '\0') {
    return;
  }
  (**(code **)(*DAT_01388338 + 0x24))();
  DAT_01388338 = (int *)0x0;
  if (DAT_01388288 != (int *)0x0) {
    (**(code **)(*DAT_01388288 + 4))();
    DAT_01388288 = (int *)0x0;
  }
  FUN_00a84710();
  return;
}

