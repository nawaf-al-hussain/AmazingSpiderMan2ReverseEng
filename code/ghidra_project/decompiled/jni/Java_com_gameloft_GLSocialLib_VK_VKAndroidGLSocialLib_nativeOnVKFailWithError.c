// libtasm2.so Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKFailWithError @ 00b65de0

void Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKFailWithError(void)

{
  int iVar1;
  void *pvVar2;
  
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar2 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar2;
  }
  iVar1 = FUN_00b30270(DAT_0135ec7c);
  if (iVar1 == 0) {
    return;
  }
  FUN_011379b0(iVar1 + 0x3c,"VK Android SNS ERROR: Fail With Error.\n",0x27);
  *(undefined4 *)(iVar1 + 0xc) = 1;
  *(undefined4 *)(iVar1 + 4) = 4;
  return;
}

