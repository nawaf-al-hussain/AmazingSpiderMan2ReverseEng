// libtasm2.so Java_com_gameloft_glf_GL2JNILib_touchEvent @ 00a859c8

void Java_com_gameloft_glf_GL2JNILib_touchEvent
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((DAT_0138827c != 0) &&
     (((DAT_013605b0 == '\0' || (DAT_01360690 == '\0')) || (DAT_01360bc3 != '\0')))) {
    if (param_3 == 1) {
      uVar1 = FUN_00a519a0(DAT_01388288 + 0x17c,0);
      uVar2 = VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
      FUN_00a50a80(uVar1,0,0xd8,param_6,uVar2,uVar3,1);
      return;
    }
    if (param_3 == 2) {
      uVar1 = FUN_00a519a0(DAT_01388288 + 0x17c,0);
      uVar2 = VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
      FUN_00a50a80(uVar1,0,0xd9,param_6,uVar2,uVar3,1);
      return;
    }
    if (param_3 == 0) {
      uVar1 = FUN_00a519a0(DAT_01388288 + 0x17c,0);
      uVar2 = VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
      FUN_00a50a80(uVar1,0,0xda,param_6,uVar2,uVar3,1);
      return;
    }
  }
  return;
}

