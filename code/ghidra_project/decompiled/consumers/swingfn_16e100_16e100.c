// libtasm2.so swingfn_16e100 @ 0x16e100

void swingfn_16e100(undefined4 param_1,undefined4 param_2,code *param_3)

{
  byte bVar1;
  float extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  uint uVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  float fVar6;
  int iVar7;
  int *unaff_r4;
  float *unaff_r5;
  int unaff_r7;
  float *pfVar8;
  int unaff_r8;
  float *pfVar9;
  float *pfVar10;
  float unaff_r10;
  uint uVar11;
  uint uVar12;
  uint in_fpscr;
  float __x;
  undefined4 uVar13;
  undefined4 extraout_s1;
  double dVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar15;
  undefined4 extraout_s3_00;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d12;
  undefined4 uStack00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  undefined4 uStack00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  undefined4 uStack00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  undefined4 uStack00000048;
  float fStack00000050;
  undefined8 uStack00000088;
  float fStack00000090;
  undefined4 uStack00000094;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000c4;
  
  (*param_3)();
  uVar13 = (**(code **)(*unaff_r4 + 0x200))();
  dVar14 = cos((double)CONCAT44(extraout_s1,uVar13));
  dVar14 = sin(dVar14);
  dVar14 = cos(dVar14);
  sin(dVar14);
  uStack00000048 = (float)(double)CONCAT44(extraout_r1,extraout_r0_00);
  fStack00000050 = -(float)(double)CONCAT44(extraout_r1_00,extraout_r0_01);
  FUN_0016c940();
  FUN_0016c940();
  (**(code **)(*unaff_r4 + 0x48))();
  FUN_0016cd80();
  FUN_0016c940();
  FUN_0016c940();
  uStack00000008 = (float)((ulonglong)unaff_d12 >> 0x20);
  in_stack_0000000c = uStack00000008 * in_stack_0000002c;
  in_stack_00000010 = uStack00000008 * in_stack_00000030;
  uStack00000018 = (float)unaff_d12;
  in_stack_0000001c = uStack00000018 * in_stack_0000003c;
  in_stack_00000020 = uStack00000018 * in_stack_00000040;
  uStack00000008 = uStack00000008 * in_stack_00000028;
  uStack00000018 = uStack00000018 * uStack00000038;
  if ((char)unaff_r4[0x11d] == '\0') {
    fVar6 = unaff_r5[0x34];
    if (((char)unaff_r4[0x10b] != '\0') && ((fVar6 == 1.4013e-45 || (fVar6 == 5.60519e-45)))) {
      in_stack_00000028 = 0.0;
      in_stack_0000002c = 0.0;
      uStack00000038 = 0.0;
      in_stack_0000003c = 0.0;
      if ((char)unaff_r4[0x140] == '\0') {
        uStack00000088 = *(undefined8 *)(unaff_r5 + 0x16);
        uStack00000048 = unaff_r5[0x19];
        _fStack00000090 = CONCAT44(uStack00000094,unaff_r5[0x18]);
        FUN_0016a288(unaff_r4 + 4,&uStack00000048);
        FUN_0016a288(unaff_r4 + 4,&uStack00000088);
        FUN_00166cb0();
        uVar13 = FUN_00166cb0();
        dVar14 = (double)CONCAT44(extraout_s1_01,uVar13);
        uVar13 = extraout_s2_00;
        uVar15 = extraout_s3_00;
      }
      else {
        FUN_00166cb0();
        uVar13 = FUN_00166cb0();
        dVar14 = (double)CONCAT44(extraout_s1_00,uVar13);
        uVar13 = extraout_s2;
        uVar15 = extraout_s3;
      }
      dVar14 = atan2(dVar14,(double)CONCAT44(uVar15,uVar13));
      fVar6 = sinf(SUB84(dVar14,0));
      fVar20 = (float)unaff_r4[0x125];
      fStack00000050 = extraout_r0_02 * (float)unaff_r4[0x126];
      cosf(fVar6);
      unaff_r10 = extraout_r0_02 * fVar20;
      fVar6 = (float)unaff_r4[0x124];
      uStack00000048 = extraout_r0_02;
      goto LAB_0016de88;
    }
  }
  else {
    memset(&uStack00000088,0,0x40);
    uStack00000088 = CONCAT44(uStack00000088._4_4_,0x3f800000);
    in_stack_0000009c = 0x3f800000;
    in_stack_000000b0 = 0x3f800000;
    in_stack_000000c4 = 0x3f800000;
    fVar6 = sinf(__x);
    fVar20 = (float)unaff_r4[0x125];
    fStack00000050 = extraout_r0 * (float)unaff_r4[0x126];
    cosf(fVar6);
    unaff_r10 = extraout_r0 * fVar20;
    fVar6 = (float)unaff_r4[0x124];
    uStack00000048 = extraout_r0;
LAB_0016de88:
    uStack00000048 = uStack00000048 * fVar6;
    FUN_00163098(&uStack00000048,&uStack00000088);
    FUN_0016c940(&uStack00000088,&uStack00000008);
    FUN_0016c940(&uStack00000088,&uStack00000018);
    fVar6 = unaff_r5[0x34];
  }
  if ((fVar6 == 8.40779e-45) && (piVar5 = (int *)unaff_r5[0x33], piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x4c))(piVar5,1);
    if ((char)unaff_r4[0x10b] != '\0') {
      uStack00000048 = 0.0;
      fStack00000050 = 0.0;
      uStack00000088 = 0;
      _fStack00000090 = 0x3f80000000000000;
      unaff_r10 = 1.0;
      FUN_00163170(&uStack00000088,&uStack00000048,unaff_r5 + 0x1c);
      (**(code **)(*(int *)unaff_r5[0x33] + 0xb0))((int *)unaff_r5[0x33],&uStack00000088);
    }
    if (*(char *)((int)unaff_r4 + 0x459) == '\0') {
      fVar6 = unaff_r5[0x29];
      uStack00000088 = CONCAT44(fVar6,fVar6);
      _fStack00000090 = CONCAT44(uStack00000094,fVar6);
      (**(code **)(*(int *)unaff_r5[0x33] + 0xa8))((int *)unaff_r5[0x33],&uStack00000088);
    }
    else {
      pfVar4 = (float *)(**(code **)(*(int *)unaff_r4[0x34] + 0xa4))();
      fVar6 = unaff_r5[0x29];
      uStack00000088 = CONCAT44(pfVar4[1] * fVar6,*pfVar4 * fVar6);
      _fStack00000090 = CONCAT44(uStack00000094,pfVar4[2] * fVar6);
      (**(code **)(*(int *)unaff_r5[0x33] + 0xa8))((int *)unaff_r5[0x33],&uStack00000088);
    }
  }
  uStack00000038 = unaff_r5[0x16];
  in_stack_0000003c = unaff_r5[0x17];
  in_stack_00000040 = unaff_r5[0x18];
  iVar2 = (**(code **)(*unaff_r4 + 0x138))();
  if (iVar2 == 0) {
    if (*(char *)((int)unaff_r4 + 0x67d) == '\0') {
      uStack00000048 = unaff_r5[0x16];
      unaff_r10 = unaff_r5[0x17];
      uStack00000088 = *(undefined8 *)(unaff_r5 + 0x16);
      fStack00000050 = unaff_r5[0x18];
      _fStack00000090 = CONCAT44(uStack00000094,fStack00000050);
      FUN_0016a288(unaff_r5 + 6,&uStack00000048);
      FUN_0016a288(unaff_r4 + 4,&uStack00000088);
      fVar6 = unaff_r10 + (float)*(undefined8 *)(unaff_r5 + 1);
      fVar20 = fStack00000050 + (float)((ulonglong)*(undefined8 *)(unaff_r5 + 1) >> 0x20);
      fVar18 = unaff_r5[0x35];
      fVar17 = 1.0 - fVar18;
      uStack00000038 =
           (float)uStack00000088 * fVar18 +
           (uStack00000048 + *unaff_r5 +
           ((float)uStack00000088 - (uStack00000048 + *unaff_r5)) * fVar18) * fVar17;
      in_stack_0000003c =
           uStack00000088._4_4_ * fVar18 +
           (fVar6 + (uStack00000088._4_4_ - fVar6) * fVar18) * fVar17;
      in_stack_00000040 =
           fStack00000090 * fVar18 + (fVar20 + (fStack00000090 - fVar20) * fVar18) * fVar17;
    }
    else {
      FUN_0016a288(unaff_r4 + 4,&uStack00000038);
    }
  }
  if (*(char *)((int)unaff_r5 + 0xb9) != '\0') {
    FUN_001638a4(&uStack00000048);
    fVar6 = uStack00000038 - uStack00000048;
    fVar20 = in_stack_0000003c - unaff_r10;
    fVar17 = in_stack_00000040 - fStack00000050;
    uStack00000088 = CONCAT44(fVar20,fVar6);
    _fStack00000090 = CONCAT44(uStack00000094,fVar17);
    fVar18 = fVar6 * unaff_r5[0x36] + fVar20 * unaff_r5[0x37] + fVar17 * unaff_r5[0x38];
    uVar11 = in_fpscr & 0xfffffff;
    in_fpscr = uVar11;
    if (fVar18 != 0.0) {
      fVar16 = fVar6 * fVar6 + fVar20 * fVar20 + fVar17 * fVar17;
      fVar18 = -(unaff_r5[0x37] * unaff_r10 + unaff_r5[0x36] * uStack00000048 + unaff_r5[0x39] +
                unaff_r5[0x38] * fStack00000050) / fVar18;
      fVar19 = uStack00000048 + fVar18 * fVar6;
      fVar20 = unaff_r10 + fVar18 * fVar20;
      fVar17 = fStack00000050 + fVar18 * fVar17;
      fVar6 = (fVar19 - uStack00000048) * (fVar19 - uStack00000048) +
              (fVar20 - unaff_r10) * (fVar20 - unaff_r10) +
              (fVar17 - fStack00000050) * (fVar17 - fStack00000050);
      uVar3 = uVar11 | (uint)(fVar16 < fVar6) << 0x1f;
      in_fpscr = uVar3 | (uint)(NAN(fVar16) || NAN(fVar6)) << 0x1c;
      if (((byte)(uVar3 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (fVar6 = (fVar19 - uStack00000038) * (fVar19 - uStack00000038) +
                  (fVar20 - in_stack_0000003c) * (fVar20 - in_stack_0000003c) +
                  (fVar17 - in_stack_00000040) * (fVar17 - in_stack_00000040),
         uVar3 = uVar11 | (uint)(fVar16 < fVar6) << 0x1f,
         in_fpscr = uVar3 | (uint)(NAN(fVar16) || NAN(fVar6)) << 0x1c,
         (byte)(uVar3 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
        fVar16 = ABS(fVar16);
        uVar11 = uVar11 | (uint)(fVar16 < 1e-06) << 0x1f | (uint)(fVar16 == 1e-06) << 0x1e;
        in_fpscr = uVar11 | (uint)NAN(fVar16) << 0x1c;
        bVar1 = (byte)(uVar11 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          pfVar4 = (float *)FUN_00168e80(&uStack00000088);
          fVar6 = *pfVar4 * unaff_r5[0x36] + pfVar4[1] * unaff_r5[0x37] + pfVar4[2] * unaff_r5[0x38]
          ;
          uVar11 = in_fpscr & 0xfffffff | (uint)(fVar6 == 0.0) << 0x1e;
          in_fpscr = uVar11 | (uint)(0.0 <= fVar6) << 0x1d;
          if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar11 >> 0x1e,0)) {
            uStack00000038 = fVar19;
            in_stack_0000003c = fVar20;
            in_stack_00000040 = fVar17;
          }
        }
      }
    }
  }
  if (*(char *)((int)unaff_r4 + 0x459) != '\0') {
    pfVar4 = (float *)(**(code **)(*(int *)unaff_r4[0x34] + 0xa4))();
    uStack00000008 = uStack00000008 * *pfVar4;
    fVar6 = (float)*(undefined8 *)(pfVar4 + 1);
    in_stack_0000000c = in_stack_0000000c * fVar6;
    fVar20 = (float)((ulonglong)*(undefined8 *)(pfVar4 + 1) >> 0x20);
    in_stack_00000010 = in_stack_00000010 * fVar20;
    uStack00000018 = uStack00000018 * *pfVar4;
    in_stack_0000001c = in_stack_0000001c * fVar6;
    in_stack_00000020 = in_stack_00000020 * fVar20;
  }
  switch(unaff_r5[0x34]) {
  case 0.0:
    break;
  case 1.4013e-45:
    break;
  case 2.8026e-45:
    break;
  case 4.2039e-45:
    goto LAB_0016e364;
  case 5.60519e-45:
    goto LAB_0016e364;
  case 7.00649e-45:
LAB_0016e364:
    iVar2 = unaff_r8 * 0x18;
    pfVar4 = (float *)(unaff_r7 + iVar2 + 0x18);
    pfVar9 = (float *)(unaff_r7 + iVar2);
    pfVar8 = (float *)(unaff_r7 + iVar2 + 0x30);
    *pfVar9 = uStack00000038;
    pfVar9[1] = in_stack_0000003c;
    pfVar9[2] = in_stack_00000040;
    *pfVar4 = uStack00000038 + uStack00000018 + uStack00000008;
    pfVar4[1] = in_stack_0000003c + in_stack_0000001c + in_stack_0000000c;
    pfVar4[2] = in_stack_00000040 + in_stack_00000020 + in_stack_00000010;
    *pfVar8 = (uStack00000038 + uStack00000018) - uStack00000008;
    pfVar8[1] = (in_stack_0000003c + in_stack_0000001c) - in_stack_0000000c;
    pfVar8[2] = (in_stack_00000040 + in_stack_00000020) - in_stack_00000010;
    pfVar9[3] = unaff_r5[0x1f];
    pfVar4[3] = unaff_r5[0x1f];
    pfVar8[3] = unaff_r5[0x1f];
    fVar20 = unaff_r5[0x2f];
    fVar6 = (float)unaff_r4[(int)fVar20 * 6 + 0x4b];
    pfVar9[5] = (float)unaff_r4[(int)fVar20 * 6 + 0x4c];
    pfVar9[4] = fVar6;
    fVar6 = (float)unaff_r4[(int)fVar20 * 6 + 0x4d];
    pfVar4[5] = (float)unaff_r4[(int)fVar20 * 6 + 0x4e];
    pfVar4[4] = fVar6;
    fVar6 = (float)unaff_r4[(int)fVar20 * 6 + 0x50];
    pfVar8[4] = (float)unaff_r4[(int)fVar20 * 6 + 0x4f];
    pfVar8[5] = fVar6;
switchD_0016df28_default:
    return;
  default:
    goto switchD_0016df28_default;
  }
  if ((char)unaff_r4[0x19f] == '\0') {
    iVar2 = unaff_r8 * 0x18;
    pfVar4 = (float *)(unaff_r7 + iVar2 + 0x18);
    pfVar9 = (float *)(unaff_r7 + iVar2);
    pfVar10 = (float *)(unaff_r7 + iVar2 + 0x30);
    pfVar8 = (float *)(unaff_r7 + iVar2 + 0x48);
    *pfVar9 = (uStack00000038 - uStack00000008) - uStack00000018;
    pfVar9[1] = (in_stack_0000003c - in_stack_0000000c) - in_stack_0000001c;
    pfVar9[2] = (in_stack_00000040 - in_stack_00000010) - in_stack_00000020;
    *pfVar4 = (uStack00000038 - uStack00000008) + uStack00000018;
    pfVar4[1] = (in_stack_0000003c - in_stack_0000000c) + in_stack_0000001c;
    pfVar4[2] = (in_stack_00000040 - in_stack_00000010) + in_stack_00000020;
    *pfVar10 = uStack00000008 + uStack00000038 + uStack00000018;
    pfVar10[1] = in_stack_0000000c + in_stack_0000003c + in_stack_0000001c;
    pfVar10[2] = in_stack_00000010 + in_stack_00000040 + in_stack_00000020;
    *pfVar8 = (uStack00000008 + uStack00000038) - uStack00000018;
    pfVar8[1] = (in_stack_0000000c + in_stack_0000003c) - in_stack_0000001c;
    pfVar8[2] = (in_stack_00000010 + in_stack_00000040) - in_stack_00000020;
  }
  else {
    iVar2 = unaff_r8 * 0x18;
    pfVar9 = (float *)(unaff_r7 + iVar2);
    pfVar4 = (float *)(unaff_r7 + iVar2 + 0x18);
    pfVar10 = (float *)(unaff_r7 + iVar2 + 0x30);
    pfVar8 = (float *)(unaff_r7 + iVar2 + 0x48);
    *pfVar9 = uStack00000038 - uStack00000008;
    pfVar9[1] = in_stack_0000003c - in_stack_0000000c;
    pfVar9[2] = in_stack_00000040 - in_stack_00000010;
    *pfVar4 = uStack00000018 + uStack00000018 + (uStack00000038 - uStack00000008);
    pfVar4[1] = in_stack_0000001c + in_stack_0000001c + (in_stack_0000003c - in_stack_0000000c);
    pfVar4[2] = in_stack_00000020 + in_stack_00000020 + (in_stack_00000040 - in_stack_00000010);
    *pfVar10 = uStack00000008 + uStack00000038 + uStack00000018 + uStack00000018;
    pfVar10[1] = in_stack_0000000c + in_stack_0000003c + in_stack_0000001c + in_stack_0000001c;
    pfVar10[2] = in_stack_00000010 + in_stack_00000040 + in_stack_00000020 + in_stack_00000020;
    *pfVar8 = uStack00000008 + uStack00000038;
    pfVar8[1] = in_stack_0000000c + in_stack_0000003c;
    pfVar8[2] = in_stack_00000010 + in_stack_00000040;
  }
  pfVar9[3] = unaff_r5[0x1f];
  pfVar4[3] = unaff_r5[0x1f];
  pfVar10[3] = unaff_r5[0x1f];
  pfVar8[3] = unaff_r5[0x1f];
  if (*(char *)((int)unaff_r4 + 0x633) == '\0') {
    fVar20 = unaff_r5[0x2f];
    fVar18 = 0.0;
    iVar2 = (int)fVar20 * 2;
    fVar17 = (float)unaff_r4[(int)fVar20 * 6 + 0x4c];
    fVar16 = (float)unaff_r4[(int)fVar20 * 6 + 0x4b];
    fVar6 = fVar18;
    goto LAB_0016e630;
  }
  iVar7 = unaff_r4[0x18e];
  uVar12 = (uint)*(byte *)(unaff_r4 + 0x18d);
  iVar2 = (int)(short)(ushort)*(byte *)(unaff_r4 + 0x18d) *
          (int)(short)(ushort)*(byte *)((int)unaff_r4 + 0x635);
  __aeabi_idivmod((int)(unaff_r5[0x31] * 1000.0),iVar7 + 1);
  uVar11 = iVar2 - 1;
  uVar3 = __divsi3(extraout_r1_01 * iVar2,iVar7 + 1);
  if (((int)uVar11 < (int)uVar3) || (uVar11 = uVar3, -1 < (int)uVar3)) {
    uVar11 = uVar11 & 0xff;
    __aeabi_uidivmod(uVar11,uVar12);
    if ((extraout_r1_02 & 0xff) == 0) {
      fVar20 = unaff_r5[0x2f];
      goto LAB_0016ecc0;
    }
    fVar20 = unaff_r5[0x2f];
    fVar6 = (float)VectorSignedToFloat(extraout_r1_02 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = (float)unaff_r4[(int)fVar20 * 6 + 0x4b];
    fVar6 = fVar6 * ((float)unaff_r4[(int)fVar20 * 6 + 0x4d] - fVar16);
  }
  else {
    fVar20 = unaff_r5[0x2f];
    uVar11 = 0;
LAB_0016ecc0:
    fVar6 = 0.0;
    fVar16 = (float)unaff_r4[(int)fVar20 * 6 + 0x4b];
  }
  iVar2 = (int)fVar20 * 2;
  if (uVar11 < uVar12) {
    fVar18 = 0.0;
    fVar17 = (float)unaff_r4[(int)fVar20 * 6 + 0x4c];
  }
  else {
    uVar11 = __udivsi3(uVar11,uVar12);
    fVar17 = (float)unaff_r4[(int)fVar20 * 6 + 0x4c];
    fVar18 = (float)VectorSignedToFloat(uVar11 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = fVar18 * (fVar17 - (float)unaff_r4[(int)fVar20 * 6 + 0x4e]);
  }
LAB_0016e630:
  iVar2 = iVar2 + (int)fVar20;
  pfVar8[5] = fVar17 + fVar18;
  pfVar8[4] = fVar16 + fVar6;
  fVar20 = (float)unaff_r4[iVar2 * 2 + 0x4b];
  pfVar10[5] = fVar18 + (float)unaff_r4[iVar2 * 2 + 0x4e];
  pfVar10[4] = fVar6 + fVar20;
  fVar20 = (float)unaff_r4[iVar2 * 2 + 0x4d];
  pfVar4[5] = fVar18 + (float)unaff_r4[iVar2 * 2 + 0x4e];
  pfVar4[4] = fVar6 + fVar20;
  fVar20 = (float)unaff_r4[iVar2 * 2 + 0x4d];
  pfVar9[5] = fVar18 + (float)unaff_r4[iVar2 * 2 + 0x4c];
  pfVar9[4] = fVar6 + fVar20;
  return;
}

