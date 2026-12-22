// libtasm2.so swingfn_1988b0 @ 0x1988b0

/* WARNING: Restarted to delay deadcode elimination for space: register */

void swingfn_1988b0(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  float *unaff_r4;
  int unaff_r5;
  float fVar3;
  int unaff_r11;
  int in_r12;
  float fVar4;
  float in_s9;
  float in_s10;
  float fVar5;
  float fVar6;
  float in_s12;
  float fVar7;
  float in_s13;
  float fVar8;
  float fVar9;
  float in_s14;
  float fVar10;
  float fVar11;
  float in_s15;
  float fVar12;
  undefined1 auVar13 [16];
  
  fVar10 = *(float *)(in_r12 + 4);
  fVar8 = *(float *)(in_r12 + 0x10);
  fVar5 = *(float *)(in_r12 + 0x18);
  fVar11 = in_s10 / SQRT(in_s12 + in_s13);
  fVar12 = fVar11 * (in_s14 - in_s15);
  *(float *)(unaff_r11 + -0x28) = fVar12;
  fVar7 = -(fVar11 * (fVar8 + fVar10));
  fVar11 = -(fVar11 * (in_s9 + fVar5));
  fVar6 = -(SQRT(in_s12 + in_s13) * in_s10);
  fVar8 = fVar11 * fVar11;
  fVar5 = fVar12 * fVar12;
  fVar9 = fVar7 * fVar7 + fVar6 * fVar6;
  *(float *)(unaff_r11 + -0x34) = fVar7;
  *(float *)(unaff_r11 + -0x30) = fVar6;
  *(float *)(unaff_r11 + -0x2c) = fVar11;
  fVar10 = fVar8 + fVar5 + fVar9;
  if (fVar10 != 0.0) {
    fVar5 = 1.0 / SQRT(fVar10);
    uVar1 = CONCAT44(fVar5,fVar5);
    auVar13._8_8_ = uVar1;
    auVar13._0_8_ = uVar1;
    auVar13 = FloatVectorMult(*(undefined1 (*) [16])(unaff_r11 + -0x34),auVar13,2,0x20);
    *(longlong *)(unaff_r11 + -0x34) = auVar13._0_8_;
    *(longlong *)(unaff_r11 + -0x2c) = auVar13._8_8_;
    fVar7 = *(float *)(unaff_r11 + -0x34);
    fVar6 = *(float *)(unaff_r11 + -0x30);
    fVar11 = *(float *)(unaff_r11 + -0x2c);
    fVar12 = *(float *)(unaff_r11 + -0x28);
    fVar8 = fVar11 * fVar11;
    fVar5 = fVar12 * fVar12;
    fVar9 = fVar7 * fVar7 + fVar6 * fVar6;
  }
  fVar4 = *(float *)(in_r12 + 0x38);
  fVar3 = *(float *)(in_r12 + 0x34);
  fVar10 = *(float *)(in_r12 + 0x30);
  fVar5 = 2.0 / (fVar8 + fVar9 + fVar5);
  unaff_r4[3] = 0.0;
  unaff_r4[7] = 0.0;
  unaff_r4[0xb] = 0.0;
  unaff_r4[0xf] = 0.0;
  unaff_r4[0xd] = fVar3;
  unaff_r4[0xe] = fVar4;
  unaff_r4[0xc] = fVar10;
  fVar10 = fVar5 * fVar11;
  fVar9 = fVar5 * fVar6;
  fVar8 = fVar5 * fVar7 * fVar7;
  fVar5 = fVar5 * fVar7 * fVar12;
  unaff_r4[5] = 1.0 - (fVar10 * fVar11 + fVar8);
  *unaff_r4 = 1.0 - (fVar9 * fVar6 + fVar10 * fVar11);
  unaff_r4[10] = 1.0 - (fVar9 * fVar6 + fVar8);
  unaff_r4[6] = fVar10 * fVar6 - fVar5;
  unaff_r4[9] = fVar10 * fVar6 + fVar5;
  unaff_r4[1] = fVar9 * fVar7 - fVar10 * fVar12;
  unaff_r4[4] = fVar9 * fVar7 + fVar10 * fVar12;
  unaff_r4[2] = fVar10 * fVar7 + fVar9 * fVar12;
  unaff_r4[8] = fVar10 * fVar7 - fVar9 * fVar12;
  uVar2 = FUN_00617980(0x350,0x10);
  FUN_005aeff8();
  *(undefined4 *)(unaff_r5 + 0x14) = uVar2;
  return;
}

