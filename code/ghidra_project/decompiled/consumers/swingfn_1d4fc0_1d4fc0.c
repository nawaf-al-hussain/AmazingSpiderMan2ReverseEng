// libtasm2.so swingfn_1d4fc0 @ 0x1d4fc0

void swingfn_1d4fc0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  FUN_001d4b6c();
  if (*(char *)(unaff_r4 + 0xf0) == '\0') {
    *(undefined4 *)(unaff_r4 + 0xfc) = 0;
  }
  if (*(char *)(unaff_r4 + 0x140) != '\0') {
    uVar6 = *(undefined4 *)(unaff_r7 + -0x12f8);
    iVar3 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar6);
    FUN_0017ebe0(&uStack00000018,"Fog_Start");
    uVar2 = in_stack_0000001c;
    uVar1 = uStack00000018;
    iVar4 = FUN_00178944(iVar3 + 0xc,&uStack00000018);
    if ((iVar4 == iVar3 + 0x10) || (iVar4 = *(int *)(iVar4 + 0x18), iVar4 == -1)) {
      uStack00000018 = uVar1;
      in_stack_0000001c = uVar2;
      puVar5 = (undefined4 *)FUN_00181454(iVar3,&uStack00000018,2);
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
      puVar5 = (undefined4 *)(iVar3 + iVar4 + 4);
      *(uint *)(iVar3 + iVar4) =
           *(uint *)(iVar3 + iVar4) & 0xff | ((*(uint *)(iVar3 + iVar4) >> 8) + 1) * 0x100;
    }
    iVar3 = DAT_0135f768;
    *puVar5 = *(undefined4 *)(unaff_r4 + 0x144);
    iVar3 = FUN_001aa2e0(iVar3 + 0x50,uVar6);
    FUN_0017ebe0(&uStack00000018,"Fog_End");
    uVar2 = in_stack_0000001c;
    uVar1 = uStack00000018;
    iVar4 = FUN_00178944(iVar3 + 0xc,&uStack00000018);
    if ((iVar4 == iVar3 + 0x10) || (iVar4 = *(int *)(iVar4 + 0x18), iVar4 == -1)) {
      uStack00000018 = uVar1;
      in_stack_0000001c = uVar2;
      puVar5 = (undefined4 *)FUN_00181454(iVar3,&uStack00000018,2);
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
      puVar5 = (undefined4 *)(iVar3 + iVar4 + 4);
      *(uint *)(iVar3 + iVar4) =
           *(uint *)(iVar3 + iVar4) & 0xff | ((*(uint *)(iVar3 + iVar4) >> 8) + 1) * 0x100;
    }
    *puVar5 = *(undefined4 *)(unaff_r4 + 0x148);
    *(undefined1 *)(unaff_r4 + 0x140) = 0;
  }
  if (*(char *)(unaff_r4 + 0x154) != '\0') {
    iVar3 = *(int *)(unaff_r4 + 0x164);
    if (iVar3 == -2) {
      iVar3 = FUN_001b63c4();
      iVar3 = FUN_006b1da4(*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x34c) + 8) + 0x1f0),
                           "RenderImportLightDisableTone");
      *(int *)(unaff_r4 + 0x164) = iVar3;
    }
    if (iVar3 != -1) {
      iVar3 = FUN_001b63c4();
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x34c) + 8) + 0x208) =
           *(undefined4 *)(unaff_r4 + 0x164);
    }
    iVar3 = FUN_001aa2e0(DAT_0135f768 + 0x50,*(undefined4 *)(unaff_r7 + -0x12f8));
    FUN_0017ebe0(&uStack00000018,"ImportLight_Pos");
    uVar2 = in_stack_0000001c;
    uVar1 = uStack00000018;
    iVar4 = FUN_00178944(iVar3 + 0xc,&uStack00000018);
    if ((iVar4 == iVar3 + 0x10) || (iVar4 = *(int *)(iVar4 + 0x18), iVar4 == -1)) {
      uStack00000018 = uVar1;
      in_stack_0000001c = uVar2;
      puVar5 = (undefined4 *)FUN_00181454(iVar3,&uStack00000018,4);
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
      puVar5 = (undefined4 *)(iVar3 + iVar4 + 4);
      *(uint *)(iVar3 + iVar4) =
           *(uint *)(iVar3 + iVar4) & 0xff | ((*(uint *)(iVar3 + iVar4) >> 8) + 1) * 0x100;
    }
    *puVar5 = *(undefined4 *)(unaff_r4 + 0x158);
    puVar5[1] = *(undefined4 *)(unaff_r4 + 0x15c);
    puVar5[2] = *(undefined4 *)(unaff_r4 + 0x160);
  }
  return;
}

