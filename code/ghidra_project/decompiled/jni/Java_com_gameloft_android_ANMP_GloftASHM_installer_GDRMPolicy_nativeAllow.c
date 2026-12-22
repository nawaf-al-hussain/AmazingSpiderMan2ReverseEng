// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_nativeAllow @ 000f7bd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_nativeAllow
               (undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  code *pcVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  char acStack_90 [100];
  int local_2c;
  
  uVar3 = DAT_013c7b5c;
  piVar1 = DAT_013c7b48;
  uVar5 = DAT_013c7b1c;
  local_2c = __stack_chk_guard;
  if (_DAT_013c7b08 == 0 && DAT_013c7b0c == 0) {
    _DAT_013c7b08 = CONCAT44(param_4,param_3);
  }
  else if ((int)(DAT_013c7b14 - (param_4 + (uint)(DAT_013c7b10 < param_3))) < 0 !=
           (SBORROW4(DAT_013c7b14,param_4) !=
           SBORROW4(DAT_013c7b14 - param_4,(uint)(DAT_013c7b10 < param_3)))) {
    uVar12 = VectorSub(CONCAT44(param_4,param_3),CONCAT44(DAT_013c7b14,DAT_013c7b10),8);
    _DAT_013c7b08 = VectorAdd(_DAT_013c7b08,uVar12,8);
  }
  pcVar9 = *(code **)(*DAT_013c7b48 + 0x234);
  DAT_013c7b10 = param_3;
  DAT_013c7b14 = param_4;
  uVar4 = (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"gdrm_r_time");
  (*pcVar9)(piVar1,uVar5,uVar3,uVar4,_DAT_013c7b08,7);
  uVar3 = DAT_013c7b5c;
  piVar1 = DAT_013c7b48;
  uVar5 = DAT_013c7b1c;
  pcVar9 = *(code **)(*DAT_013c7b48 + 0x234);
  uVar4 = (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"gdrm_l_time");
  (*pcVar9)(piVar1,uVar5,uVar3,uVar4,CONCAT44(DAT_013c7b14,DAT_013c7b10),8);
  piVar1 = DAT_013c7b48;
  if (DAT_013c7adc == DAT_0135e6c0 >> 0x1f && DAT_013c7ad8 == DAT_0135e6c0) {
    if ((int)(DAT_013c7ae4 - (DAT_013c7b0c + (uint)(DAT_013c7ae0 < _DAT_013c7b08))) < 0 ==
        (SBORROW4(DAT_013c7ae4,DAT_013c7b0c) !=
        SBORROW4(DAT_013c7ae4 - DAT_013c7b0c,(uint)(DAT_013c7ae0 < _DAT_013c7b08)))) {
      DAT_013c7b00 = 0;
      sprintf(acStack_90,"%d",0,0);
      uVar3 = DAT_013c7b60;
      piVar2 = DAT_013c7b48;
      uVar5 = DAT_013c7b1c;
      pcVar9 = *(code **)(*DAT_013c7b48 + 0x234);
      uVar4 = (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"RunFirst");
      uVar6 = (**(code **)(*piVar1 + 0x29c))(piVar1,acStack_90);
      (*pcVar9)(piVar2,uVar5,uVar3,uVar4,uVar6,6);
      *DAT_013c7b2c = 1;
      puVar7 = malloc(4);
      DAT_013c7b30 = puVar7;
      DAT_013c7b38 = malloc(4);
      *puVar7 = 1;
      uVar5 = 1;
      *DAT_013c7b38 = 1;
      goto LAB_000f7d2c;
    }
LAB_000f7d84:
    if (((int)(DAT_013c7aec - (DAT_013c7b0c + (uint)(_DAT_013c7ae8 < _DAT_013c7b08))) < 0 ==
         (SBORROW4(DAT_013c7aec,DAT_013c7b0c) !=
         SBORROW4(DAT_013c7aec - DAT_013c7b0c,(uint)(_DAT_013c7ae8 < _DAT_013c7b08)))) &&
       ((int)(DAT_013c7afc - (DAT_013c7af4 + (uint)(_DAT_013c7af8 < _DAT_013c7af0))) < 0 !=
        (SBORROW4(DAT_013c7afc,DAT_013c7af4) !=
        SBORROW4(DAT_013c7afc - DAT_013c7af4,(uint)(_DAT_013c7af8 < _DAT_013c7af0))))) {
      DAT_013c7b00 = 0;
      sprintf(acStack_90,"%d",0,0);
      uVar3 = DAT_013c7b60;
      piVar2 = DAT_013c7b48;
      uVar5 = DAT_013c7b1c;
      pcVar9 = *(code **)(*DAT_013c7b48 + 0x234);
      uVar4 = (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"RunFirst");
      uVar6 = (**(code **)(*piVar1 + 0x29c))(piVar1,acStack_90);
      (*pcVar9)(piVar2,uVar5,uVar3,uVar4,uVar6,6);
      *DAT_013c7b2c = 1;
      puVar7 = malloc(4);
      DAT_013c7b30 = puVar7;
      puVar8 = malloc(4);
      piVar1 = DAT_013c7b48;
      iVar10 = *DAT_013c7b48;
      bVar11 = 0xfffffffe < _DAT_013c7af8;
      _DAT_013c7af8 = _DAT_013c7af8 + 1;
      DAT_013c7afc = DAT_013c7afc + (uint)bVar11;
      DAT_013c7b38 = puVar8;
      *puVar7 = 1;
      *puVar8 = 1;
      uVar3 = DAT_013c7b5c;
      uVar5 = DAT_013c7b1c;
      pcVar9 = *(code **)(iVar10 + 0x234);
      uVar4 = (**(code **)(iVar10 + 0x29c))(piVar1,"retryCount");
      (*pcVar9)(piVar1,uVar5,uVar3,uVar4,CONCAT44(DAT_013c7afc,_DAT_013c7af8),5);
      uVar5 = 1;
      goto LAB_000f7d2c;
    }
  }
  else if (DAT_013c7adc == DAT_0135e6c4 >> 0x1f && DAT_013c7ad8 == DAT_0135e6c4) goto LAB_000f7d84;
  uVar5 = 0;
  DAT_013c7b30 = (undefined4 *)0x0;
  DAT_013c7b38 = (undefined4 *)0x0;
LAB_000f7d2c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}

