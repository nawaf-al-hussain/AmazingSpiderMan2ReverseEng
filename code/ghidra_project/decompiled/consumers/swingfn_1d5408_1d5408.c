// libtasm2.so swingfn_1d5408 @ 0x1d5408

void swingfn_1d5408(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000004;
  undefined1 uStack00000008;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  _uStack00000008 = 0;
  uStack00000004 = *(undefined4 *)(unaff_r7 + -0x12f8);
  uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
  FUN_0017ebe0(&uStack00000018,"SkyToneOffset0");
  uStack00000010 = uStack00000018;
  in_stack_00000014 = in_stack_0000001c;
  FUN_001cf26c(uVar4,&uStack00000010,&uStack00000008);
  _uStack00000008 = FUN_0016354c(unaff_r4 + 0x110,&uStack00000008);
  uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
  FUN_0017ebe0(&uStack00000018,"SkyToneOffset0");
  uStack00000010 = uStack00000018;
  in_stack_00000014 = in_stack_0000001c;
  FUN_001d4b6c(uVar4,&uStack00000010,&uStack00000008);
  uVar5 = *(uint *)(unaff_r4 + 0xfc);
  if ((uVar5 & 8) != 0) {
    _uStack00000008 = 0;
    uStack00000004 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"SkyToneOffset1");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar4,&uStack00000010,&uStack00000008);
    _uStack00000008 = FUN_0016354c(unaff_r4 + 0x118,&uStack00000008);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"SkyToneOffset1");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar4,&uStack00000010,&uStack00000008);
    uVar5 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar5 & 4) != 0) {
    _uStack00000008 = 0;
    uStack00000004 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"SkyToneGain1");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar4,&uStack00000010,&uStack00000008);
    _uStack00000008 = FUN_0016354c(unaff_r4 + 0x108,&uStack00000008);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"SkyToneGain1");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar4,&uStack00000010,&uStack00000008);
    uVar5 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar5 & 0x10) != 0) {
    _uStack00000008 = 0;
    uStack00000004 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"ToneGain_Near");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar4,&uStack00000010,&uStack00000008);
    _uStack00000008 = FUN_0016354c(unaff_r4 + 0x104,&uStack00000008);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"ToneGain_Near");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar4,&uStack00000010,&uStack00000008);
    uVar5 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar5 & 0x20) != 0) {
    _uStack00000008 = 0;
    uStack00000004 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"ToneOffset_Near");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar4,&uStack00000010,&uStack00000008);
    _uStack00000008 = FUN_0016354c(unaff_r4 + 0x114,&uStack00000008);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"ToneOffset_Near");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar4,&uStack00000010,&uStack00000008);
    uVar5 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar5 & 0x80) != 0) {
    _uStack00000008 = 0;
    uStack00000004 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"ToneOffset_Far");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar4,&uStack00000010,&uStack00000008);
    _uStack00000008 = FUN_0016354c(unaff_r4 + 0x11c,&uStack00000008);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"ToneOffset_Far");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar4,&uStack00000010,&uStack00000008);
    uVar5 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar5 & 0x40) != 0) {
    _uStack00000008 = 0;
    uStack00000004 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"ToneGain_Far");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar4,&uStack00000010,&uStack00000008);
    _uStack00000008 = FUN_0016354c(unaff_r4 + 0x10c,&uStack00000008);
    uVar4 = FUN_001aa2e0(DAT_0135f768 + 0x50,uStack00000004);
    FUN_0017ebe0(&uStack00000018,"ToneGain_Far");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar4,&uStack00000010,&uStack00000008);
  }
  if (*(char *)(unaff_r4 + 0xf0) == '\0') {
    *(undefined4 *)(unaff_r4 + 0xfc) = 0;
  }
  if (*(char *)(unaff_r4 + 0x140) != '\0') {
    uVar4 = *(undefined4 *)(unaff_r7 + -0x12f8);
    iVar1 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar4);
    FUN_0017ebe0(&uStack00000018,"Fog_Start");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    iVar2 = FUN_00178944(iVar1 + 0xc,&uStack00000018);
    if ((iVar2 == iVar1 + 0x10) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == -1)) {
      uStack00000018 = uStack00000010;
      in_stack_0000001c = in_stack_00000014;
      puVar3 = (undefined4 *)FUN_00181454(iVar1,&uStack00000018,2);
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      puVar3 = (undefined4 *)(iVar1 + iVar2 + 4);
      *(uint *)(iVar1 + iVar2) =
           *(uint *)(iVar1 + iVar2) & 0xff | ((*(uint *)(iVar1 + iVar2) >> 8) + 1) * 0x100;
    }
    iVar1 = DAT_0135f768;
    *puVar3 = *(undefined4 *)(unaff_r4 + 0x144);
    iVar1 = FUN_001aa2e0(iVar1 + 0x50,uVar4);
    FUN_0017ebe0(&uStack00000018,"Fog_End");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    iVar2 = FUN_00178944(iVar1 + 0xc,&uStack00000018);
    if ((iVar2 == iVar1 + 0x10) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == -1)) {
      uStack00000018 = uStack00000010;
      in_stack_0000001c = in_stack_00000014;
      puVar3 = (undefined4 *)FUN_00181454(iVar1,&uStack00000018,2);
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      puVar3 = (undefined4 *)(iVar1 + iVar2 + 4);
      *(uint *)(iVar1 + iVar2) =
           *(uint *)(iVar1 + iVar2) & 0xff | ((*(uint *)(iVar1 + iVar2) >> 8) + 1) * 0x100;
    }
    *puVar3 = *(undefined4 *)(unaff_r4 + 0x148);
    *(undefined1 *)(unaff_r4 + 0x140) = 0;
  }
  if (*(char *)(unaff_r4 + 0x154) != '\0') {
    iVar1 = *(int *)(unaff_r4 + 0x164);
    if (iVar1 == -2) {
      iVar1 = FUN_001b63c4();
      iVar1 = FUN_006b1da4(*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x34c) + 8) + 0x1f0),
                           "RenderImportLightDisableTone");
      *(int *)(unaff_r4 + 0x164) = iVar1;
    }
    if (iVar1 != -1) {
      iVar1 = FUN_001b63c4();
      *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x34c) + 8) + 0x208) =
           *(undefined4 *)(unaff_r4 + 0x164);
    }
    iVar1 = FUN_001aa2e0(DAT_0135f768 + 0x50,*(undefined4 *)(unaff_r7 + -0x12f8));
    FUN_0017ebe0(&uStack00000018,"ImportLight_Pos");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    iVar2 = FUN_00178944(iVar1 + 0xc,&uStack00000018);
    if ((iVar2 == iVar1 + 0x10) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == -1)) {
      uStack00000018 = uStack00000010;
      in_stack_0000001c = in_stack_00000014;
      puVar3 = (undefined4 *)FUN_00181454(iVar1,&uStack00000018,4);
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      puVar3 = (undefined4 *)(iVar1 + iVar2 + 4);
      *(uint *)(iVar1 + iVar2) =
           *(uint *)(iVar1 + iVar2) & 0xff | ((*(uint *)(iVar1 + iVar2) >> 8) + 1) * 0x100;
    }
    *puVar3 = *(undefined4 *)(unaff_r4 + 0x158);
    puVar3[1] = *(undefined4 *)(unaff_r4 + 0x15c);
    puVar3[2] = *(undefined4 *)(unaff_r4 + 0x160);
  }
  return;
}

