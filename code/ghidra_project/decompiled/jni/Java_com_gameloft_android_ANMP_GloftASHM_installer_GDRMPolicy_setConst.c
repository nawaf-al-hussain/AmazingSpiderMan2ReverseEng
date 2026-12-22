// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setConst @ 000f6734

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setConst
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_013c7b2c;
  uVar2 = __divsi3(1,*DAT_013c7b28,param_3,DAT_013c7b28,param_4);
  *puVar1 = uVar2;
  *(int *)(&DAT_013c7ad0 + param_3 * 8) = param_4;
  *(int *)(&DAT_013c7ad4 + param_3 * 8) = param_4 >> 0x1f;
  return;
}

