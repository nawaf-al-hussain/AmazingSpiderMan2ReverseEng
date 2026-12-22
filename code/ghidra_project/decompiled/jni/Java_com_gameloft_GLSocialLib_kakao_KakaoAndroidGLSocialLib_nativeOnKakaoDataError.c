// libtasm2.so Java_com_gameloft_GLSocialLib_kakao_KakaoAndroidGLSocialLib_nativeOnKakaoDataError @ 00b445ac

void Java_com_gameloft_GLSocialLib_kakao_KakaoAndroidGLSocialLib_nativeOnKakaoDataError
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined1 auStack_34 [4];
  int *local_30;
  int local_2c [2];
  
  local_30 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&local_30,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&local_30,0);
  }
  if (local_30 == (int *)0x0) goto LAB_00b447d4;
  uVar3 = (**(code **)(*local_30 + 0x2a4))(local_30,param_3,0);
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar5 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar5;
  }
  iVar4 = FUN_00b30270(DAT_0135ec7c);
  if (iVar4 == 0) goto switchD_00b44664_default;
  switch(*(undefined4 *)(iVar4 + 8)) {
  case 3:
    goto LAB_00b447f4;
  case 4:
    break;
  case 5:
    goto LAB_00b447f4;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    goto LAB_00b447f4;
  case 10:
    goto LAB_00b447f4;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    break;
  case 0x11:
    goto LAB_00b447f4;
  case 0x12:
    goto LAB_00b447f4;
  case 0x13:
    goto LAB_00b447f4;
  case 0x14:
    break;
  case 0x15:
    break;
  case 0x16:
    break;
  case 0x17:
    break;
  case 0x18:
    goto LAB_00b447f4;
  case 0x19:
    break;
  case 0x1a:
    break;
  case 0x1b:
    break;
  case 0x1c:
    break;
  case 0x1d:
    break;
  case 0x1e:
    break;
  case 0x1f:
    break;
  case 0x20:
    break;
  case 0x21:
    break;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  case 0x25:
    break;
  case 0x26:
    break;
  case 0x27:
    break;
  case 0x28:
    break;
  case 0x29:
    break;
  case 0x2a:
    break;
  case 0x2b:
    break;
  case 0x2c:
    break;
  case 0x2d:
LAB_00b447f4:
    FUN_01138de8(local_2c,uVar3,auStack_34);
    FUN_00b43fc0(iVar4,local_2c);
    if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_013c79b4) {
      piVar6 = (int *)(local_2c[0] + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0xf);
      if (iVar4 < 1) {
        operator_delete((undefined4 *)(local_2c[0] + -0xc));
      }
    }
  }
switchD_00b44664_default:
  FUN_01138de8(local_2c,uVar3,auStack_34);
  iVar4 = FUN_01136a14(local_2c,"Cancel",0,6);
  if (iVar4 != -1) {
    if (DAT_0135ec7c == (void *)0x0) {
      pvVar5 = operator_new(0x24);
      FUN_00b38454();
      DAT_0135ec7c = pvVar5;
    }
    iVar4 = FUN_00b30270(DAT_0135ec7c);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0xcd) = 1;
    }
  }
  (**(code **)(*local_30 + 0x2a8))(local_30,param_3,uVar3);
  if ((undefined4 *)(local_2c[0] + -0xc) != &DAT_013c79b4) {
    piVar6 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 < 1) {
      operator_delete((undefined4 *)(local_2c[0] + -0xc));
    }
  }
LAB_00b447d4:
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

