// libtasm2.so Java_com_gameloft_GLSocialLib_kakao_KakaoAndroidGLSocialLib_nativeOnKakaoDataLoad @ 00b47e10

void Java_com_gameloft_GLSocialLib_kakao_KakaoAndroidGLSocialLib_nativeOnKakaoDataLoad
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *local_20 [3];
  
  local_20[0] = (int *)0x0;
  iVar1 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_20,0x10006);
  if (iVar1 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_20,0);
  }
  if (local_20[0] != (int *)0x0) {
    uVar2 = (**(code **)(*local_20[0] + 0x2a4))(local_20[0],param_3,0);
    FUN_00b44a38();
    (**(code **)(*local_20[0] + 0x2a8))(local_20[0],param_3,uVar2);
  }
  if (iVar1 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

