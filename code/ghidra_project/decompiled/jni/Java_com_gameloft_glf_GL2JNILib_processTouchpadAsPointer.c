// libtasm2.so Java_com_gameloft_glf_GL2JNILib_processTouchpadAsPointer @ 00a84fe4

undefined4
Java_com_gameloft_glf_GL2JNILib_processTouchpadAsPointer
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,"android/view/ViewRoot");
  iVar2 = (**(code **)(*param_1 + 0x390))(param_1);
  if (iVar2 != 0) {
    printf("%s - setProcessPositionEvents() threw exception!",
           "Java_com_gameloft_glf_GL2JNILib_processTouchpadAsPointer");
    (**(code **)(*param_1 + 0x44))(param_1);
    return 0;
  }
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x84))(param_1,iVar1,"setProcessPositionEvents",&DAT_0119d4f8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x390))(param_1);
      if (iVar1 != 0) goto LAB_00a850a4;
    }
    else {
      FUN_0014ed78(param_1,param_4,iVar1,param_5);
      iVar1 = (**(code **)(*param_1 + 0x390))(param_1);
      if (iVar1 != 0) {
LAB_00a850a4:
        (**(code **)(*param_1 + 0x44))(param_1);
        return 0;
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

