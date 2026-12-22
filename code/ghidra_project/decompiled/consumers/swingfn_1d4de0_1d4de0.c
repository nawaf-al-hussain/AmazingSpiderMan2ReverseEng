// libtasm2.so swingfn_1d4de0 @ 0x1d4de0

void swingfn_1d4de0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  iVar2 = FUN_001aa2e0(*param_3 + 0x50);
  FUN_0017ebe0();
  uVar5 = unaff_r5[1];
  *unaff_r6 = *unaff_r5;
  unaff_r6[1] = uVar5;
  iVar3 = FUN_00178944(iVar2 + 0xc);
  if ((iVar3 == iVar2 + 0x10) || (iVar3 = *(int *)(iVar3 + 0x18), iVar3 == -1)) {
    uVar5 = unaff_r6[1];
    *unaff_r5 = *unaff_r6;
    unaff_r5[1] = uVar5;
    puVar4 = (undefined4 *)FUN_00181454(iVar2);
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
    puVar4 = (undefined4 *)(iVar2 + iVar3 + 4);
    *(uint *)(iVar2 + iVar3) =
         *(uint *)(iVar2 + iVar3) & 0xff | ((*(uint *)(iVar2 + iVar3) >> 8) + 1) * 0x100;
  }
  iVar2 = DAT_0135f768;
  *puVar4 = *(undefined4 *)(unaff_r4 + 0x144);
  iVar2 = FUN_001aa2e0(iVar2 + 0x50);
  FUN_0017ebe0();
  uVar5 = unaff_r5[1];
  *unaff_r6 = *unaff_r5;
  unaff_r6[1] = uVar5;
  iVar3 = FUN_00178944(iVar2 + 0xc);
  if ((iVar3 == iVar2 + 0x10) || (iVar3 = *(int *)(iVar3 + 0x18), iVar3 == -1)) {
    uVar5 = unaff_r6[1];
    *unaff_r5 = *unaff_r6;
    unaff_r5[1] = uVar5;
    puVar4 = (undefined4 *)FUN_00181454(iVar2);
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
    puVar4 = (undefined4 *)(iVar2 + iVar3 + 4);
    *(uint *)(iVar2 + iVar3) =
         *(uint *)(iVar2 + iVar3) & 0xff | ((*(uint *)(iVar2 + iVar3) >> 8) + 1) * 0x100;
  }
  *puVar4 = *(undefined4 *)(unaff_r4 + 0x148);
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
    uVar5 = uStack00000018;
    iVar3 = FUN_00178944(iVar2 + 0xc,&uStack00000018);
    if ((iVar3 == iVar2 + 0x10) || (iVar3 = *(int *)(iVar3 + 0x18), iVar3 == -1)) {
      uStack00000018 = uVar5;
      in_stack_0000001c = uVar1;
      puVar4 = (undefined4 *)FUN_00181454(iVar2,&uStack00000018,4);
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
      puVar4 = (undefined4 *)(iVar2 + iVar3 + 4);
      *(uint *)(iVar2 + iVar3) =
           *(uint *)(iVar2 + iVar3) & 0xff | ((*(uint *)(iVar2 + iVar3) >> 8) + 1) * 0x100;
    }
    *puVar4 = *(undefined4 *)(unaff_r4 + 0x158);
    puVar4[1] = *(undefined4 *)(unaff_r4 + 0x15c);
    puVar4[2] = *(undefined4 *)(unaff_r4 + 0x160);
  }
  return;
}

