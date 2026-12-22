// libtasm2.so swingfn_1c6cd8 @ 0x1c6cd8

/* WARNING: Restarted to delay deadcode elimination for space: register */

void swingfn_1c6cd8(float param_1,float param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  uint uVar3;
  int extraout_r2;
  int iVar4;
  undefined1 (*pauVar5) [16];
  uint unaff_r4;
  uint uVar6;
  int unaff_r5;
  float *pfVar7;
  uint unaff_r6;
  uint unaff_r7;
  float *unaff_r9;
  uint unaff_r10;
  undefined1 (*pauVar8) [16];
  uint in_fpscr;
  float fVar9;
  longlong unaff_d9;
  float fVar10;
  undefined1 auVar11 [16];
  
  while( true ) {
    *(float *)(unaff_r5 + -0x44) = param_2;
    fVar9 = expf(param_1);
    *(float *)(unaff_r5 + -0x40) = extraout_r0_00;
    VectorUnsignedToFloat(unaff_r4 + 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = expf(fVar9);
    *(float *)(unaff_r5 + -0x3c) = extraout_r0_01;
    VectorUnsignedToFloat(unaff_r4 + 3,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = expf(fVar9);
    *(float *)(unaff_r5 + -0x38) = extraout_r0_02;
    VectorUnsignedToFloat(unaff_r4 + 4,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = expf(fVar9);
    *(float *)(unaff_r5 + -0x34) = extraout_r0_03;
    VectorUnsignedToFloat(unaff_r4 + 5,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = expf(fVar9);
    *(float *)(unaff_r5 + -0x30) = extraout_r0_04;
    VectorUnsignedToFloat(unaff_r4 + 6,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = expf(fVar9);
    iVar4 = unaff_r4 + 7;
    *(float *)(unaff_r5 + -0x2c) = extraout_r0_05;
    unaff_r4 = unaff_r4 + 8;
    VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = expf(fVar9);
    *(float *)(unaff_r5 + -0x28) = extraout_r0_06;
    fVar10 = (float)((ulonglong)unaff_d9 >> 0x20) +
             extraout_r0_00 + param_2 + extraout_r0_01 + extraout_r0_02 + extraout_r0_03 +
             extraout_r0_04 + extraout_r0_05 + extraout_r0_06;
    unaff_d9 = (ulonglong)(uint)fVar10 << 0x20;
    if (unaff_r10 <= unaff_r6) break;
    VectorUnsignedToFloat(unaff_r4,(byte)(in_fpscr >> 0x16) & 3);
    HintPreloadData(unaff_r5);
    unaff_r5 = unaff_r5 + 0x20;
    param_1 = expf(fVar9);
    VectorUnsignedToFloat(unaff_r6,(byte)(in_fpscr >> 0x16) & 3);
    param_2 = extraout_r0;
    unaff_r6 = unaff_r6 + 8;
  }
  pfVar7 = unaff_r9 + unaff_r4;
  do {
    uVar6 = unaff_r4 + 1;
    VectorUnsignedToFloat(unaff_r4,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = expf(fVar9);
    fVar10 = fVar10 + extraout_r0_07;
    *pfVar7 = extraout_r0_07;
    unaff_r4 = uVar6;
    pfVar7 = pfVar7 + 1;
  } while (uVar6 < unaff_r7);
  uVar6 = ((int)unaff_r9 << 0x1d) >> 0x1f & 3;
  if (unaff_r7 < uVar6) {
    uVar6 = unaff_r7;
  }
  fVar10 = 1.0 / fVar10;
  iVar4 = extraout_r2;
  if (unaff_r7 < 5) {
    *unaff_r9 = *unaff_r9 * fVar10;
    uVar6 = unaff_r7;
  }
  else {
    if (uVar6 == 0) {
      iVar4 = 0;
      goto code_r0x001c6ee8;
    }
    if (uVar6 < 2) {
      iVar4 = 1;
    }
    *unaff_r9 = *unaff_r9 * fVar10;
    if (uVar6 < 2) goto code_r0x001c6ee8;
  }
  if (uVar6 < 3) {
    iVar4 = 2;
  }
  unaff_r9[1] = unaff_r9[1] * fVar10;
  if (2 < uVar6) {
    if (uVar6 < 4) {
      iVar4 = 3;
    }
    else {
      iVar4 = 4;
    }
    unaff_r9[2] = unaff_r9[2] * fVar10;
    if (3 < uVar6) {
      unaff_r9[3] = unaff_r9[3] * fVar10;
    }
  }
  if (unaff_r7 == uVar6) {
    return;
  }
code_r0x001c6ee8:
  uVar1 = unaff_r7 - uVar6 >> 2;
  if (uVar1 != 0) {
    pauVar5 = (undefined1 (*) [16])(unaff_r9 + uVar6);
    auVar2._8_8_ = CONCAT44(fVar10,fVar10);
    auVar2._0_8_ = CONCAT44(fVar10,fVar10);
    uVar3 = 0;
    pauVar8 = pauVar5;
    do {
      uVar3 = uVar3 + 1;
      auVar11 = *pauVar5;
      pauVar5 = pauVar5 + 1;
      auVar11 = FloatVectorMult(auVar11,auVar2,2,0x20);
      *(longlong *)*pauVar8 = auVar11._0_8_;
      *(longlong *)(*pauVar8 + 8) = auVar11._8_8_;
      pauVar8 = pauVar8 + 1;
    } while (uVar3 < uVar1);
    iVar4 = iVar4 + uVar1 * 4;
    if (uVar1 * 4 == unaff_r7 - uVar6) {
      return;
    }
  }
  unaff_r9[iVar4] = unaff_r9[iVar4] * fVar10;
  if (iVar4 + 1U < unaff_r7) {
    unaff_r9[iVar4 + 1U] = unaff_r9[iVar4 + 1U] * fVar10;
    if (iVar4 + 2U < unaff_r7) {
      unaff_r9[iVar4 + 2U] = unaff_r9[iVar4 + 2U] * fVar10;
      return;
    }
  }
  return;
}

