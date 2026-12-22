// libtasm2.so swingfn_1a71c0 @ 0x1a71c0

undefined4 swingfn_1a71c0(void)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int unaff_r4;
  float fVar12;
  char *pcVar13;
  char *pcVar14;
  void *pvVar15;
  float fVar16;
  int *piVar17;
  int *unaff_r6;
  float fVar18;
  int *unaff_r7;
  int iVar19;
  int unaff_r8;
  undefined4 unaff_r9;
  void *pvVar20;
  int iVar21;
  float fVar22;
  void *pvVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  byte in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  uint in_stack_00000028;
  vector<unsigned_char,std::allocator<unsigned_char>> vStack00000030;
  char *in_stack_00000034;
  char *in_stack_00000038;
  
  while (unaff_r7 != unaff_r6) {
    piVar17 = unaff_r6 + 1;
    iVar19 = *unaff_r6;
    unaff_r6 = piVar17;
    if (iVar19 + -0xc != unaff_r8) {
      FUN_0018d1c8();
    }
  }
  *(undefined4 *)(unaff_r4 + 0x58) = unaff_r9;
  if (in_stack_00000008 != 0) {
    pcVar13 = (char *)0x0;
    pcVar14 = pcVar13;
    do {
      FUN_004e2780();
      _vStack00000030 = pcVar13;
      in_stack_00000034 = pcVar13;
      in_stack_00000038 = pcVar13;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append
                (&vStack00000030,(in_stack_00000028 & 0xffff) + 1);
      FUN_004e3ef4();
      pcVar1 = _vStack00000030;
      _vStack00000030[in_stack_00000028 & 0xffff] = '\0';
      sVar2 = strlen(_vStack00000030);
      FUN_00176c38(*(int *)(unaff_r4 + 0x54) + (int)pcVar14 * 4,pcVar1,sVar2);
      if (_vStack00000030 != (char *)0x0) {
        operator_delete(_vStack00000030);
      }
      pcVar14 = pcVar14 + 1;
    } while (pcVar14 < (char *)(uint)in_stack_00000008);
  }
  if (in_stack_00000008 != 0) {
    FUN_004e3ef4();
  }
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  FUN_004e2afc();
  pvVar23 = *(void **)(unaff_r4 + 0x24);
  pvVar15 = *(void **)(unaff_r4 + 0x28);
  uVar9 = *(uint *)(unaff_r4 + 0x14);
  uVar5 = (int)pvVar15 - (int)pvVar23 >> 2;
  uVar8 = uVar9 * 3;
  if (uVar5 < uVar8) {
    uVar8 = uVar8 - uVar5;
    if (uVar8 != 0) {
      if ((uint)(*(int *)(unaff_r4 + 0x2c) - (int)pvVar15 >> 2) < uVar8) {
        if (0x3fffffff - uVar5 < uVar8) goto LAB_001a71c4;
        if (uVar8 < uVar5) {
          uVar9 = uVar5 * 2;
        }
        else {
          uVar9 = uVar5 + uVar8;
        }
        if ((uVar9 < uVar5) || (0x3fffffff < uVar9)) {
          uVar9 = 0xfffffffc;
LAB_001a7010:
          pvVar15 = operator_new(uVar9);
          pvVar23 = *(void **)(unaff_r4 + 0x24);
          uVar5 = *(int *)(unaff_r4 + 0x28) - (int)pvVar23 >> 2;
        }
        else {
          if (uVar9 != 0) {
            uVar9 = uVar9 << 2;
            goto LAB_001a7010;
          }
          pvVar15 = (void *)0x0;
          uVar9 = 0;
        }
        if (uVar5 != 0) {
          memmove(pvVar15,pvVar23,uVar5 * 4);
          pvVar23 = *(void **)(unaff_r4 + 0x24);
        }
        pvVar20 = (void *)((int)pvVar15 + uVar5 * 4);
        memset(pvVar20,0,uVar8 * 4);
        if (pvVar23 != (void *)0x0) {
          operator_delete(pvVar23);
        }
        *(void **)(unaff_r4 + 0x24) = pvVar15;
        *(uint *)(unaff_r4 + 0x2c) = (int)pvVar15 + uVar9;
        *(void **)(unaff_r4 + 0x28) = (void *)((int)pvVar20 + uVar8 * 4);
        uVar9 = *(uint *)(unaff_r4 + 0x14);
      }
      else {
        memset(pvVar15,0,uVar8 * 4);
        uVar9 = *(uint *)(unaff_r4 + 0x14);
        *(void **)(unaff_r4 + 0x28) = (void *)((int)pvVar15 + uVar8 * 4);
      }
    }
  }
  else if (uVar8 < uVar5) {
    *(void **)(unaff_r4 + 0x28) = (void *)((int)pvVar23 + uVar9 * 0xc);
  }
  pvVar15 = *(void **)(unaff_r4 + 0x48);
  pvVar23 = *(void **)(unaff_r4 + 0x4c);
  uVar5 = (int)pvVar23 - (int)pvVar15 >> 2;
  if (uVar9 <= uVar5) {
    if (uVar9 < uVar5) {
      *(void **)(unaff_r4 + 0x4c) = (void *)((int)pvVar15 + uVar9 * 4);
    }
    goto LAB_001a6bd0;
  }
  uVar8 = uVar9 - uVar5;
  if (uVar8 == 0) goto LAB_001a6bd0;
  if (uVar8 <= (uint)(*(int *)(unaff_r4 + 0x50) - (int)pvVar23 >> 2)) {
    memset(pvVar23,0,uVar8 * 4);
    uVar9 = *(uint *)(unaff_r4 + 0x14);
    *(void **)(unaff_r4 + 0x4c) = (void *)((int)pvVar23 + uVar8 * 4);
    goto LAB_001a6bd0;
  }
  if (0x3fffffff - uVar5 < uVar8) {
LAB_001a71c4:
                    /* WARNING: Subroutine does not return */
    FUN_01135ca4("vector::_M_default_append");
  }
  if (uVar8 < uVar5) {
    uVar9 = uVar5 * 2;
  }
  else {
    uVar9 = uVar5 + uVar8;
  }
  if ((uVar9 < uVar5) || (0x3fffffff < uVar9)) {
    uVar9 = 0xfffffffc;
LAB_001a6f60:
    pvVar23 = operator_new(uVar9);
    pvVar15 = *(void **)(unaff_r4 + 0x48);
    uVar5 = *(int *)(unaff_r4 + 0x4c) - (int)pvVar15 >> 2;
  }
  else {
    if (uVar9 != 0) {
      uVar9 = uVar9 << 2;
      goto LAB_001a6f60;
    }
    pvVar23 = (void *)0x0;
    uVar9 = 0;
  }
  if (uVar5 != 0) {
    memmove(pvVar23,pvVar15,uVar5 * 4);
    pvVar15 = *(void **)(unaff_r4 + 0x48);
  }
  pvVar20 = (void *)((int)pvVar23 + uVar5 * 4);
  memset(pvVar20,0,uVar8 * 4);
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  *(void **)(unaff_r4 + 0x48) = pvVar23;
  *(uint *)(unaff_r4 + 0x50) = (int)pvVar23 + uVar9;
  *(void **)(unaff_r4 + 0x4c) = (void *)((int)pvVar20 + uVar8 * 4);
  uVar9 = *(uint *)(unaff_r4 + 0x14);
