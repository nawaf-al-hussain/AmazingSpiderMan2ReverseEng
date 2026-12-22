// libtasm2.so swingfn_1a7020 @ 0x1a7020

undefined4 swingfn_1a7020(void)

{
  size_t __n;
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int unaff_r4;
  float fVar9;
  void *pvVar10;
  float fVar11;
  void *unaff_r6;
  float fVar12;
  uint uVar13;
  int unaff_r7;
  int iVar14;
  int unaff_r8;
  void *unaff_r9;
  void *__s;
  void *pvVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  
  iVar14 = *(int *)(unaff_r4 + 0x28) - (int)unaff_r9 >> 2;
  __n = iVar14 * 4;
  if (iVar14 != 0) {
    memmove(unaff_r6,unaff_r9,__n);
    unaff_r9 = *(void **)(unaff_r4 + 0x24);
  }
  pvVar15 = (void *)((int)unaff_r6 + __n);
  memset(pvVar15,0,unaff_r8 * 4);
  if (unaff_r9 != (void *)0x0) {
    operator_delete(unaff_r9);
  }
  *(void **)(unaff_r4 + 0x24) = unaff_r6;
  *(int *)(unaff_r4 + 0x2c) = (int)unaff_r6 + unaff_r7;
  *(void **)(unaff_r4 + 0x28) = (void *)((int)pvVar15 + unaff_r8 * 4);
  uVar8 = *(uint *)(unaff_r4 + 0x14);
  pvVar15 = *(void **)(unaff_r4 + 0x48);
  pvVar10 = *(void **)(unaff_r4 + 0x4c);
  uVar3 = (int)pvVar10 - (int)pvVar15 >> 2;
  if (uVar8 <= uVar3) {
    if (uVar8 < uVar3) {
      *(void **)(unaff_r4 + 0x4c) = (void *)((int)pvVar15 + uVar8 * 4);
    }
    goto LAB_001a6bd0;
  }
  uVar13 = uVar8 - uVar3;
  if (uVar13 == 0) goto LAB_001a6bd0;
  if (uVar13 <= (uint)(*(int *)(unaff_r4 + 0x50) - (int)pvVar10 >> 2)) {
    memset(pvVar10,0,uVar13 * 4);
    uVar8 = *(uint *)(unaff_r4 + 0x14);
    *(void **)(unaff_r4 + 0x4c) = (void *)((int)pvVar10 + uVar13 * 4);
    goto LAB_001a6bd0;
  }
  if (0x3fffffff - uVar3 < uVar13) {
                    /* WARNING: Subroutine does not return */
    FUN_01135ca4("vector::_M_default_append");
  }
  if (uVar13 < uVar3) {
    uVar8 = uVar3 * 2;
  }
  else {
    uVar8 = uVar3 + uVar13;
  }
  if ((uVar8 < uVar3) || (0x3fffffff < uVar8)) {
    uVar8 = 0xfffffffc;
LAB_001a6f60:
    pvVar10 = operator_new(uVar8);
    pvVar15 = *(void **)(unaff_r4 + 0x48);
    uVar3 = *(int *)(unaff_r4 + 0x4c) - (int)pvVar15 >> 2;
  }
  else {
    if (uVar8 != 0) {
      uVar8 = uVar8 << 2;
      goto LAB_001a6f60;
    }
    pvVar10 = (void *)0x0;
    uVar8 = 0;
  }
  if (uVar3 != 0) {
    memmove(pvVar10,pvVar15,uVar3 * 4);
    pvVar15 = *(void **)(unaff_r4 + 0x48);
  }
  __s = (void *)((int)pvVar10 + uVar3 * 4);
  memset(__s,0,uVar13 * 4);
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  *(void **)(unaff_r4 + 0x48) = pvVar10;
  *(uint *)(unaff_r4 + 0x50) = (int)pvVar10 + uVar8;
  *(void **)(unaff_r4 + 0x4c) = (void *)((int)__s + uVar13 * 4);
  uVar8 = *(uint *)(unaff_r4 + 0x14);
LAB_001a6bd0:
  uVar3 = *(int *)(unaff_r4 + 0x70) - *(int *)(unaff_r4 + 0x6c);
  if (uVar3 < uVar8) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)(unaff_r4 + 0x6c),
               uVar8 - uVar3);
    uVar8 = *(uint *)(unaff_r4 + 0x14);
  }
  else if (uVar8 < uVar3) {
    *(uint *)(unaff_r4 + 0x70) = *(int *)(unaff_r4 + 0x6c) + uVar8;
  }
  if (uVar8 != 0) {
    uVar3 = 0;
    iVar14 = 0;
    do {
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2520();
      iVar6 = *(int *)(unaff_r4 + 0x24);
      iVar16 = *(int *)(unaff_r4 + 0x48);
      iVar4 = uVar3 * 3 + 1;
      iVar1 = *(int *)(unaff_r4 + 0x6c);
      *(undefined4 *)(iVar6 + iVar14) = in_stack_00000020;
      iVar14 = iVar14 + 0xc;
      *(undefined4 *)(iVar6 + iVar4 * 4) = in_stack_00000024;
      *(undefined4 *)(iVar6 + iVar4 * 4 + 4) = in_stack_00000028;
      *(undefined4 *)(iVar16 + uVar3 * 4) = in_stack_00000030;
      *(undefined1 *)(iVar1 + uVar3) = in_stack_0000000c._3_1_;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(unaff_r4 + 0x14));
  }
  FUN_004e2afc();
  FUN_0019adfc(unaff_r4 + 0x30,0);
  FUN_004e3ef4();
  pfVar7 = *(float **)(unaff_r4 + 0x18);
  fVar2 = *pfVar7;
  *(float *)(unaff_r4 + 0x84) = fVar2;
  fVar17 = pfVar7[1];
  *(float *)(unaff_r4 + 0x88) = fVar17;
  fVar9 = pfVar7[2];
  *(float *)(unaff_r4 + 0x8c) = fVar9;
  fVar11 = *pfVar7;
  uVar3 = (*(int *)(unaff_r4 + 0x1c) - (int)pfVar7 >> 2) * -0x55555555;
  *(float *)(unaff_r4 + 0x78) = fVar11;
  fVar5 = pfVar7[1];
  *(float *)(unaff_r4 + 0x7c) = fVar5;
  fVar12 = pfVar7[2];
  *(float *)(unaff_r4 + 0x80) = fVar12;
  if (1 < uVar3) {
    uVar8 = 1;
    while( true ) {
      fVar18 = pfVar7[3];
      uVar8 = uVar8 + 1;
      fVar19 = pfVar7[4];
      fVar20 = pfVar7[5];
      if (fVar2 < fVar18) {
        *(float *)(unaff_r4 + 0x84) = fVar18;
      }
      if (fVar17 < fVar19) {
        *(float *)(unaff_r4 + 0x88) = fVar19;
      }
      if (fVar9 < fVar20) {
        *(float *)(unaff_r4 + 0x8c) = fVar20;
      }
      if (fVar18 < fVar11) {
        *(float *)(unaff_r4 + 0x78) = fVar18;
      }
      if (fVar19 < fVar5) {
        *(float *)(unaff_r4 + 0x7c) = fVar19;
      }
      if (fVar20 < fVar12) {
        *(float *)(unaff_r4 + 0x80) = fVar20;
        fVar12 = fVar20;
      }
      if (uVar8 == uVar3) break;
      fVar2 = *(float *)(unaff_r4 + 0x84);
      fVar17 = *(float *)(unaff_r4 + 0x88);
      fVar9 = *(float *)(unaff_r4 + 0x8c);
      fVar11 = *(float *)(unaff_r4 + 0x78);
      fVar5 = *(float *)(unaff_r4 + 0x7c);
      pfVar7 = pfVar7 + 3;
    }
  }
  return 1;
}

