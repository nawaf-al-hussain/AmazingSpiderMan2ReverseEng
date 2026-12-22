// libtasm2.so Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink @ 00b53858

void Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_30 [8];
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
      pvVar4 = operator_new(0x24);
      FUN_00b38454();
      DAT_0135ec7c = pvVar4;
    }
    else {
    }
    pvVar4 = DAT_0135ec7c;
    FUN_01138de8(&local_24,uVar3,auStack_30);
    FUN_00b30418(pvVar4,&local_24);
    if ((undefined4 *)(local_24 + -0xc) != &DAT_013c79b4) {
      piVar5 = (int *)(local_24 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0xf);
      if (iVar6 < 1) {
        operator_delete((undefined4 *)(local_24 + -0xc));
      }
    }
    (**(code **)(*local_28 + 0x2a8))(local_28,param_3,uVar3);
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

