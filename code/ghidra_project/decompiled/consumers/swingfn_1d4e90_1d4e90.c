// libtasm2.so swingfn_1d4e90 @ 0x1d4e90

void swingfn_1d4e90(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  iVar2 = FUN_00178944(unaff_r8 + 0xc);
  if ((iVar2 == unaff_r8 + 0x10) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == -1)) {
    uVar4 = unaff_r6[1];
    *unaff_r5 = *unaff_r6;
    unaff_r5[1] = uVar4;
    puVar3 = (undefined4 *)FUN_00181454();
  }
  else {
    iVar5 = *(int *)(unaff_r8 + 4);
    puVar3 = (undefined4 *)(iVar5 + iVar2 + 4);
    *(uint *)(iVar5 + iVar2) =
         *(uint *)(iVar5 + iVar2) & 0xff | ((*(uint *)(iVar5 + iVar2) >> 8) + 1) * 0x100;
  }
  *puVar3 = *(undefined4 *)(unaff_r4 + 0x148);
  *(undefined1 *)(unaff_r4 + 0x140) = 0;
  if (*(char *)(unaff_r4 + 0x154) != '\0') {
    iVar2 = *(int *)(unaff_r4 + 0x164);
    if (iVar2 == -2) {
      iVar2 = FUN_001b63c4();
      iVar2 = FUN_006b1da4(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x34c) + 8) + 0x1f0),
                           "RenderImportLightDisableTone");
      *(int *)(unaff_r4 + 0x164) = iVar2;
    }
    if (iVar2 != -1) {
      iVar2 = FUN_001b63c4();
      *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x34c) + 8) + 0x208) =
           *(undefined4 *)(unaff_r4 + 0x164);
    }
    iVar2 = FUN_001aa2e0(DAT_0135f768 + 0x50,*(undefined4 *)(unaff_r7 + -0x12f8));
    FUN_0017ebe0(&uStack00000018,"ImportLight_Pos");
    uVar1 = in_stack_0000001c;
    uVar4 = uStack00000018;
    iVar5 = FUN_00178944(iVar2 + 0xc,&uStack00000018);
    if ((iVar5 == iVar2 + 0x10) || (iVar5 = *(int *)(iVar5 + 0x18), iVar5 == -1)) {
      uStack00000018 = uVar4;
      in_stack_0000001c = uVar1;
      puVar3 = (undefined4 *)FUN_00181454(iVar2,&uStack00000018,4);
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
      puVar3 = (undefined4 *)(iVar2 + iVar5 + 4);
      *(uint *)(iVar2 + iVar5) =
           *(uint *)(iVar2 + iVar5) & 0xff | ((*(uint *)(iVar2 + iVar5) >> 8) + 1) * 0x100;
    }
    *puVar3 = *(undefined4 *)(unaff_r4 + 0x158);
    puVar3[1] = *(undefined4 *)(unaff_r4 + 0x15c);
    puVar3[2] = *(undefined4 *)(unaff_r4 + 0x160);
  }
  return;
}

