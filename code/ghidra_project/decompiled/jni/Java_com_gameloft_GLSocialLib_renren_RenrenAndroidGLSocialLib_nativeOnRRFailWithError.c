// libtasm2.so Java_com_gameloft_GLSocialLib_renren_RenrenAndroidGLSocialLib_nativeOnRRFailWithError @ 00b7bd24

void Java_com_gameloft_GLSocialLib_renren_RenrenAndroidGLSocialLib_nativeOnRRFailWithError
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined1 auStack_2c [4];
  int *local_28;
  int local_24;
  
  local_28 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&local_28,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&local_28,0);
  }
  if (local_28 != (int *)0x0) {
    uVar3 = (**(code **)(*local_28 + 0x2a4))(local_28,param_3,0);
    if (DAT_0135ec7c == (void *)0x0) {
      pvVar5 = operator_new(0x24);
      FUN_00b38454();
      DAT_0135ec7c = pvVar5;
    }
    else {
    }
    iVar4 = FUN_00b30270(DAT_0135ec7c);
    if (iVar4 != 0) {
      FUN_01138de8(&local_24,uVar3,auStack_2c);
      FUN_01137354(iVar4 + 0x3c,0,*(undefined4 *)(*(int *)(iVar4 + 0x3c) + -0xc),0);
      FUN_01138540(iVar4 + 0x3c,&local_24);
      *(undefined4 *)(iVar4 + 0xc) = 1;
      *(undefined4 *)(iVar4 + 4) = 4;
      if ((undefined4 *)(local_24 + -0xc) != &DAT_013c79b4) {
        piVar6 = (int *)(local_24 + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 < 1) {
          operator_delete((undefined4 *)(local_24 + -0xc));
        }
      }
    }
    (**(code **)(*local_28 + 0x2a8))(local_28,param_3,uVar3);
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

