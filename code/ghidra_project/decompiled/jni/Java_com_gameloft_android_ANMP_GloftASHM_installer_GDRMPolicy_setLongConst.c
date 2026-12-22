// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setLongConst @ 000f678c

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setLongConst
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_013c7b2c;
  uVar2 = __divsi3(1,*DAT_013c7b28,DAT_013c7b28,&DAT_013c7b2c,param_4);
  *puVar1 = uVar2;
  *(undefined4 *)(&DAT_013c7ad0 + param_3 * 8) = param_5;
  *(undefined4 *)(&DAT_013c7ad4 + param_3 * 8) = param_6;
  return;
}

