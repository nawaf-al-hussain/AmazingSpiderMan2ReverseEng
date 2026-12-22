// libtasm2.so swingfn_19c708 @ 0x19c708

void swingfn_19c708(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  int unaff_r8;
  int unaff_r9;
  bool in_NG;
  uint in_fpscr;
  uint uVar5;
  float in_s10;
  int in_s11;
  float fVar6;
  float fVar7;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar8;
  undefined8 unaff_d8;
  float fVar9;
  float fStack00000000;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  undefined1 uStack00000010;
  float fStack00000014;
  undefined1 uStack00000018;
  undefined8 uStack00000020;
  undefined1 uStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  undefined4 *in_stack_000000e0;
  
  in_s11 = unaff_r9 + in_s11;
  iVar4 = unaff_r8 - (int)in_s15;
  if (in_NG) {
    in_s11 = (*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14)) - in_s11;
    iVar4 = (*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18)) - iVar4;
  }
  fStack00000008 = (float)VectorSignedToFloat(in_s11,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)unaff_d8;
  uVar1 = in_fpscr & 0xfffffff;
  uVar2 = uVar1 | (uint)(fStack00000008 < fVar8) << 0x1f;
  uVar5 = uVar2 | (uint)(NAN(fStack00000008) || NAN(fVar8)) << 0x1c;
  fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
  if ((byte)(uVar2 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
    fVar7 = (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                       (byte)(uVar5 >> 0x16) & 3);
    uVar2 = uVar1 | (uint)(fStack00000008 == fVar7 - fVar8) << 0x1e;
    uVar5 = uVar2 | (uint)(fVar7 - fVar8 <= fStack00000008) << 0x1d;
    if ((bool)((byte)(uVar5 >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) {
      fStack0000000c = (float)VectorSignedToFloat(iVar4,(byte)(uVar5 >> 0x16) & 3);
    }
    else {
      fStack0000000c = (float)VectorSignedToFloat(iVar4,(byte)(uVar5 >> 0x16) & 3);
      uVar2 = uVar1 | (uint)(fStack0000000c < fVar9) << 0x1f;
      uVar5 = uVar2 | (uint)(NAN(fStack0000000c) || NAN(fVar9)) << 0x1c;
      if ((byte)(uVar2 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
        fVar7 = (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                           (byte)(uVar5 >> 0x16) & 3);
        uVar2 = uVar1 | (uint)(fStack0000000c == fVar7 - fVar9) << 0x1e;
        uVar5 = uVar2 | (uint)(fVar7 - fVar9 <= fStack0000000c) << 0x1d;
        if (!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
          if (0.0 <= in_s10) goto LAB_0019c914;
          fStack00000008 = fStack00000008 - in_s14;
          fStack0000000c = fStack0000000c - in_s13;
          fVar6 = (float)VectorSignedToFloat(unaff_r9 + unaff_r8,(byte)(uVar1 >> 0x16) & 3);
          fVar7 = fStack00000008 * fStack00000008 + fStack0000000c * fStack0000000c;
          if (fVar7 != 0.0) {
            fVar7 = 1.0 / SQRT(fVar7);
            fStack0000000c = fVar7 * fStack0000000c;
            fStack00000008 = fVar7 * fStack00000008;
          }
          fStack0000000c = in_s13 + fStack0000000c * fVar6;
          fStack00000008 = in_s14 + fStack00000008 * fVar6;
          uVar5 = uVar1;
        }
      }
    }
  }
  else {
    fStack0000000c = (float)VectorSignedToFloat(iVar4,(byte)(uVar5 >> 0x16) & 3);
  }
  _uStack00000018 = CONCAT44(in_s13,in_s14);
  uStack00000020 = CONCAT44(fStack0000000c,fStack00000008);
  _uStack00000010 = 0.0;
  fStack00000014 = 0.0;
  fStack00000000 = in_s14;
  fStack00000004 = in_s13;
  fStack0000002c = fVar9;
  if (in_s11 < unaff_r9) {
    *in_stack_000000e0 = 1;
    fStack00000034 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                    (byte)(uVar5 >> 0x16) & 3);
    fStack00000034 = fStack00000034 - fVar9;
    _uStack00000028 = fVar8;
    fStack00000030 = fVar8;
    iVar3 = FUN_0019a57c(&uStack00000028,&uStack00000018,&uStack00000010);
  }
  else {
    *in_stack_000000e0 = 3;
    _uStack00000028 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                    (byte)(uVar5 >> 0x16) & 3);
    fStack00000034 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                    (byte)(uVar5 >> 0x16) & 3);
    _uStack00000028 = _uStack00000028 - fVar8;
    fStack00000034 = fStack00000034 - fVar9;
    fStack00000030 = _uStack00000028;
    iVar3 = FUN_0019a57c(&uStack00000028,&uStack00000018,&uStack00000010);
  }
  if (iVar4 < unaff_r8) {
    if (iVar3 == 0) {
      *in_stack_000000e0 = 2;
      fStack00000030 =
           (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                      (byte)(uVar5 >> 0x16) & 3);
      fStack00000030 = fStack00000030 - fVar8;
      _uStack00000028 = fVar8;
      fStack0000002c = fVar9;
      fStack00000034 = fVar9;
      FUN_0019a57c(&uStack00000028,&uStack00000018,&uStack00000010);
    }
  }
  else if (iVar3 == 0) {
    *in_stack_000000e0 = 0;
    fStack0000002c =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                    (byte)(uVar5 >> 0x16) & 3);
    fStack00000030 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                    (byte)(uVar5 >> 0x16) & 3);
    fStack0000002c = fStack0000002c - fVar9;
    fStack00000030 = fStack00000030 - fVar8;
    _uStack00000028 = fVar8;
    fStack00000034 = fStack0000002c;
    FUN_0019a57c(&uStack00000028,&uStack00000018,&uStack00000010);
  }
  in_s11 = (int)_uStack00000010;
  iVar4 = (int)fStack00000014;
LAB_0019c914:
  *unaff_r5 = in_s11;
  unaff_r5[1] = iVar4;
  return;
}

