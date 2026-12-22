// libtasm2.so swingfn_1d4c38 @ 0x1d4c38

void swingfn_1d4c38(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  float fVar7;
  int unaff_r7;
  undefined4 uVar8;
  uint in_fpscr;
  float in_s15;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  bVar1 = (byte)(in_fpscr >> 0x18);
  if (bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    uVar6 = in_fpscr & 0xfffffff | (uint)(in_s15 == 1e-06) << 0x1e;
    in_fpscr = uVar6 | (uint)(1e-06 <= in_s15) << 0x1d;
    if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar6 >> 0x1e,0)) goto LAB_001d4d94;
  }
  else {
LAB_001d4d94:
    iVar2 = FUN_001b63c4();
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x324),(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = fVar7 + *(float *)(unaff_r4 + 0xf4);
    *(float *)(unaff_r4 + 0xf4) = fVar7;
    if (fVar7 < *(float *)(unaff_r4 + 0xf8)) {
      fVar7 = fVar7 / *(float *)(unaff_r4 + 0xf8);
      goto LAB_001d4c5c;
    }
  }
  fVar7 = 1.0;
  *(undefined1 *)(unaff_r4 + 0xf0) = 0;
LAB_001d4c5c:
  uVar6 = *(uint *)(unaff_r4 + 0xfc);
  if ((uVar6 & 1) != 0) {
    uStack00000008 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"SkyToneGain0");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar8,&uStack00000010,&uStack00000008);
    uStack00000008 = FUN_0016354c(unaff_r4 + 0x100,&uStack00000008,fVar7);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"SkyToneGain0");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar8,&uStack00000010,&uStack00000008);
    uVar6 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar6 & 2) != 0) {
    uStack00000008 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"SkyToneOffset0");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar8,&uStack00000010,&uStack00000008);
    uStack00000008 = FUN_0016354c(unaff_r4 + 0x110,&uStack00000008,fVar7);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"SkyToneOffset0");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar8,&uStack00000010,&uStack00000008);
    uVar6 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar6 & 8) != 0) {
    uStack00000008 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"SkyToneOffset1");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar8,&uStack00000010,&uStack00000008);
    uStack00000008 = FUN_0016354c(unaff_r4 + 0x118,&uStack00000008,fVar7);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"SkyToneOffset1");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar8,&uStack00000010,&uStack00000008);
    uVar6 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar6 & 4) != 0) {
    uStack00000008 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"SkyToneGain1");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar8,&uStack00000010,&uStack00000008);
    uStack00000008 = FUN_0016354c(unaff_r4 + 0x108,&uStack00000008,fVar7);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"SkyToneGain1");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar8,&uStack00000010,&uStack00000008);
    uVar6 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar6 & 0x10) != 0) {
    uStack00000008 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"ToneGain_Near");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar8,&uStack00000010,&uStack00000008);
    uStack00000008 = FUN_0016354c(unaff_r4 + 0x104,&uStack00000008,fVar7);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"ToneGain_Near");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar8,&uStack00000010,&uStack00000008);
    uVar6 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar6 & 0x20) != 0) {
    uStack00000008 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"ToneOffset_Near");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar8,&uStack00000010,&uStack00000008);
    uStack00000008 = FUN_0016354c(unaff_r4 + 0x114,&uStack00000008,fVar7);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"ToneOffset_Near");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar8,&uStack00000010,&uStack00000008);
    uVar6 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar6 & 0x80) != 0) {
    uStack00000008 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"ToneOffset_Far");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar8,&uStack00000010,&uStack00000008);
    uStack00000008 = FUN_0016354c(unaff_r4 + 0x11c,&uStack00000008,fVar7);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"ToneOffset_Far");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar8,&uStack00000010,&uStack00000008);
    uVar6 = *(uint *)(unaff_r4 + 0xfc);
  }
  if ((uVar6 & 0x40) != 0) {
    uStack00000008 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + -0x12f8);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"ToneGain_Far");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001cf26c(uVar8,&uStack00000010,&uStack00000008);
    uStack00000008 = FUN_0016354c(unaff_r4 + 0x10c,&uStack00000008,fVar7);
    uVar8 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar5);
    FUN_0017ebe0(&uStack00000018,"ToneGain_Far");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    FUN_001d4b6c(uVar8,&uStack00000010,&uStack00000008);
  }
  if (*(char *)(unaff_r4 + 0xf0) == '\0') {
    *(undefined4 *)(unaff_r4 + 0xfc) = 0;
  }
  if (*(char *)(unaff_r4 + 0x140) != '\0') {
    uVar8 = *(undefined4 *)(unaff_r7 + -0x12f8);
    iVar2 = FUN_001aa2e0(DAT_0135f768 + 0x50,uVar8);
    FUN_0017ebe0(&uStack00000018,"Fog_Start");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    iVar3 = FUN_00178944(iVar2 + 0xc,&uStack00000018);
    if ((iVar3 == iVar2 + 0x10) || (iVar3 = *(int *)(iVar3 + 0x18), iVar3 == -1)) {
      uStack00000018 = uStack00000010;
      in_stack_0000001c = in_stack_00000014;
      puVar4 = (undefined4 *)FUN_00181454(iVar2,&uStack00000018,2);
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
      puVar4 = (undefined4 *)(iVar2 + iVar3 + 4);
      *(uint *)(iVar2 + iVar3) =
           *(uint *)(iVar2 + iVar3) & 0xff | ((*(uint *)(iVar2 + iVar3) >> 8) + 1) * 0x100;
    }
    iVar2 = DAT_0135f768;
    *puVar4 = *(undefined4 *)(unaff_r4 + 0x144);
    iVar2 = FUN_001aa2e0(iVar2 + 0x50,uVar8);
    FUN_0017ebe0(&uStack00000018,"Fog_End");
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    iVar3 = FUN_00178944(iVar2 + 0xc,&uStack00000018);
    if ((iVar3 == iVar2 + 0x10) || (iVar3 = *(int *)(iVar3 + 0x18), iVar3 == -1)) {
      uStack00000018 = uStack00000010;
      in_stack_0000001c = in_stack_00000014;
      puVar4 = (undefined4 *)FUN_00181454(iVar2,&uStack00000018,2);
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
      puVar4 = (undefined4 *)(iVar2 + iVar3 + 4);
      *(uint *)(iVar2 + iVar3) =
           *(uint *)(iVar2 + iVar3) & 0xff | ((*(uint *)(iVar2 + iVar3) >> 8) + 1) * 0x100;
    }
    *puVar4 = *(undefined4 *)(unaff_r4 + 0x148);
    *(undefined1 *)(unaff_r4 + 0x140) = 0;
  }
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
    uStack00000010 = uStack00000018;
    in_stack_00000014 = in_stack_0000001c;
    iVar3 = FUN_00178944(iVar2 + 0xc,&uStack00000018);
    if ((iVar3 == iVar2 + 0x10) || (iVar3 = *(int *)(iVar3 + 0x18), iVar3 == -1)) {
      uStack00000018 = uStack00000010;
      in_stack_0000001c = in_stack_00000014;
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

