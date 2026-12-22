// libtasm2.so swingfn_1969f8 @ 0x1969f8

float swingfn_1969f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uVar6;
  undefined4 *unaff_r10;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_s11;
  float fVar13;
  float fVar14;
  float fVar15;
  float in_s12;
  float fVar16;
  float fVar17;
  float fVar18;
  float in_s13;
  float fVar19;
  float in_s14;
  float fVar20;
  float in_s15;
  float fVar21;
  
  fVar10 = *(float *)(param_4 + 0x28);
  fVar13 = *(float *)(param_4 + 0x38);
  unaff_r7[0x14] = in_s13 + in_s12 * *(float *)(param_4 + 0x18);
  unaff_r7[0x17] = param_3;
  unaff_r7[0x15] = in_s14 + in_s12 * fVar10;
  unaff_r7[0x16] = in_s15 + in_s11 + in_s12 * fVar13;
  fVar16 = *(float *)(param_4 + 0x14);
  fVar19 = *(float *)(param_4 + 0x24);
  fVar20 = *(float *)(param_4 + 0x34);
  fVar21 = *(float *)(unaff_r9 + 0x24);
  fVar8 = *(float *)(param_4 + 0x20);
  fVar11 = *(float *)(param_4 + 0x30);
  fVar14 = *(float *)(param_4 + 0x10);
  fVar17 = *(float *)(unaff_r9 + 0x20);
  fVar10 = *(float *)(param_4 + 0x44);
  fVar13 = *(float *)(param_4 + 0x48);
  fVar7 = *(float *)(param_4 + 0x40);
  fVar9 = *(float *)(param_4 + 0x28);
  fVar12 = *(float *)(param_4 + 0x38);
  fVar15 = *(float *)(param_4 + 0x18);
  fVar18 = *(float *)(unaff_r9 + 0x28);
  unaff_r7[0x1b] = param_3;
  unaff_r7[0x19] = fVar21 * fVar19 + fVar17 * fVar8 + fVar10 + fVar18 * fVar9;
  unaff_r7[0x1a] = fVar21 * fVar20 + fVar17 * fVar11 + fVar13 + fVar18 * fVar12;
  unaff_r7[0x18] = fVar21 * fVar16 + fVar17 * fVar14 + fVar7 + fVar18 * fVar15;
  FUN_00196738();
  if ((float)unaff_r7[0x1c] * *(float *)(unaff_r8 + 0x60) +
      (float)unaff_r7[0x1d] * *(float *)(unaff_r8 + 100) +
      (float)unaff_r7[0x1e] * *(float *)(unaff_r8 + 0x68) < *(float *)(unaff_r8 + 0x70)) {
    fVar10 = 1.0;
  }
  else {
    fVar10 = (float)unaff_r10[0xc];
    uVar1 = *unaff_r10;
    *(float *)(unaff_r8 + 4) = fVar10;
    *(undefined4 *)(unaff_r8 + 0x50) = uVar1;
    uVar1 = unaff_r10[9];
    uVar2 = unaff_r10[10];
    uVar3 = unaff_r10[0xb];
    *(undefined4 *)(unaff_r8 + 0x40) = unaff_r10[8];
    *(undefined4 *)(unaff_r8 + 0x44) = uVar1;
    *(undefined4 *)(unaff_r8 + 0x48) = uVar2;
    *(undefined4 *)(unaff_r8 + 0x4c) = uVar3;
    uVar1 = unaff_r7[0x1d];
    uVar2 = unaff_r7[0x1e];
    uVar3 = unaff_r7[0x1f];
    *(undefined4 *)(unaff_r8 + 0x30) = unaff_r7[0x1c];
    *(undefined4 *)(unaff_r8 + 0x34) = uVar1;
    *(undefined4 *)(unaff_r8 + 0x38) = uVar2;
    *(undefined4 *)(unaff_r8 + 0x3c) = uVar3;
    if (fVar10 < 1.0) {
      if ((undefined8 *)unaff_r10[1] != (undefined8 *)0x0) {
        *(undefined8 *)(unaff_r8 + 0x7c) = *(undefined8 *)unaff_r10[1];
      }
      if (unaff_r9 != 0) {
        uVar1 = unaff_r7[4];
        uVar2 = unaff_r7[5];
        uVar3 = unaff_r7[6];
        uVar4 = unaff_r7[7];
        uVar6 = unaff_r7[1];
        *(undefined4 *)(unaff_r8 + 0x98) = unaff_r7[2];
        *(undefined1 *)(unaff_r8 + 0x84) = 1;
        *(undefined4 *)(unaff_r8 + 0x94) = uVar6;
        *(undefined4 *)(unaff_r8 + 0xa0) = uVar1;
        *(undefined4 *)(unaff_r8 + 0xa4) = uVar2;
        *(undefined4 *)(unaff_r8 + 0xa8) = uVar3;
        *(undefined4 *)(unaff_r8 + 0xac) = uVar4;
        uVar4 = unaff_r7[0xc];
        uVar1 = unaff_r7[9];
        uVar2 = unaff_r7[10];
        uVar3 = unaff_r7[0xb];
        uVar6 = unaff_r7[0xe];
        uVar5 = unaff_r7[0xd];
        *(undefined4 *)(unaff_r8 + 0xb0) = unaff_r7[8];
        *(undefined4 *)(unaff_r8 + 0xb4) = uVar1;
        *(undefined4 *)(unaff_r8 + 0xb8) = uVar2;
        *(undefined4 *)(unaff_r8 + 0xbc) = uVar3;
        *(undefined4 *)(unaff_r8 + 0xc0) = uVar4;
        uVar1 = unaff_r7[0x10];
        uVar2 = unaff_r7[0x11];
        uVar3 = unaff_r7[0x12];
        uVar4 = unaff_r7[0x13];
        *(undefined4 *)(unaff_r8 + 0xc4) = uVar5;
        *(undefined4 *)(unaff_r8 + 200) = uVar6;
        *(undefined4 *)(unaff_r8 + 0xd0) = uVar1;
        *(undefined4 *)(unaff_r8 + 0xd4) = uVar2;
        *(undefined4 *)(unaff_r8 + 0xd8) = uVar3;
        *(undefined4 *)(unaff_r8 + 0xdc) = uVar4;
        uVar1 = unaff_r7[0x15];
        uVar2 = unaff_r7[0x16];
        uVar3 = unaff_r7[0x17];
        *(undefined4 *)(unaff_r8 + 0xe0) = unaff_r7[0x14];
        *(undefined4 *)(unaff_r8 + 0xe4) = uVar1;
        *(undefined4 *)(unaff_r8 + 0xe8) = uVar2;
        *(undefined4 *)(unaff_r8 + 0xec) = uVar3;
        uVar1 = unaff_r7[0x19];
        uVar2 = unaff_r7[0x1a];
        uVar3 = unaff_r7[0x1b];
        *(undefined4 *)(unaff_r8 + 0xf0) = unaff_r7[0x18];
        *(undefined4 *)(unaff_r8 + 0xf4) = uVar1;
        *(undefined4 *)(unaff_r8 + 0xf8) = uVar2;
        *(undefined4 *)(unaff_r8 + 0xfc) = uVar3;
      }
    }
  }
  *unaff_r7 = &PTR_LAB_013025f8;
  FUN_005e74e4();
  return fVar10;
}

