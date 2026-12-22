// libtasm2.so swingfn_187848 @ 0x187848

void swingfn_187848(void)

{
  ulonglong uVar1;
  float *pfVar2;
  float *unaff_r4;
  int iVar3;
  int unaff_r6;
  float unaff_r7;
  float *unaff_r8;
  int *unaff_r10;
  int unaff_r11;
  int iVar4;
  code *pcVar5;
  undefined1 in_ZR;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d11;
  float fVar10;
  undefined8 unaff_d12;
  float fVar11;
  undefined8 unaff_d13;
  float unaff_s28;
  
  while( true ) {
    if ((bool)in_ZR) {
      return;
    }
    pfVar2 = *(float **)(unaff_r11 + -0x68);
    *unaff_r8 = -*unaff_r8;
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r8 == pfVar2) break;
    fVar6 = unaff_r4[8];
    uVar7 = *(undefined8 *)(unaff_r4 + 8);
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),unaff_r4[10]);
    iVar3 = 0;
    iVar4 = 0;
    while( true ) {
      fVar11 = (float)((ulonglong)unaff_d13 >> 0x20);
      fVar10 = (float)((ulonglong)unaff_d12 >> 0x20);
      uVar1 = (ulonglong)uVar7 >> 0x20;
      fVar9 = (float)((ulonglong)unaff_d11 >> 0x20);
      iVar4 = iVar3 + ((int)((ulonglong)((longlong)unaff_r6 * (longlong)iVar3) >> 0x20) - iVar4) *
                      -3;
      fVar8 = (float)unaff_d11;
      iVar3 = iVar3 + 1;
      unaff_r4[4] = fVar11 + (float)uVar7 * unaff_s28;
      unaff_r4[iVar4 + 8] = -fVar6;
      uVar7 = *(undefined8 *)(unaff_r4 + 8);
      unaff_d11 = CONCAT44(fVar9,unaff_r4[10]);
      unaff_r4[5] = fVar10 + (float)uVar1 * (float)unaff_d13;
      pcVar5 = *(code **)(*unaff_r10 + 8);
      unaff_r4[7] = unaff_r7;
      unaff_r4[3] = unaff_r7;
      unaff_r4[6] = fVar9 + fVar8 * (float)unaff_d12;
      *unaff_r4 = fVar11 + unaff_s28 * (float)uVar7;
      unaff_r4[1] = fVar10 + (float)unaff_d13 * (float)((ulonglong)uVar7 >> 0x20);
      unaff_r4[2] = fVar9 + (float)unaff_d12 * unaff_r4[10];
      (*pcVar5)();
      iVar4 = iVar3 >> 0x1f;
      if (iVar3 == 3) break;
      fVar6 = unaff_r4[iVar3 + ((int)((ulonglong)((longlong)unaff_r6 * (longlong)iVar3) >> 0x20) -
                               iVar4) * -3 + 8];
    }
    pfVar2 = *(float **)(unaff_r11 + -100);
    *(undefined8 *)(unaff_r4 + 8) = unaff_d8;
    *(undefined8 *)(unaff_r4 + 10) = unaff_d9;
    in_ZR = unaff_r8 == pfVar2;
  }
  return;
}

