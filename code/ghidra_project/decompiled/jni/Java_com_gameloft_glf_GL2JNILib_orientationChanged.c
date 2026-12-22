// libtasm2.so Java_com_gameloft_glf_GL2JNILib_orientationChanged @ 00a8523c

void Java_com_gameloft_glf_GL2JNILib_orientationChanged
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_0138827c == 0) {
    return;
  }
  if (*(char *)(DAT_0138827c + 5) == '\0') {
    return;
  }
  if (param_3 - 0x5aU < 0x5a) {
    uVar1 = *(uint *)(DAT_0138827c + 0x18);
    if ((uVar1 & 8) != 0) {
      iVar2 = 3;
      goto LAB_00a852b4;
    }
  }
  else {
    uVar1 = *(uint *)(DAT_0138827c + 0x18);
  }
  if ((param_3 - 0x87U < 0x5a) && ((uVar1 & 2) != 0)) {
    iVar2 = 1;
  }
  else if ((param_3 - 0xe1U < 0x73) && ((uVar1 & 4) != 0)) {
    iVar2 = 2;
  }
  else {
    if ((uVar1 & 1) == 0) {
      return;
    }
    iVar2 = 0;
  }
LAB_00a852b4:
  if (DAT_0138833c == 0) {
    return;
  }
  if (iVar2 != DAT_013534dc) {
    DAT_013534dc = iVar2;
  }
  return;
}

