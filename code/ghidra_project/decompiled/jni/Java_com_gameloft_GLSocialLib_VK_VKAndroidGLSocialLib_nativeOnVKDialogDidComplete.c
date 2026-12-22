// libtasm2.so Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKDialogDidComplete @ 00b65b28

void Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKDialogDidComplete(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  undefined1 uVar5;
  int local_20 [2];
  
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar3 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar3;
  }
  iVar1 = FUN_00b30270(DAT_0135ec7c);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 8) == 0x12) {
    if (DAT_0135edfc == (void *)0x0) {
      pvVar3 = operator_new(0x24);
      FUN_00b73eb0();
      DAT_0135edfc = pvVar3;
    }
    else {
    }
    pvVar3 = DAT_0135edfc;
    if (DAT_013888a0 == '\0') {
      FUN_00b65898();
    }
    local_20[0] = 0;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_20,0x10006);
    bVar4 = iVar2 == -2;
    if (bVar4) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_20,0);
    }
    if (local_20[0] != 0) goto LAB_00b65bdc;
LAB_00b65cdc:
    uVar5 = (undefined1)local_20[0];
  }
  else {
    if (*(int *)(iVar1 + 8) != 0x13) goto LAB_00b65c10;
    if (DAT_0135edfc == (void *)0x0) {
      pvVar3 = operator_new(0x24);
      FUN_00b73eb0();
      DAT_0135edfc = pvVar3;
    }
    else {
    }
    pvVar3 = DAT_0135edfc;
    if (DAT_013888a0 == '\0') {
      FUN_00b65898();
    }
    local_20[0] = 0;
    iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_20,0x10006);
    bVar4 = iVar2 == -2;
    if (bVar4) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_20,0);
    }
    if (local_20[0] == 0) goto LAB_00b65cdc;
LAB_00b65bdc:
    iVar2 = FUN_000f8130(local_20[0],DAT_01388878,DAT_01388898);
    uVar5 = iVar2 == 1;
  }
  if (bVar4) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  *(undefined1 *)((int)pvVar3 + 0x20) = uVar5;
LAB_00b65c10:
  *(undefined4 *)(iVar1 + 4) = 2;
  return;
}

