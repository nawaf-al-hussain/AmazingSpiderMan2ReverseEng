// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_getConstString @ 000f6564

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_getConstString
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_013c7b2c == (undefined4 *)0x0) {
    DAT_013c7b2c = malloc(4);
  }
  puVar1 = DAT_013c7b2c;
  uVar2 = __divsi3(1,*DAT_013c7b28);
  *puVar1 = uVar2;
  switch(param_3) {
  case 0:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"GDRMPolicy");
    return;
  case 1:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"lastResponse");
    return;
  case 2:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"validityTimestamp");
    return;
  case 3:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"retryUntil");
    return;
  case 4:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"maxRetries");
    return;
  case 5:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"retryCount");
    return;
  case 6:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"RunFirst");
    return;
  case 7:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"gdrm_r_time");
    return;
  case 8:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"gdrm_l_time");
    return;
  default:
    (**(code **)(*DAT_013c7b48 + 0x29c))(DAT_013c7b48,"error");
    return;
  }
}

