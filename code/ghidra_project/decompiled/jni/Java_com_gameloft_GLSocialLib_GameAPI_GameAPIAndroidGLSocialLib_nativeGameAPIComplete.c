// libtasm2.so Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete @ 00b3cddc

void Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete(void)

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
  if (*(int *)(iVar1 + 0x10) != 0xc) {
    return;
  }
  switch(*(undefined4 *)(iVar1 + 8)) {
  case 0x11:
    goto LAB_00b3ceb0;
  case 0x12:
    goto LAB_00b3ceb0;
  case 0x13:
    goto LAB_00b3ceb0;
  case 0x14:
    break;
  case 0x15:
    break;
  case 0x16:
    break;
  case 0x17:
    goto LAB_00b3ceb0;
  case 0x18:
    break;
  case 0x19:
    goto LAB_00b3ceb0;
  case 0x1a:
    goto LAB_00b3ceb0;
  case 0x1b:
    break;
  case 0x1c:
    break;
  case 0x1d:
    break;
  case 0x1e:
    break;
  case 0x1f:
    break;
  case 0x20:
    break;
  case 0x21:
    goto LAB_00b3ceb0;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  case 0x25:
    goto LAB_00b3ceb0;
  case 0x26:
    break;
  case 0x27:
    break;
  case 0x28:
    break;
  case 0x29:
    break;
  case 0x2a:
    break;
  case 0x2b:
    break;
  case 0x2c:
    break;
  case 0x2d:
    goto LAB_00b3ceb0;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    goto LAB_00b3ceb0;
  case 0x31:
    goto LAB_00b3ceb0;
  case 0x32:
    goto LAB_00b3ceb0;
  case 0x33:
    goto LAB_00b3ceb0;
  case 0x34:
LAB_00b3ceb0:
    *(undefined4 *)(iVar1 + 4) = 2;
  }
  return;
}

