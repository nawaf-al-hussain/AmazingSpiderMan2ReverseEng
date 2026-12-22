// libtasm2.so Java_com_gameloft_glf_GL2JNILib_RemoveDevice @ 00a84fa8

void Java_com_gameloft_glf_GL2JNILib_RemoveDevice
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2a4))(param_1,param_3,0,*(code **)(*param_1 + 0x2a4),param_4);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_3,uVar1);
  return;
}

