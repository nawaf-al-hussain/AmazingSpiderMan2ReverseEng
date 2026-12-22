// libtasm2.so Java_com_gameloft_glf_GL2JNILib_setPaths @ 00a855ac

void Java_com_gameloft_glf_GL2JNILib_setPaths
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x2a4))(param_1,param_3,0);
  uVar2 = (**(code **)(*param_1 + 0x2a4))(param_1,param_4,0);
  uVar3 = (**(code **)(*param_1 + 0x2a4))(param_1,param_5,0);
  FUN_00a854c8(uVar1,uVar2,uVar3);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_5,uVar3);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_4,uVar2);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_3,uVar1);
  return;
}

