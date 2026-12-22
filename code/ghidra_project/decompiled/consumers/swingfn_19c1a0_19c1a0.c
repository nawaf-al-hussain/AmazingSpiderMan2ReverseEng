// libtasm2.so swingfn_19c1a0 @ 0x19c1a0

int swingfn_19c1a0(void)

{
  int iVar1;
  int unaff_r4;
  float *pfVar2;
  float *unaff_r5;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *unaff_r10;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 *puVar29;
  
  FUN_0019a820();
  FUN_00168e80();
  puVar7 = *(ushort **)(unaff_r4 + 0x3c);
  iVar1 = *(int *)(unaff_r4 + 0x40) - (int)puVar7 >> 1;
  iVar6 = 0;
  if (iVar1 * -0x55555555 != 0) {
    iVar5 = *(int *)(unaff_r4 + 0x30);
    fVar10 = unaff_r5[1];
    iVar6 = 0;
    fVar11 = unaff_r5[2];
    fVar12 = *unaff_r5;
    puVar29 = &DAT_7f7fffff;
    puVar8 = puVar7;
    do {
      puVar9 = puVar8 + 3;
      pfVar4 = (float *)(iVar5 + (uint)*puVar8 * 0xc);
      pfVar3 = (float *)(iVar5 + (uint)puVar8[2] * 0xc);
      fVar21 = pfVar4[1];
      pfVar2 = (float *)(iVar5 + (uint)puVar8[1] * 0xc);
      fVar22 = pfVar4[2];
      fVar20 = *pfVar4;
      fVar13 = pfVar3[1] - fVar21;
      fVar14 = pfVar3[2] - fVar22;
      fVar18 = *pfVar3 - fVar20;
      fVar15 = *pfVar2 - fVar20;
      fVar23 = fVar14 * fVar10 - fVar13 * fVar11;
      fVar24 = fVar18 * fVar11 - fVar14 * fVar12;
      fVar17 = pfVar2[1] - fVar21;
      fVar25 = fVar13 * fVar12 - fVar18 * fVar10;
      fVar16 = pfVar2[2] - fVar22;
      fVar26 = fVar23 * fVar15 + fVar24 * fVar17 + fVar25 * fVar16;
      fVar28 = 1.0 / fVar26;
      if (1e-12 < ABS(fVar26)) {
        fVar20 = *unaff_r10 - fVar20;
        fVar22 = unaff_r10[2] - fVar22;
        fVar21 = unaff_r10[1] - fVar21;
        fVar26 = fVar21 * fVar16 - fVar22 * fVar17;
        fVar27 = fVar22 * fVar15 - fVar20 * fVar16;
        fVar16 = fVar20 * fVar17 - fVar21 * fVar15;
        fVar15 = fVar28 * (fVar23 * fVar20 + fVar24 * fVar21 + fVar25 * fVar22);
        if (-1.1920929e-06 <= fVar15) {
          fVar17 = fVar28 * (fVar26 * fVar12 + fVar27 * fVar10 + fVar16 * fVar11);
          if (((-1.1920929e-06 <= fVar17) && (fVar17 + fVar15 <= 1.0000012)) &&
             (puVar19 = (undefined1 *)
                        (fVar28 * (fVar26 * fVar18 + fVar27 * fVar13 + fVar16 * fVar14)),
             (float)puVar19 < (float)puVar29)) {
            iVar6 = 1;
            puVar29 = puVar19;
          }
        }
      }
      puVar8 = puVar9;
    } while (puVar9 != puVar7 + iVar1);
    if (iVar6 != 0) {
      FUN_0019a820();
    }
  }
  return iVar6;
}

