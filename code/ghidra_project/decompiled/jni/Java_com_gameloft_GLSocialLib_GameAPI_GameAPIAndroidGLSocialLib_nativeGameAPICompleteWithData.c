// libtasm2.so Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData @ 00b41c2c

void Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  int *local_20 [2];
  
  local_20[0] = (int *)0x0;
  iVar1 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_20,0x10006);
  if (iVar1 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_20,0);
  }
  if (local_20[0] != (int *)0x0) {
    if (param_4 == 1) {
      uVar3 = (**(code **)(*local_20[0] + 0x2ac))(local_20[0],param_5);
      if (0 < (int)uVar3) {
        pvVar4 = operator_new__(uVar3);
        (**(code **)(*local_20[0] + 800))(local_20[0],param_5,0,uVar3,pvVar4);
        FUN_00b3eee0(pvVar4);
      }
      (**(code **)(*local_20[0] + 0x5c))(local_20[0],param_5);
    }
    else {
      uVar2 = (**(code **)(*local_20[0] + 0x2a4))(local_20[0],param_3,0);
      FUN_00b3eee0();
      (**(code **)(*local_20[0] + 0x2a8))(local_20[0],param_3,uVar2);
    }
  }
  if (iVar1 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

