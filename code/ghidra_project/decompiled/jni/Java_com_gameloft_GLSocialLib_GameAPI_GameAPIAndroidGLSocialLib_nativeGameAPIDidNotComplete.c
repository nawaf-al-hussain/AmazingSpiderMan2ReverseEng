// libtasm2.so Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete @ 00b3cedc

void Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char *__s;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  int *local_28 [3];
  
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar3 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar3;
  }
  iVar1 = FUN_00b30270(DAT_0135ec7c);
  local_28[0] = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_28,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_28,0);
  }
  if (((local_28[0] != (int *)0x0) && (iVar1 != 0)) && (*(int *)(iVar1 + 0x10) == 0xc)) {
    iVar7 = iVar1 + 0x3c;
    FUN_01137354(iVar7,0,*(undefined4 *)(*(int *)(iVar1 + 0x3c) + -0xc),0);
    FUN_011380dc(iVar7,"GameAPI Android SNS ERROR:",0x1a);
    __s = (char *)(**(code **)(*local_28[0] + 0x2a4))(local_28[0],param_3,0);
    iVar4 = FUN_00b4c764();
    if (iVar4 == 0) {
      sVar6 = 7;
      pcVar5 = "unknown";
    }
    else {
      sVar6 = strlen(__s);
      pcVar5 = __s;
    }
    FUN_011380dc(iVar7,pcVar5,sVar6);
    (**(code **)(*local_28[0] + 0x2a8))(local_28[0],param_3,__s);
    *(undefined4 *)(iVar1 + 0xc) = 1;
    *(undefined4 *)(iVar1 + 4) = 4;
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

