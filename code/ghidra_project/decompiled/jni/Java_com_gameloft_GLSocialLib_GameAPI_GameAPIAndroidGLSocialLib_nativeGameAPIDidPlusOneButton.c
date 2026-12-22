// libtasm2.so Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton @ 00b3d0bc

void Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton
               (void)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  void *local_14;
  
  pvVar2 = operator_new(0xd4);
  local_14 = (void *)0x1;
  FUN_00b48ad4(pvVar2,0xc,0x4c,1,0xe,0,0);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  *(undefined4 *)((int)pvVar2 + 4) = 2;
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar3 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar3;
  }
  local_14 = pvVar2;
  if (0 < *(int *)((int)pvVar2 + 0xd0)) {
    for (piVar4 = *(int **)((int)DAT_0135ec7c + 0x1c); piVar4 != (int *)((int)DAT_0135ec7c + 0x1c);
        piVar4 = (int *)*piVar4) {
      if ((*(int *)(piVar4[2] + 4) == 0) &&
         (*(int *)(piVar4[2] + 0xd0) < *(int *)((int)pvVar2 + 0xd0))) {
        puVar1 = operator_new(0xc);
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[1] = 0;
          *puVar1 = 0;
          puVar1[2] = local_14;
        }
        FUN_010f4d00(puVar1,piVar4);
        return;
      }
    }
  }
  iVar5 = (int)DAT_0135ec7c + 0x1c;
  FUN_00b3c87c(3,pvVar2);
  FUN_00b31c4c(iVar5,iVar5,&local_14);
  return;
}