LAB_001a6bd0:
  uVar5 = *(int *)(unaff_r4 + 0x70) - *(int *)(unaff_r4 + 0x6c);
  if (uVar5 < uVar9) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)(unaff_r4 + 0x6c),
               uVar9 - uVar5);
    uVar9 = *(uint *)(unaff_r4 + 0x14);
  }
  else if (uVar9 < uVar5) {
    *(uint *)(unaff_r4 + 0x70) = *(int *)(unaff_r4 + 0x6c) + uVar9;
  }
  if (uVar9 != 0) {
    uVar5 = 0;
    iVar19 = 0;
    do {
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2520();
      iVar10 = *(int *)(unaff_r4 + 0x24);
      iVar21 = *(int *)(unaff_r4 + 0x48);
      iVar6 = uVar5 * 3 + 1;
      iVar3 = *(int *)(unaff_r4 + 0x6c);
      *(undefined4 *)(iVar10 + iVar19) = in_stack_00000020;
      iVar19 = iVar19 + 0xc;
      *(undefined4 *)(iVar10 + iVar6 * 4) = in_stack_00000024;
      *(uint *)(iVar10 + iVar6 * 4 + 4) = in_stack_00000028;
      *(char **)(iVar21 + uVar5 * 4) = _vStack00000030;
      *(undefined1 *)(iVar3 + uVar5) = in_stack_0000000c._3_1_;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(unaff_r4 + 0x14));
  }
  _vStack00000030 = (char *)0x0;
  FUN_004e2afc();
  FUN_0019adfc(unaff_r4 + 0x30,_vStack00000030);
  FUN_004e3ef4();
  pfVar11 = *(float **)(unaff_r4 + 0x18);
  fVar4 = *pfVar11;
  *(float *)(unaff_r4 + 0x84) = fVar4;
  fVar22 = pfVar11[1];
  *(float *)(unaff_r4 + 0x88) = fVar22;
  fVar12 = pfVar11[2];
  *(float *)(unaff_r4 + 0x8c) = fVar12;
  fVar16 = *pfVar11;
  uVar5 = (*(int *)(unaff_r4 + 0x1c) - (int)pfVar11 >> 2) * -0x55555555;
  *(float *)(unaff_r4 + 0x78) = fVar16;
  fVar7 = pfVar11[1];
  *(float *)(unaff_r4 + 0x7c) = fVar7;
  fVar18 = pfVar11[2];
  *(float *)(unaff_r4 + 0x80) = fVar18;
  if (1 < uVar5) {
    uVar8 = 1;
    while( true ) {
      fVar24 = pfVar11[3];
      uVar8 = uVar8 + 1;
      fVar25 = pfVar11[4];
      fVar26 = pfVar11[5];
      if (fVar4 < fVar24) {
        *(float *)(unaff_r4 + 0x84) = fVar24;
      }
      if (fVar22 < fVar25) {
        *(float *)(unaff_r4 + 0x88) = fVar25;
      }
      if (fVar12 < fVar26) {
        *(float *)(unaff_r4 + 0x8c) = fVar26;
      }
      if (fVar24 < fVar16) {
        *(float *)(unaff_r4 + 0x78) = fVar24;
      }
      if (fVar25 < fVar7) {
        *(float *)(unaff_r4 + 0x7c) = fVar25;
      }
      if (fVar26 < fVar18) {
        *(float *)(unaff_r4 + 0x80) = fVar26;
        fVar18 = fVar26;
      }
      if (uVar8 == uVar5) break;
      fVar4 = *(float *)(unaff_r4 + 0x84);
      fVar22 = *(float *)(unaff_r4 + 0x88);
      fVar12 = *(float *)(unaff_r4 + 0x8c);
      fVar16 = *(float *)(unaff_r4 + 0x78);
      fVar7 = *(float *)(unaff_r4 + 0x7c);
      pfVar11 = pfVar11 + 3;
    }
  }
  return 1;
}

