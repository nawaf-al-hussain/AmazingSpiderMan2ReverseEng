// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_SUtils_nativeSendKeyboardData @ 000fdbec

void Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_SUtils_nativeSendKeyboardData
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_30 [8];
  int *local_28;
  int local_24;
  
  local_28 = (int *)0x0;
  iVar4 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&local_28,0x10006);
  if (iVar4 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&local_28,0);
  }
  piVar3 = local_28;
  uVar5 = (**(code **)(*local_28 + 0x2a4))(local_28,param_3,0);
  pcVar2 = DAT_0135e7c0;
  if (DAT_0135e7c0 != (code *)0x0) {
    FUN_01138de8(&local_24,uVar5,auStack_30);
    (*pcVar2)(&local_24);
    if ((undefined4 *)(local_24 + -0xc) != &DAT_013c79b4) {
      piVar6 = (int *)(local_24 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0xf);
      if (iVar7 < 1) {
        operator_delete((undefined4 *)(local_24 + -0xc));
      }
    }
  }
  (**(code **)(*piVar3 + 0x2a8))(piVar3,param_3,uVar5);
  (**(code **)(*piVar3 + 0x5c))(piVar3,param_3);
  if (iVar4 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

