// libtasm2.so Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad @ 00b5cf4c

void Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_28 [8];
  int *local_20;
  int local_1c;
  
  local_20 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&local_20,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&local_20,0);
  }
  if (local_20 != (int *)0x0) {
    uVar3 = (**(code **)(*local_20 + 0x2a4))(local_20,param_3,0);
    FUN_01138de8(&local_1c,uVar3,auStack_28);
    FUN_00b58740(&local_1c);
    if ((undefined4 *)(local_1c + -0xc) != &DAT_013c79b4) {
      piVar4 = (int *)(local_1c + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0xf);
      if (iVar5 < 1) {
        operator_delete((undefined4 *)(local_1c + -0xc));
      }
    }
    (**(code **)(*local_20 + 0x2a8))(local_20,param_3,uVar3);
  }
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

