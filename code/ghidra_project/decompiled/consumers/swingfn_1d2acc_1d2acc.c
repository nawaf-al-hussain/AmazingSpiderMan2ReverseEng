// libtasm2.so swingfn_1d2acc @ 0x1d2acc

undefined4 * swingfn_1d2acc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  int in_stack_0000000c;
  
  if (-1 < param_1) goto LAB_001d2ad4;
  uStack00000000 = 0xac;
  puVar1 = (undefined4 *)
           FUN_004e96b0(0x18,0,"../../../../../vox/include/vox_memory.h","internal_new");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar6 = *unaff_r6;
    *puVar1 = 0;
    puVar1[5] = 0;
    puVar1[4] = uVar6;
  }
  if (unaff_r8 == unaff_r5) {
    if ((*(int *)(unaff_r7 + 0x14) == 0) ||
       (iVar2 = strcasecmp(*(char **)(*(int *)(unaff_r7 + 0x10) + 0x10),(char *)puVar1[4]),
       -1 < iVar2)) {
LAB_001d2b9c:
      FUN_001d29a4(&uStack00000008);
      unaff_r5 = uStack00000008;
      iVar2 = in_stack_0000000c;
      if (in_stack_0000000c != 0) goto LAB_001d2bbc;
    }
    else {
      iVar2 = *(int *)(unaff_r7 + 0x10);
      unaff_r5 = 0;
      if (iVar2 != 0) goto LAB_001d2c24;
    }
LAB_001d2b64:
    FUN_004e96ec(puVar1);
LAB_001d2ad4:
    return (undefined4 *)(unaff_r5 + 0x14);
  }
  iVar2 = strcasecmp((char *)puVar1[4],*(char **)(unaff_r5 + 0x10));
  if (iVar2 < 0) {
    if (unaff_r5 != *(int *)(unaff_r7 + 0xc)) {
      iVar2 = thunk_FUN_010f4534();
      iVar4 = strcasecmp(*(char **)(iVar2 + 0x10),(char *)puVar1[4]);
      if (-1 < iVar4) goto LAB_001d2b9c;
      if (*(int *)(iVar2 + 0xc) == 0) goto LAB_001d2c24;
    }
LAB_001d2c7c:
    iVar2 = unaff_r5;
LAB_001d2bbc:
    if (unaff_r5 == 0) {
LAB_001d2c24:
      if (unaff_r8 != iVar2) goto LAB_001d2c2c;
    }
    uVar3 = 1;
  }
  else {
    iVar2 = strcasecmp(*(char **)(unaff_r5 + 0x10),(char *)puVar1[4]);
    if (-1 < iVar2) goto LAB_001d2b64;
    iVar2 = unaff_r5;
    if (unaff_r5 != *(int *)(unaff_r7 + 0x10)) {
      iVar4 = FUN_010f45b0();
      iVar5 = strcasecmp((char *)puVar1[4],*(char **)(iVar4 + 0x10));
      if (-1 < iVar5) goto LAB_001d2b9c;
      if (*(int *)(unaff_r5 + 0xc) != 0) {
        unaff_r5 = iVar4;
        goto LAB_001d2c7c;
      }
    }
LAB_001d2c2c:
    uVar3 = strcasecmp((char *)puVar1[4],*(char **)(iVar2 + 0x10));
    uVar3 = uVar3 >> 0x1f;
  }
  FUN_010f4698(uVar3,puVar1,iVar2);
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  return puVar1 + 5;
}

