// libtasm2.so swingfn_19c454 @ 0x19c454

void swingfn_19c454(void)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int iVar4;
  float *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 unaff_d8;
  float fVar25;
  undefined4 uStack00000010;
  float in_stack_00000014;
  undefined8 uStack00000018;
  undefined8 in_stack_00000020;
  undefined4 uStack00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  undefined4 *in_stack_000000e0;
  
  pfVar2 = (float *)(**(code **)(*unaff_r6 + 0x124))();
  fVar17 = pfVar2[2];
  fVar20 = pfVar2[3];
  fVar11 = in_stack_00000038 * *pfVar2 + pfVar2[1] * in_stack_00000048 + fVar17 * in_stack_00000058
           + fVar20 * in_stack_00000068;
  fVar12 = in_stack_0000003c * *pfVar2 + pfVar2[1] * in_stack_0000004c + fVar17 * in_stack_0000005c
           + fVar20 * in_stack_0000006c;
  fVar22 = in_stack_00000040 * *pfVar2 + in_stack_00000050 * pfVar2[1] + fVar17 * in_stack_00000060
           + fVar20 * in_stack_00000070;
  fVar10 = in_stack_00000044 * *pfVar2 + in_stack_00000054 * pfVar2[1] +
           in_stack_00000064 * pfVar2[2] + fVar20 * in_stack_00000074;
  fVar17 = pfVar2[6];
  fVar20 = pfVar2[7];
  fVar8 = in_stack_00000038 * pfVar2[4] + pfVar2[5] * in_stack_00000048 + fVar17 * in_stack_00000058
          + fVar20 * in_stack_00000068;
  fVar9 = in_stack_0000003c * pfVar2[4] + pfVar2[5] * in_stack_0000004c + fVar17 * in_stack_0000005c
          + fVar20 * in_stack_0000006c;
  fVar23 = in_stack_00000040 * pfVar2[4] + in_stack_00000050 * pfVar2[5] +
           fVar17 * in_stack_00000060 + fVar20 * in_stack_00000070;
  fVar7 = in_stack_00000044 * pfVar2[4] + in_stack_00000054 * pfVar2[5] +
          in_stack_00000064 * pfVar2[6] + fVar20 * in_stack_00000074;
  fVar17 = pfVar2[10];
  fVar20 = pfVar2[0xb];
  fVar21 = in_stack_00000038 * pfVar2[8] + pfVar2[9] * in_stack_00000048 +
           fVar17 * in_stack_00000058 + fVar20 * in_stack_00000068;
  fVar24 = in_stack_0000003c * pfVar2[8] + pfVar2[9] * in_stack_0000004c +
           fVar17 * in_stack_0000005c + fVar20 * in_stack_0000006c;
  fVar18 = in_stack_00000040 * pfVar2[8] + in_stack_00000050 * pfVar2[9] +
           fVar17 * in_stack_00000060 + fVar20 * in_stack_00000070;
  fVar19 = in_stack_00000044 * pfVar2[8] + in_stack_00000054 * pfVar2[9] +
           in_stack_00000064 * pfVar2[10] + fVar20 * in_stack_00000074;
  fVar20 = pfVar2[0xe];
  fVar17 = pfVar2[0xf];
  in_stack_00000068 =
       in_stack_00000038 * pfVar2[0xc] + pfVar2[0xd] * in_stack_00000048 +
       fVar20 * in_stack_00000058 + fVar17 * in_stack_00000068;
  in_stack_0000006c =
       in_stack_0000003c * pfVar2[0xc] + pfVar2[0xd] * in_stack_0000004c +
       fVar20 * in_stack_0000005c + fVar17 * in_stack_0000006c;
  in_stack_00000070 =
       in_stack_00000040 * pfVar2[0xc] + in_stack_00000050 * pfVar2[0xd] +
       fVar20 * in_stack_00000060 + fVar17 * in_stack_00000070;
  in_stack_00000074 =
       in_stack_00000044 * pfVar2[0xc] + in_stack_00000054 * pfVar2[0xd] +
       in_stack_00000064 * pfVar2[0xe] + fVar17 * in_stack_00000074;
  fVar17 = unaff_r7[1];
  fVar20 = *unaff_r7;
  fVar6 = unaff_r7[2];
  fVar13 = fVar7 * fVar17 + fVar10 * fVar20 + in_stack_00000074 + fVar19 * fVar6;
  fVar14 = fVar8 * fVar17 + fVar11 * fVar20 + in_stack_00000068 + fVar21 * fVar6;
  fVar17 = fVar9 * fVar17 + fVar12 * fVar20 + in_stack_0000006c + fVar24 * fVar6;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar13 == 0.0) {
    fVar6 = (float)VectorSignedToFloat(unaff_r9,(byte)(in_fpscr >> 0x16) & 3);
    fVar20 = (float)VectorSignedToFloat(unaff_r8,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = unaff_r8 - (int)(fVar17 * fVar20 + 0.5);
    iVar3 = unaff_r9 + (int)(fVar14 * fVar6 + 0.5);
  }
  else {
    fVar6 = (float)VectorSignedToFloat(unaff_r9,(byte)(in_fpscr >> 0x16) & 3);
    fVar20 = (float)VectorSignedToFloat(unaff_r8,(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = unaff_r9 + (int)(fVar14 * fVar6 * (1.0 / fVar13) + 0.5);
    iVar4 = unaff_r8 - (int)(fVar17 * fVar20 * (1.0 / fVar13) + 0.5);
    if (fVar13 < 0.0) {
      iVar3 = (*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14)) - iVar3;
      iVar4 = (*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18)) - iVar4;
    }
  }
  fVar17 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)unaff_d8;
  uVar1 = in_fpscr | (uint)(fVar17 < fVar14) << 0x1f;
  uVar5 = uVar1 | (uint)(NAN(fVar17) || NAN(fVar14)) << 0x1c;
  fVar25 = (float)((ulonglong)unaff_d8 >> 0x20);
  if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
    fVar16 = (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                        (byte)(uVar5 >> 0x16) & 3);
    uVar1 = in_fpscr | (uint)(fVar17 == fVar16 - fVar14) << 0x1e;
    uVar5 = uVar1 | (uint)(fVar16 - fVar14 <= fVar17) << 0x1d;
    if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
      fVar16 = (float)VectorSignedToFloat(iVar4,(byte)(uVar5 >> 0x16) & 3);
    }
    else {
      fVar16 = (float)VectorSignedToFloat(iVar4,(byte)(uVar5 >> 0x16) & 3);
      uVar1 = in_fpscr | (uint)(fVar16 < fVar25) << 0x1f;
      uVar5 = uVar1 | (uint)(NAN(fVar16) || NAN(fVar25)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
        fVar15 = (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                            (byte)(uVar5 >> 0x16) & 3);
        uVar1 = in_fpscr | (uint)(fVar16 == fVar15 - fVar25) << 0x1e;
        uVar5 = uVar1 | (uint)(fVar15 - fVar25 <= fVar16) << 0x1d;
        if (!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          if (0.0 <= fVar13) goto LAB_0019c914;
          fVar17 = fVar17 - fVar6;
          fVar16 = fVar16 - fVar20;
          fVar15 = (float)VectorSignedToFloat(unaff_r9 + unaff_r8,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = fVar17 * fVar17 + fVar16 * fVar16;
          if (fVar13 != 0.0) {
            fVar13 = 1.0 / SQRT(fVar13);
            fVar16 = fVar13 * fVar16;
            fVar17 = fVar13 * fVar17;
          }
          fVar16 = fVar20 + fVar16 * fVar15;
          fVar17 = fVar6 + fVar17 * fVar15;
          uVar5 = in_fpscr;
        }
      }
    }
  }
  else {
    fVar16 = (float)VectorSignedToFloat(iVar4,(byte)(uVar5 >> 0x16) & 3);
  }
  uStack00000018 = CONCAT44(fVar20,fVar6);
  in_stack_00000020 = CONCAT44(fVar16,fVar17);
  uStack00000010 = 0.0;
  in_stack_00000014 = 0.0;
  in_stack_0000002c = fVar25;
  in_stack_00000038 = fVar11;
  in_stack_0000003c = fVar12;
  in_stack_00000040 = fVar22;
  in_stack_00000044 = fVar10;
  in_stack_00000048 = fVar8;
  in_stack_0000004c = fVar9;
  in_stack_00000050 = fVar23;
  in_stack_00000054 = fVar7;
  in_stack_00000058 = fVar21;
  in_stack_0000005c = fVar24;
  in_stack_00000060 = fVar18;
  in_stack_00000064 = fVar19;
  if (iVar3 < unaff_r9) {
    *in_stack_000000e0 = 1;
    in_stack_00000034 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                    (byte)(uVar5 >> 0x16) & 3);
    in_stack_00000034 = in_stack_00000034 - fVar25;
    uStack00000028 = fVar14;
    in_stack_00000030 = fVar14;
    iVar3 = FUN_0019a57c(&uStack00000028,&uStack00000018,&uStack00000010);
  }
  else {
    *in_stack_000000e0 = 3;
    uStack00000028 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                    (byte)(uVar5 >> 0x16) & 3);
    in_stack_00000034 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                    (byte)(uVar5 >> 0x16) & 3);
    uStack00000028 = uStack00000028 - fVar14;
    in_stack_00000034 = in_stack_00000034 - fVar25;
    in_stack_00000030 = uStack00000028;
    iVar3 = FUN_0019a57c(&uStack00000028,&uStack00000018,&uStack00000010);
  }
  if (iVar4 < unaff_r8) {
    if (iVar3 == 0) {
      *in_stack_000000e0 = 2;
      in_stack_00000030 =
           (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                      (byte)(uVar5 >> 0x16) & 3);
      in_stack_00000030 = in_stack_00000030 - fVar14;
      uStack00000028 = fVar14;
      in_stack_0000002c = fVar25;
      in_stack_00000034 = fVar25;
      FUN_0019a57c(&uStack00000028,&uStack00000018,&uStack00000010);
    }
  }
  else if (iVar3 == 0) {
    *in_stack_000000e0 = 0;
    in_stack_0000002c =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                    (byte)(uVar5 >> 0x16) & 3);
    in_stack_00000030 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                    (byte)(uVar5 >> 0x16) & 3);
    in_stack_0000002c = in_stack_0000002c - fVar25;
    in_stack_00000030 = in_stack_00000030 - fVar14;
    uStack00000028 = fVar14;
    in_stack_00000034 = in_stack_0000002c;
    FUN_0019a57c(&uStack00000028,&uStack00000018,&uStack00000010);
  }
  iVar3 = (int)uStack00000010;
  iVar4 = (int)in_stack_00000014;
LAB_0019c914:
  *unaff_r5 = iVar3;
  unaff_r5[1] = iVar4;
  return;
}

