// libtasm2.so swingfn_1d2a68 @ 0x1d2a68

undefined4 * swingfn_1d2a68(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r8;
  int iStack_c;
  int iStack_8;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar6 = unaff_r8;
  iVar5 = unaff_r8;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      while( true ) {
        iVar5 = iVar3;
        iVar3 = strcasecmp(*(char **)(iVar5 + 0x10),(char *)*param_2);
        if (-1 < iVar3) break;
        piVar1 = (int *)(iVar5 + 0xc);
        iVar3 = *piVar1;
        iVar5 = iVar6;
        if (*piVar1 == 0) goto LAB_001d2ab8;
      }
      iVar3 = *(int *)(iVar5 + 8);
      iVar6 = iVar5;
    } while (*(int *)(iVar5 + 8) != 0);
LAB_001d2ab8:
    if (unaff_r8 != iVar5) {
      iVar3 = strcasecmp((char *)*param_2,*(char **)(iVar5 + 0x10));
      if (-1 < iVar3) goto LAB_001d2ad4;
    }
  }
  puVar2 = (undefined4 *)
           FUN_004e96b0(0x18,0,"../../../../../vox/include/vox_memory.h","internal_new",0xac);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    uVar8 = *param_2;
    *puVar2 = 0;
    puVar2[5] = 0;
    puVar2[4] = uVar8;
  }
  if (unaff_r8 == iVar5) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar5 = strcasecmp(*(char **)(*(int *)(param_1 + 0x10) + 0x10),(char *)puVar2[4]),
       -1 < iVar5)) {
LAB_001d2b9c:
      FUN_001d29a4(&iStack_c,param_1,puVar2 + 4);
      iVar3 = iStack_8;
      if (iStack_8 != 0) goto LAB_001d2bbc;
      iVar5 = iStack_c;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10);
      iVar5 = 0;
      if (iVar3 != 0) goto LAB_001d2c24;
    }
LAB_001d2b64:
    FUN_004e96ec(puVar2);
LAB_001d2ad4:
    return (undefined4 *)(iVar5 + 0x14);
  }
  iVar3 = strcasecmp((char *)puVar2[4],*(char **)(iVar5 + 0x10));
  if (iVar3 < 0) {
    if (iVar5 != *(int *)(param_1 + 0xc)) {
      iVar3 = thunk_FUN_010f4534(iVar5);
      iVar6 = strcasecmp(*(char **)(iVar3 + 0x10),(char *)puVar2[4]);
      if (-1 < iVar6) goto LAB_001d2b9c;
      if (*(int *)(iVar3 + 0xc) == 0) goto LAB_001d2c24;
    }
LAB_001d2c7c:
    iStack_c = iVar5;
    iVar3 = iStack_c;
LAB_001d2bbc:
    if (iStack_c == 0) {
LAB_001d2c24:
      if (unaff_r8 != iVar3) goto LAB_001d2c2c;
    }
    uVar4 = 1;
  }
  else {
    iVar3 = strcasecmp(*(char **)(iVar5 + 0x10),(char *)puVar2[4]);
    if (-1 < iVar3) goto LAB_001d2b64;
    iVar3 = iVar5;
    if (iVar5 != *(int *)(param_1 + 0x10)) {
      iVar6 = FUN_010f45b0(iVar5);
      iVar7 = strcasecmp((char *)puVar2[4],*(char **)(iVar6 + 0x10));
      if (-1 < iVar7) goto LAB_001d2b9c;
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar5 = iVar6;
        goto LAB_001d2c7c;
      }
    }
LAB_001d2c2c:
    uVar4 = strcasecmp((char *)puVar2[4],*(char **)(iVar3 + 0x10));
    uVar4 = uVar4 >> 0x1f;
  }
  FUN_010f4698(uVar4,puVar2,iVar3);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return puVar2 + 5;
}

