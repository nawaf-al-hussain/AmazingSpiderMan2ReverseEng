// libtasm2.so Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled @ 00b3d070

void Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled(void)

{
  int iVar1;
  void *pvVar2;
  
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar2 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar2;
  }
  iVar1 = FUN_00b30270(DAT_0135ec7c);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xcd) = 1;
  }
  return;
}

