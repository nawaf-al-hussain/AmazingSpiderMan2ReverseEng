// libtasm2.so Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete @ 00b5620c

void Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete
               (void)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int aiStack_14 [2];
  
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar2 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar2;
  }
  iVar1 = FUN_00b30270(DAT_0135ec7c);
  if (iVar1 == 0) {
    return;
  }
  switch(*(undefined4 *)(iVar1 + 8)) {
  case 0x11:
    *(undefined1 *)(iVar1 + 0xcd) = 1;
    pcVar3 = "Facebook Android SNS ERROR: User canceled the post dialog.\n";
    goto LAB_00b56114;
  case 0x12:
    *(undefined1 *)(iVar1 + 0xcd) = 1;
    pcVar3 = "Facebook Android SNS ERROR: User canceled the login dialog.\n";
    goto LAB_00b56114;
  case 0x13:
    pcVar3 = "Facebook Android SNS ERROR: User couldn\'t logout.\n";
    goto LAB_00b56114;
  case 0x14:
    break;
  case 0x15:
    *(undefined1 *)(iVar1 + 0xcd) = 1;
    pcVar3 = "Facebook Android SNS ERROR: User denied permissions.\n";
    goto LAB_00b56114;
  case 0x16:
    break;
  case 0x17:
    break;
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    break;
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
    break;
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
    break;
  case 0x2a:
    break;
  case 0x2b:
    break;
  case 0x2c:
    break;
  case 0x2d:
    *(undefined1 *)(iVar1 + 0xcd) = 1;
    pcVar3 = "Facebook Android SNS ERROR: User canceled the game request dialog.\n";
    goto LAB_00b56114;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    break;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x35:
    break;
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
    *(undefined1 *)(iVar1 + 0xcd) = 1;
    pcVar3 = "Facebook Android SNS ERROR: User denied permissions.\n";
    goto LAB_00b56114;
  }
  pcVar3 = "Facebook Android SNS ERROR.\n";
LAB_00b56114:
  FUN_01138de8(aiStack_14,pcVar3,auStack_1c);
  FUN_00b539c0(iVar1,aiStack_14);
  FUN_011372fc(aiStack_14[0] + -0xc,auStack_18);
  return;
}

