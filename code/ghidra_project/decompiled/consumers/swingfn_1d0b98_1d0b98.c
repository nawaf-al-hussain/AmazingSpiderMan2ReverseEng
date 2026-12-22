// libtasm2.so swingfn_1d0b98 @ 0x1d0b98

void swingfn_1d0b98(void)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  size_t sVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar11;
  undefined1 *__s2;
  char *pcVar12;
  uint uVar13;
  int unaff_r11;
  undefined1 *in_stack_00000004;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000020;
  undefined2 uStack00000028;
  undefined4 uStack00000030;
  undefined1 uStack00000039;
  
code_r0x001d0b98:
  if (unaff_r5 < (uint)(*(int *)(unaff_r11 + 0x14) - *(int *)(unaff_r11 + 0x10) >> 2)) {
    iVar7 = *(int *)(*(int *)(unaff_r11 + 0x10) + unaff_r5 * 4);
    if (iVar7 == 0) {
      piVar8 = &DAT_0135f358;
    }
    else {
      piVar8 = (int *)(iVar7 + 0xc);
    }
  }
  else {
    piVar8 = &DAT_0135f358;
  }
  iVar7 = *piVar8;
  if (iVar7 != 0) {
    piVar8 = (int *)(iVar7 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
  }
  __s2 = &uStack00000039;
  FUN_00a8d688(in_stack_0000000c);
  FUN_00173628(&uStack00000030,iVar7 + 0xc);
  pcVar3 = uStack00000030;
  uVar13 = *(uint *)(uStack00000030 + -0xc);
LAB_001d0c0c:
  sVar4 = strlen(__s2 + -1);
  if (sVar4 != 0) goto LAB_001d0d1c;
LAB_001d0c1c:
  uStack00000028 = *(undefined2 *)(iVar7 + 0x20);
  piVar8 = (int *)FUN_001d08bc(in_stack_00000020,&uStack00000028);
  piVar9 = (int *)(iVar7 + 4);
  DataMemoryBarrier(0xf);
  do {
    bVar2 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar2);
  *piVar9 = *piVar9 + 1;
  DataMemoryBarrier(0xf);
  iVar10 = *piVar8;
  *piVar8 = iVar7;
  if (iVar10 != 0) {
    FUN_0016369c(iVar10);
  }
  goto LAB_001d0c68;
LAB_001d0d1c:
  if (sVar4 <= uVar13) {
    cVar1 = __s2[-1];
    uVar11 = 0;
    pcVar12 = pcVar3;
    do {
      uVar11 = uVar11 + 1;
      if ((*pcVar12 == cVar1) && (iVar10 = memcmp(pcVar12 + 1,__s2,sVar4 - 1), iVar10 == 0))
      goto LAB_001d0c1c;
      pcVar12 = pcVar12 + 1;
    } while (uVar11 <= uVar13 - sVar4);
  }
  __s2 = __s2 + 0x10;
  if (__s2 == in_stack_00000004) goto code_r0x001d0d34;
  goto LAB_001d0c0c;
code_r0x001d0d34:
  if (iVar7 != 0) {
LAB_001d0c68:
    FUN_0016369c(iVar7);
  }
  uVar13 = *(uint *)(unaff_r11 + 8);
  unaff_r4 = (uint *)*unaff_r4;
  puVar5 = (uint *)(uVar13 + *(int *)(unaff_r11 + 0xc) * 4);
  if ((uVar13 <= unaff_r4) && (unaff_r4 <= puVar5)) {
    iVar7 = (int)((int)unaff_r4 - uVar13) >> 2;
    puVar6 = (uint *)(uVar13 + iVar7 * 4);
    do {
      iVar7 = iVar7 + 1;
      if (*(int *)(unaff_r11 + 0xc) == iVar7) goto LAB_001d0cc4;
      puVar6 = puVar6 + 1;
      unaff_r4 = (uint *)*puVar6;
    } while (unaff_r4 == puVar6);
  }
  if (unaff_r4 == puVar5) {
LAB_001d0cc4:
    for (iVar7 = *(int *)(in_stack_00000010 + 0x1a0); iVar7 != in_stack_00000010 + 0x198;
        iVar7 = FUN_010f45b0(iVar7)) {
      FUN_006b4b34();
    }
    if (uStack00000030 != (char *)&DAT_0135eddc) {
      FUN_001b5b18();
    }
    return;
  }
  unaff_r5 = (uint)*(ushort *)((int)unaff_r4 + 0x16);
  FUN_00a8d668(in_stack_0000000c);
  goto code_r0x001d0b98;
}

