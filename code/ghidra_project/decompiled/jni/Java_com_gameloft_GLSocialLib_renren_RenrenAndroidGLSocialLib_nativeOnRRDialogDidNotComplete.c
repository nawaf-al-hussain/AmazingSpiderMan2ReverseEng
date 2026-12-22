// libtasm2.so Java_com_gameloft_GLSocialLib_renren_RenrenAndroidGLSocialLib_nativeOnRRDialogDidNotComplete @ 00b7bcb0

void Java_com_gameloft_GLSocialLib_renren_RenrenAndroidGLSocialLib_nativeOnRRDialogDidNotComplete
               (void)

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
  FUN_011379b0(iVar1 + 0x3c,"Renren Android SNS ERROR: User canceled the post dialog.\n",0x39);
  *(undefined4 *)(iVar1 + 0xc) = 1;
  *(undefined1 *)(iVar1 + 0xcd) = 1;
  *(undefined4 *)(iVar1 + 4) = 4;
  return;
}

