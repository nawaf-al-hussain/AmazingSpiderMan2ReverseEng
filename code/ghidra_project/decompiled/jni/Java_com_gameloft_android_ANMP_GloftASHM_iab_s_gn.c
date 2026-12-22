// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_iab_s_gn @ 00afc7ac

undefined8 Java_com_gameloft_android_ANMP_GloftASHM_iab_s_gn(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *local_28 [3];
  
  iVar1 = FUN_00af2438();
  local_28[0] = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,local_28,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,local_28,0);
  }
  iVar4 = *(int *)(iVar1 + 0x70);
  if (iVar4 == 0) {
    FUN_00afbcfc(iVar1,param_2);
    iVar4 = *(int *)(iVar1 + 0x70);
  }
  uVar5 = FUN_0014ed40(local_28[0],iVar4,*(undefined4 *)(iVar1 + 0x74));
  uVar6 = uVar5;
  uVar3 = FUN_0014ec60(local_28[0],*(undefined4 *)(iVar1 + 0x8c),*(undefined4 *)(iVar1 + 0x90));
  FUN_0014ecd0(local_28[0],*(undefined4 *)(iVar1 + 0x7c),*(undefined4 *)(iVar1 + 0x80),uVar3,uVar6);
  (**(code **)(*local_28[0] + 0x5c))(local_28[0],uVar3);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return uVar5;
}

