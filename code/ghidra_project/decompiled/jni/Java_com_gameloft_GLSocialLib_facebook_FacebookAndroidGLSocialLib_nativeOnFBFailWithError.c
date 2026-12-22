// libtasm2.so Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError @ 00b53a0c

void Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined1 auStack_38 [8];
  int *local_30 [2];
  int local_28 [2];
  
  local_30[0] = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_30,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_30,0);
  }
  if (local_30[0] != (int *)0x0) {
    uVar3 = (**(code **)(*local_30[0] + 0x2a4))(local_30[0],param_3,0);
    FUN_01138de8(local_28,uVar3,auStack_38);
    if (DAT_0135ec7c == (void *)0x0) {
      pvVar5 = operator_new(0x24);
      FUN_00b38454();
      DAT_0135ec7c = pvVar5;
    }
    else {
    }
    iVar4 = FUN_00b30270(DAT_0135ec7c);
    if (iVar4 != 0) {
      FUN_00b539c0(iVar4,local_28);
    }
    if ((undefined4 *)(local_28[0] + -0xc) != &DAT_013c79b4) {
      piVar6 = (int *)(local_28[0] + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 < 1) {
        operator_delete((undefined4 *)(local_28[0] + -0xc));
      }
    }
    (**(code **)(*local_30[0] + 0x2a8))(local_30[0],param_3,uVar3);
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

