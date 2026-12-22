// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setTime @ 000f70cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setTime
               (int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  puVar1 = DAT_013c7b2c;
  DAT_013c7b48 = param_1;
  uVar4 = __divsi3(1,*DAT_013c7b28);
  *puVar1 = uVar4;
  uVar3 = DAT_013c7b5c;
  uVar4 = DAT_013c7b1c;
  if (_DAT_013c7b08 == 0 && DAT_013c7b0c == 0) {
    _DAT_013c7b08 = CONCAT44(param_4,param_3);
  }
  else if ((int)(DAT_013c7b14 - (param_4 + (uint)(DAT_013c7b10 < param_3))) < 0 !=
           (SBORROW4(DAT_013c7b14,param_4) !=
           SBORROW4(DAT_013c7b14 - param_4,(uint)(DAT_013c7b10 < param_3)))) {
    uVar7 = VectorSub(CONCAT44(param_4,param_3),CONCAT44(DAT_013c7b14,DAT_013c7b10),8);
    _DAT_013c7b08 = VectorAdd(_DAT_013c7b08,uVar7,8);
  }
  pcVar6 = *(code **)(*param_1 + 0x234);
  DAT_013c7b10 = param_3;
  DAT_013c7b14 = param_4;
  uVar5 = (**(code **)(*param_1 + 0x29c))(param_1,"gdrm_r_time");
  (*pcVar6)(param_1,uVar4,uVar3,uVar5,_DAT_013c7b08,7);
  uVar3 = DAT_013c7b5c;
  piVar2 = DAT_013c7b48;
  uVar4 = DAT_013c7b1c;
  pcVar6 = *(code **)(*DAT_013c7b48 + 0x234);
  uVar5 = (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"gdrm_l_time");
  (*pcVar6)(piVar2,uVar4,uVar3,uVar5,DAT_013c7b10,DAT_013c7b14,8);
  DAT_0135e6d0 = param_3;
  DAT_0135e6d4 = param_4;
  return;
}

