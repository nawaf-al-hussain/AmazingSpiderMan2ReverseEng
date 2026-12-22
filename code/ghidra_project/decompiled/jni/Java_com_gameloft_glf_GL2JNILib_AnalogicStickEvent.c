// libtasm2.so Java_com_gameloft_glf_GL2JNILib_AnalogicStickEvent @ 00a85198

void Java_com_gameloft_glf_GL2JNILib_AnalogicStickEvent
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x2a4))(param_1,param_3,0);
  uVar2 = (**(code **)(*param_1 + 0x2a4))(param_1,param_4,0);
  FUN_00a50fb8(uVar1,uVar2,param_5,param_6,param_7);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_4,uVar2);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_3,uVar1);
  return;
}

