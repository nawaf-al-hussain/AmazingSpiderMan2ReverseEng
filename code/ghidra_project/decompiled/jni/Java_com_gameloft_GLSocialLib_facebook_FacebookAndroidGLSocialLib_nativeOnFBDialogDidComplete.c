// libtasm2.so Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete @ 00b53664

void Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete
               (void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  code *pcVar4;
  
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar3 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar3;
  }
  iVar2 = FUN_00b30270(DAT_0135ec7c);
  if (iVar2 == 0) {
    return;
  }
  switch(*(undefined4 *)(iVar2 + 8)) {
  case 3:
    goto LAB_00b53790;
  case 4:
    break;
  case 5:
    goto LAB_00b53790;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    goto LAB_00b53790;
  case 0x11:
    goto LAB_00b537c0;
  case 0x12:
    goto LAB_00b537c0;
  case 0x13:
    goto LAB_00b537c0;
  case 0x14:
    break;
  case 0x15:
LAB_00b537c0:
    *(undefined4 *)(iVar2 + 4) = 2;
    return;
  case 0x16:
    break;
  case 0x17:
    break;
  case 0x18:
    goto LAB_00b53790;
  case 0x19:
    goto LAB_00b53790;
  case 0x1a:
    break;
  case 0x1b:
    break;
  case 0x1c:
    goto LAB_00b53790;
  case 0x1d:
    break;
  case 0x1e:
    break;
  case 0x1f:
    break;
  case 0x20:
    break;
  case 0x21:
    goto LAB_00b53790;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  case 0x25:
    break;
  case 0x26:
    break;
  case 0x27:
    break;
  case 0x28:
    break;
  case 0x29:
    goto LAB_00b53790;
  case 0x2a:
    goto LAB_00b53790;
  case 0x2b:
    goto LAB_00b53790;
  case 0x2c:
    goto LAB_00b53790;
  case 0x2d:
    break;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    goto LAB_00b53790;
  case 0x31:
    break;
  case 0x32:
    goto LAB_00b53790;
  case 0x33:
    break;
  case 0x34:
    goto LAB_00b53790;
  case 0x35:
    goto LAB_00b53790;
  case 0x36:
    break;
  case 0x37:
    break;
  case 0x38:
    break;
  case 0x39:
    break;
  case 0x3a:
    break;
  case 0x3b:
    break;
  case 0x3c:
    break;
  case 0x3d:
    break;
  case 0x3e:
    break;
  case 0x3f:
LAB_00b53790:
    iVar1 = (int)*(uint *)(iVar2 + 0x20) >> 1;
    if ((*(uint *)(iVar2 + 0x20) & 1) == 0) {
      pcVar4 = *(code **)(iVar2 + 0x1c);
    }
    else {
      pcVar4 = *(code **)(*(int *)(DAT_013887dc + iVar1) + *(int *)(iVar2 + 0x1c));
    }
    (*pcVar4)(DAT_013887dc + iVar1);
  }
  return;
}

