// libtasm2.so swingfn_1a6c08 @ 0x1a6c08

undefined4 swingfn_1a6c08(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int unaff_r4;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint unaff_r9;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  
  uVar11 = unaff_r9;
  do {
    FUN_004e2afc();
    FUN_004e2afc();
    FUN_004e2afc();
    FUN_004e2afc();
    FUN_004e2520();
    iVar6 = *(int *)(unaff_r4 + 0x24);
    iVar12 = *(int *)(unaff_r4 + 0x48);
    iVar3 = unaff_r9 * 3 + 1;
    iVar1 = *(int *)(unaff_r4 + 0x6c);
    *(undefined4 *)(iVar6 + uVar11) = in_stack_00000020;
    uVar11 = uVar11 + 0xc;
    *(undefined4 *)(iVar6 + iVar3 * 4) = in_stack_00000024;
    *(undefined4 *)(iVar6 + iVar3 * 4 + 4) = in_stack_00000028;
    *(undefined4 *)(iVar12 + unaff_r9 * 4) = in_stack_00000030;
    *(undefined1 *)(iVar1 + unaff_r9) = in_stack_0000000c._3_1_;
    unaff_r9 = unaff_r9 + 1;
  } while (unaff_r9 < *(uint *)(unaff_r4 + 0x14));
  FUN_004e2afc();
  FUN_0019adfc(unaff_r4 + 0x30,0);
  FUN_004e3ef4();
  pfVar7 = *(float **)(unaff_r4 + 0x18);
  fVar2 = *pfVar7;
  *(float *)(unaff_r4 + 0x84) = fVar2;
  fVar13 = pfVar7[1];
  *(float *)(unaff_r4 + 0x88) = fVar13;
  fVar8 = pfVar7[2];
  *(float *)(unaff_r4 + 0x8c) = fVar8;
  fVar9 = *pfVar7;
  uVar11 = (*(int *)(unaff_r4 + 0x1c) - (int)pfVar7 >> 2) * -0x55555555;
  *(float *)(unaff_r4 + 0x78) = fVar9;
  fVar4 = pfVar7[1];
  *(float *)(unaff_r4 + 0x7c) = fVar4;
  fVar10 = pfVar7[2];
  *(float *)(unaff_r4 + 0x80) = fVar10;
  if (1 < uVar11) {
    uVar5 = 1;
    while( true ) {
      fVar14 = pfVar7[3];
      uVar5 = uVar5 + 1;
      fVar15 = pfVar7[4];
      fVar16 = pfVar7[5];
      if (fVar2 < fVar14) {
        *(float *)(unaff_r4 + 0x84) = fVar14;
      }
      if (fVar13 < fVar15) {
        *(float *)(unaff_r4 + 0x88) = fVar15;
      }
      if (fVar8 < fVar16) {
        *(float *)(unaff_r4 + 0x8c) = fVar16;
      }
      if (fVar14 < fVar9) {
        *(float *)(unaff_r4 + 0x78) = fVar14;
      }
      if (fVar15 < fVar4) {
        *(float *)(unaff_r4 + 0x7c) = fVar15;
      }
      if (fVar16 < fVar10) {
        *(float *)(unaff_r4 + 0x80) = fVar16;
        fVar10 = fVar16;
      }
      if (uVar5 == uVar11) break;
      fVar2 = *(float *)(unaff_r4 + 0x84);
      fVar13 = *(float *)(unaff_r4 + 0x88);
      fVar8 = *(float *)(unaff_r4 + 0x8c);
      fVar9 = *(float *)(unaff_r4 + 0x78);
      fVar4 = *(float *)(unaff_r4 + 0x7c);
      pfVar7 = pfVar7 + 3;
    }
  }
  return 1;
}

