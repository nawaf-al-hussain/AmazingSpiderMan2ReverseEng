// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_processServer @ 000f7260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_processServer
               (int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  char acStack_90 [100];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  DAT_0135e6d8 = 1;
  DAT_013c7b48 = param_1;
  if (param_3 == 0) {
    *DAT_013c7b2c = 0;
    param_3 = DAT_0135e6c8;
  }
  iVar7 = DAT_0135e6c0;
  if (param_3 != 1) {
    iVar7 = param_3;
  }
  if (iVar7 == 2) {
    iVar7 = DAT_0135e6c4;
  }
  if (iVar7 == param_4) {
    iVar1 = iVar7 >> 0x1f;
    if (iVar7 == DAT_0135e6c8) {
      iVar8 = 1;
      puVar10 = &DAT_013c7ae0;
      _DAT_013c7ae0 = 0;
      _DAT_013c7ae8 = 0;
      _DAT_013c7af0 = 0;
      _DAT_013c7af8 = 0;
      DAT_013c7ad8 = iVar7;
      DAT_013c7adc = iVar1;
      do {
        uVar4 = DAT_013c7b5c;
        piVar3 = DAT_013c7b48;
        uVar2 = DAT_013c7b1c;
        if (iVar8 == 1 || iVar8 == 6) {
          sprintf(acStack_90,"%d",puVar10[-2],puVar10[-1]);
          uVar4 = DAT_013c7b60;
          piVar3 = DAT_013c7b48;
          uVar2 = DAT_013c7b1c;
          iVar7 = *DAT_013c7b48;
          pcVar9 = *(code **)(iVar7 + 0x234);
          switch(iVar8) {
          case 2:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"validityTimestamp");
            break;
          case 3:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"retryUntil");
            break;
          case 4:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"maxRetries");
            break;
          case 5:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"retryCount");
            break;
          case 6:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"RunFirst");
            break;
          case 7:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"gdrm_r_time");
            break;
          case 8:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"gdrm_l_time");
            break;
          default:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"lastResponse");
          }
          uVar6 = (**(code **)(*param_1 + 0x29c))(param_1,acStack_90);
          (*pcVar9)(piVar3,uVar2,uVar4,uVar5,uVar6,iVar8);
        }
        else {
          iVar7 = *DAT_013c7b48;
          pcVar9 = *(code **)(iVar7 + 0x234);
          switch(iVar8) {
          case 3:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"retryUntil");
            break;
          case 4:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"maxRetries");
            break;
          case 5:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"retryCount");
            break;
          case 6:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"RunFirst");
            break;
          case 7:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"gdrm_r_time");
            break;
          case 8:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"gdrm_l_time");
            break;
          default:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"validityTimestamp");
          }
          HintPreloadData(puVar10);
          (*pcVar9)(piVar3,uVar2,uVar4,uVar5,*(undefined8 *)(puVar10 + -2),iVar8);
        }
        iVar8 = iVar8 + 1;
        puVar10 = puVar10 + 2;
      } while (iVar8 != 9);
    }
    else if (iVar7 == DAT_0135e6c0) {
      iVar8 = 1;
      puVar10 = &DAT_013c7ae0;
      _DAT_013c7ae0 = VectorAdd(_DAT_013c7b08,0x127500,8);
      _DAT_013c7ae8 = VectorAdd(_DAT_013c7b08,0x166980,8);
      _DAT_013c7af0 = 10;
      _DAT_013c7af8 = 0;
      DAT_013c7ad8 = iVar7;
      DAT_013c7adc = iVar1;
      do {
        uVar4 = DAT_013c7b5c;
        piVar3 = DAT_013c7b48;
        uVar2 = DAT_013c7b1c;
        if (iVar8 == 1 || iVar8 == 6) {
          sprintf(acStack_90,"%d",puVar10[-2],puVar10[-1]);
          uVar4 = DAT_013c7b60;
          piVar3 = DAT_013c7b48;
          uVar2 = DAT_013c7b1c;
          iVar7 = *DAT_013c7b48;
          pcVar9 = *(code **)(iVar7 + 0x234);
          switch(iVar8) {
          case 2:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"validityTimestamp");
            break;
          case 3:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"retryUntil");
            break;
          case 4:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"maxRetries");
            break;
          case 5:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"retryCount");
            break;
          case 6:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"RunFirst");
            break;
          case 7:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"gdrm_r_time");
            break;
          case 8:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"gdrm_l_time");
            break;
          default:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"lastResponse");
          }
          uVar6 = (**(code **)(*param_1 + 0x29c))(param_1,acStack_90);
          (*pcVar9)(piVar3,uVar2,uVar4,uVar5,uVar6,iVar8);
        }
        else {
          iVar7 = *DAT_013c7b48;
          pcVar9 = *(code **)(iVar7 + 0x234);
          switch(iVar8) {
          case 3:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"retryUntil");
            break;
          case 4:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"maxRetries");
            break;
          case 5:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"retryCount");
            break;
          case 6:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"RunFirst");
            break;
          case 7:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"gdrm_r_time");
            break;
          case 8:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"gdrm_l_time");
            break;
          default:
            uVar5 = (**(code **)(iVar7 + 0x29c))(DAT_013c7b48,"validityTimestamp");
          }
          HintPreloadData(puVar10);
          (*pcVar9)(piVar3,uVar2,uVar4,uVar5,*(undefined8 *)(puVar10 + -2),iVar8);
        }
        iVar8 = iVar8 + 1;
        puVar10 = puVar10 + 2;
      } while (iVar8 != 9);
    }
    else if (iVar7 == DAT_0135e6c4) {
      DAT_013c7ad8 = iVar7;
      DAT_013c7adc = iVar1;
      sprintf(acStack_90,"%d",iVar7,iVar1);
      uVar4 = DAT_013c7b60;
      piVar3 = DAT_013c7b48;
      uVar2 = DAT_013c7b1c;
      pcVar9 = *(code **)(*DAT_013c7b48 + 0x234);
      uVar5 = (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"lastResponse");
      uVar6 = (**(code **)(*param_1 + 0x29c))(param_1,acStack_90);
      (*pcVar9)(piVar3,uVar2,uVar4,uVar5,uVar6,1);
    }
  }
  else {
    *DAT_013c7b2c = *DAT_013c7b2c + 1;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

