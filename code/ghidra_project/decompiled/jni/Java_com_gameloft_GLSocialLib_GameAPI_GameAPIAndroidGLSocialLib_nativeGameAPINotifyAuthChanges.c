// libtasm2.so Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges @ 00b3d168

void Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  char *__s;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  int *local_28;
  undefined4 uStack_24;
  
  if (param_3 == 1) {
    pvVar1 = operator_new(0xd4);
    FUN_00b48ad4(pvVar1,0xc,0x80,1,0x12,0,0);
    if (pvVar1 != (void *)0x0) {
      if (DAT_0138866c == '\0') {
        FUN_00b3c894();
      }
      local_28 = (int *)0x0;
      iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&local_28,0x10006);
      if (iVar2 == -2) {
        (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&local_28,0);
      }
      if (local_28 == (int *)0x0) {
        FUN_01137354((int)pvVar1 + 0x3c,0,*(undefined4 *)(*(int *)((int)pvVar1 + 0x3c) + -0xc),0);
        FUN_011379b0((int)pvVar1 + 0x3c,"The library was unabe to retrieve the JNI Env",0x2d);
        *(undefined4 *)((int)pvVar1 + 0xc) = 1;
        *(undefined4 *)((int)pvVar1 + 4) = 4;
      }
      else {
        __s = (char *)(**(code **)(*local_28 + 0x2a4))(local_28,param_4,0);
        iVar3 = FUN_00b4c764();
        if (iVar3 == 0) {
          *(undefined4 *)((int)pvVar1 + 4) = 2;
        }
        else {
          FUN_01137354((int)pvVar1 + 0x3c,0,*(undefined4 *)(*(int *)((int)pvVar1 + 0x3c) + -0xc),0);
          sVar4 = strlen(__s);
          FUN_011380dc((int)pvVar1 + 0x3c,__s,sVar4);
          *(undefined4 *)((int)pvVar1 + 0xc) = 1;
          *(undefined4 *)((int)pvVar1 + 4) = 4;
        }
        (**(code **)(*local_28 + 0x2a8))(local_28,param_4,__s);
      }
      if (DAT_0135ec7c == (void *)0x0) {
        pvVar5 = operator_new(0x24);
        FUN_00b38454();
        DAT_0135ec7c = pvVar5;
      }
      FUN_00b320bc(DAT_0135ec7c,pvVar1);
      if (iVar2 == -2) {
        (**(code **)(*DAT_0135ee48 + 0x14))();
      }
    }
  }
  else {
    pvVar1 = operator_new(0xd4);
    local_28 = (int *)0x84;
    uStack_24 = 1;
    FUN_00b48ad4(pvVar1,0xc,0x84,1,0x13,0,0);
    if (pvVar1 != (void *)0x0) {
      *(undefined4 *)((int)pvVar1 + 4) = 2;
      if (DAT_0135ec7c == (void *)0x0) {
        pvVar5 = operator_new(0x24);
        FUN_00b38454();
        DAT_0135ec7c = pvVar5;
      }
      FUN_00b320bc(DAT_0135ec7c,pvVar1);
    }
  }
  return;
}

