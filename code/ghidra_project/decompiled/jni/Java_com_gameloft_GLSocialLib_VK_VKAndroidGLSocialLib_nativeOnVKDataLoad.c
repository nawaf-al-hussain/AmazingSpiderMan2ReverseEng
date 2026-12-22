// libtasm2.so Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKDataLoad @ 00b66c24

void Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKDataLoad
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *__s;
  char *__src;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  bool bVar8;
  undefined1 auStack_1003c [4];
  int *apiStack_10038 [2];
  int iStack_10030;
  char acStack_1002c [65544];
  
  iVar1 = __stack_chk_guard;
  apiStack_10038[0] = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_10038,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_10038,0);
  }
  if (apiStack_10038[0] == (int *)0x0) goto LAB_00b66edc;
  __s = (char *)(**(code **)(*apiStack_10038[0] + 0x2a4))(apiStack_10038[0],param_3,0);
  __src = strdup(__s);
  strcpy(acStack_1002c,__src);
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar7 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar7;
  }
  iVar3 = FUN_00b30270(DAT_0135ec7c);
  if (iVar3 == 0) goto switchD_00b66d28_default;
  switch(*(undefined4 *)(iVar3 + 8)) {
  case 0x12:
    if (DAT_0135edfc == (int *)0x0) {
      piVar6 = operator_new(0x24);
      FUN_00b73eb0();
      DAT_0135edfc = piVar6;
    }
    else {
    }
    piVar6 = DAT_0135edfc;
    if (DAT_013888a0 == '\0') {
      FUN_00b65898();
    }
    iStack_10030 = 0;
    iVar4 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&iStack_10030,0x10006);
    if (iVar4 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&iStack_10030,0);
    }
    if (iStack_10030 == 0) {
      bVar8 = false;
    }
    else {
      iVar5 = FUN_000f8130(iStack_10030,DAT_01388878,DAT_01388898);
      bVar8 = iVar5 == 1;
    }
    if (iVar4 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    *(bool *)(piVar6 + 8) = bVar8;
    FUN_01138de8(&iStack_10030,acStack_1002c,auStack_1003c);
    FUN_00b66744(iVar3,&iStack_10030);
    if ((undefined4 *)(iStack_10030 + -0xc) != &DAT_013c79b4) {
      piVar6 = (int *)(iStack_10030 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *piVar6;
        bVar8 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar8);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 < 1) {
        operator_delete((undefined4 *)(iStack_10030 + -0xc));
      }
    }
    break;
  case 0x13:
    if (DAT_0135edfc == (int *)0x0) {
      piVar6 = operator_new(0x24);
      FUN_00b73eb0();
      DAT_0135edfc = piVar6;
    }
    piVar6 = DAT_0135edfc;
    if (DAT_013888a0 == '\0') {
      FUN_00b65898();
    }
    iStack_10030 = 0;
    iVar3 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,&iStack_10030,0x10006);
    if (iVar3 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,&iStack_10030,0);
    }
    if (iStack_10030 == 0) {
      bVar8 = false;
    }
    else {
      iVar4 = FUN_000f8130(iStack_10030,DAT_01388878,DAT_01388898);
      bVar8 = iVar4 == 1;
    }
    if (iVar3 == -2) {
      (**(code **)(*DAT_0135ee48 + 0x14))();
    }
    *(bool *)(piVar6 + 8) = bVar8;
    break;
  case 0x14:
    break;
  case 0x15:
    break;
  case 0x16:
    break;
  case 0x17:
    break;
  case 0x18:
    goto joined_r0x00b66f24;
  case 0x19:
    break;
  case 0x1a:
    break;
  case 0x1b:
    goto joined_r0x00b66f24;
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
    break;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    break;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x35:
    break;
  case 0x36:
    break;
  case 0x37:
joined_r0x00b66f24:
    if (DAT_0135edfc == (int *)0x0) {
      piVar6 = operator_new(0x24);
      FUN_00b73eb0();
      DAT_0135edfc = piVar6;
    }
    (**(code **)(*DAT_0135edfc + 0x50))(DAT_0135edfc,acStack_1002c);
  }
switchD_00b66d28_default:
  free(__src);
  (**(code **)(*apiStack_10038[0] + 0x2a8))(apiStack_10038[0],param_3,__s);
LAB_00b66edc:
  if (iVar2 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

