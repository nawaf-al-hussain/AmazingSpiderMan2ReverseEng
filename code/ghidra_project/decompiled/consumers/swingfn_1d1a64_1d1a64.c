// libtasm2.so swingfn_1d1a64 @ 0x1d1a64

undefined4 * swingfn_1d1a64(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int in_stack_00000000;
  int in_stack_00000004;
  
  while( true ) {
    iVar1 = strcasecmp(param_1,(char *)*unaff_r6);
    if (iVar1 < 0) {
      iVar1 = *(int *)(unaff_r4 + 0xc);
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 8);
      unaff_r5 = unaff_r4;
    }
    if (iVar1 == 0) break;
    param_1 = *(char **)(iVar1 + 0x10);
    unaff_r4 = iVar1;
  }
  if ((unaff_r8 != unaff_r5) &&
     (iVar1 = strcasecmp((char *)*unaff_r6,*(char **)(unaff_r5 + 0x10)), -1 < iVar1))
  goto LAB_001d1aa0;
  puVar2 = operator_new(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    uVar6 = *unaff_r6;
    *puVar2 = 0;
    puVar2[5] = 0;
    puVar2[4] = uVar6;
  }
  if (unaff_r8 == unaff_r5) {
    if ((*(int *)(unaff_r7 + 0x14) == 0) ||
       (iVar1 = strcasecmp(*(char **)(*(int *)(unaff_r7 + 0x10) + 0x10),(char *)puVar2[4]),
       -1 < iVar1)) {
LAB_001d1b9c:
      FUN_001d1990();
      unaff_r5 = in_stack_00000000;
      if (in_stack_00000004 != 0) goto LAB_001d1b58;
    }
    else {
      unaff_r5 = *(int *)(unaff_r7 + 0x10);
      if (unaff_r5 != 0) goto LAB_001d1be4;
      unaff_r5 = 0;
    }
LAB_001d1b10:
    operator_delete(puVar2);
LAB_001d1aa0:
    return (undefined4 *)(unaff_r5 + 0x14);
  }
  iVar1 = strcasecmp((char *)puVar2[4],*(char **)(unaff_r5 + 0x10));
  if (iVar1 < 0) {
    iVar1 = unaff_r5;
    if (unaff_r5 != *(int *)(unaff_r7 + 0xc)) {
      iVar5 = thunk_FUN_010f4534(unaff_r5);
      iVar3 = strcasecmp(*(char **)(iVar5 + 0x10),(char *)puVar2[4]);
      if (-1 < iVar3) goto LAB_001d1b9c;
      unaff_r5 = iVar5;
      if (*(int *)(iVar5 + 0xc) == 0) goto LAB_001d1be4;
    }
LAB_001d1b54:
    in_stack_00000000 = iVar1;
    in_stack_00000004 = iVar1;
LAB_001d1b58:
    unaff_r5 = in_stack_00000004;
    if (in_stack_00000000 == 0) {
LAB_001d1be4:
      in_stack_00000004 = unaff_r5;
      if (unaff_r8 != unaff_r5) goto LAB_001d1bec;
    }
    uVar4 = 1;
    unaff_r5 = in_stack_00000004;
  }
  else {
    iVar1 = strcasecmp(*(char **)(unaff_r5 + 0x10),(char *)puVar2[4]);
    if (-1 < iVar1) goto LAB_001d1b10;
    if (unaff_r5 != *(int *)(unaff_r7 + 0x10)) {
      iVar1 = FUN_010f45b0(unaff_r5);
      iVar5 = strcasecmp((char *)puVar2[4],*(char **)(iVar1 + 0x10));
      if (-1 < iVar5) goto LAB_001d1b9c;
      if (*(int *)(unaff_r5 + 0xc) != 0) goto LAB_001d1b54;
    }
LAB_001d1bec:
    uVar4 = strcasecmp((char *)puVar2[4],*(char **)(unaff_r5 + 0x10));
    uVar4 = uVar4 >> 0x1f;
  }
  FUN_010f4698(uVar4,puVar2,unaff_r5);
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  return puVar2 + 5;
}

