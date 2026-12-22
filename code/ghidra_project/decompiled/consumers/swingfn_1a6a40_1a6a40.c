// libtasm2.so swingfn_1a6a40 @ 0x1a6a40

undefined4 swingfn_1a6a40(void)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int unaff_r4;
  float fVar12;
  uint unaff_r6;
  char *pcVar13;
  char *pcVar14;
  float fVar15;
  undefined4 *puVar17;
  undefined4 *puVar16;
  void *pvVar18;
  undefined4 *puVar19;
  float fVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  void *pvVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  uint in_stack_00000028;
  vector<unsigned_char,std::allocator<unsigned_char>> vStack00000030;
  char *in_stack_00000034;
  char *in_stack_00000038;
  
  FUN_004e2afc();
  FUN_0019adfc(unaff_r4 + 0x3c,unaff_r6);
  FUN_004e3ef4();
  FUN_004e2520();
  pvVar7 = *(void **)(unaff_r4 + 0x60);
  pvVar18 = *(void **)(unaff_r4 + 100);
  uVar23 = unaff_r6 & 0xff;
  uVar5 = (int)pvVar18 - (int)pvVar7 >> 2;
  if (uVar5 < uVar23) {
    uVar23 = uVar23 - uVar5;
    if (uVar23 != 0) {
      if ((uint)(*(int *)(unaff_r4 + 0x68) - (int)pvVar18 >> 2) < uVar23) {
        if (0x3fffffff - uVar5 < uVar23) goto LAB_001a71c4;
        if (uVar23 < uVar5) {
          uVar9 = uVar5 * 2;
        }
        else {
          uVar9 = uVar5 + uVar23;
        }
        if ((uVar9 < uVar5) || (0x3fffffff < uVar9)) {
          uVar9 = 0xfffffffc;
LAB_001a70c0:
          pvVar18 = operator_new(uVar9);
          pvVar7 = *(void **)(unaff_r4 + 0x60);
          uVar5 = *(int *)(unaff_r4 + 100) - (int)pvVar7 >> 2;
        }
        else {
          if (uVar9 != 0) {
            uVar9 = uVar9 << 2;
            goto LAB_001a70c0;
          }
          pvVar18 = (void *)0x0;
          uVar9 = 0;
        }
        if (uVar5 != 0) {
          memmove(pvVar18,pvVar7,uVar5 * 4);
          pvVar7 = *(void **)(unaff_r4 + 0x60);
        }
        pvVar24 = (void *)((int)pvVar18 + uVar5 * 4);
        memset(pvVar24,0,uVar23 * 4);
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
        *(uint *)(unaff_r4 + 0x68) = (int)pvVar18 + uVar9;
        *(void **)(unaff_r4 + 0x60) = pvVar18;
        *(void **)(unaff_r4 + 100) = (void *)((int)pvVar24 + uVar23 * 4);
      }
      else {
        memset(pvVar18,unaff_r6,uVar23 * 4);
        *(void **)(unaff_r4 + 100) = (void *)((int)pvVar18 + uVar23 * 4);
      }
    }
  }
  else if (uVar23 < uVar5) {
    *(void **)(unaff_r4 + 100) = (void *)((int)pvVar7 + uVar23 * 4);
  }
  uVar23 = unaff_r6 & 0xff;
  puVar19 = *(undefined4 **)(unaff_r4 + 0x58);
  uVar5 = (int)puVar19 - *(int *)(unaff_r4 + 0x54) >> 2;
  if (uVar5 < uVar23) {
    FUN_001a1fec(unaff_r4 + 0x54,uVar23 - uVar5);
  }
  else if (uVar23 < uVar5) {
    puVar22 = (undefined4 *)(*(int *)(unaff_r4 + 0x54) + uVar23 * 4);
    if (puVar19 != puVar22) {
      puVar16 = puVar22;
      do {
        puVar17 = puVar16 + 1;
        if ((undefined4 *)*puVar16 != &DAT_0135eddc) {
          FUN_0018d1c8();
        }
        puVar16 = puVar17;
      } while (puVar19 != puVar17);
    }
    *(undefined4 **)(unaff_r4 + 0x58) = puVar22;
  }
  if ((unaff_r6 & 0xff) != 0) {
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
    } while (pcVar14 < (char *)(unaff_r6 & 0xff));
  }
  if ((unaff_r6 & 0xff) != 0) {
    FUN_004e3ef4();
  }
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  FUN_004e2afc();
  pvVar18 = *(void **)(unaff_r4 + 0x24);
  pvVar7 = *(void **)(unaff_r4 + 0x28);
  uVar9 = *(uint *)(unaff_r4 + 0x14);
  uVar5 = (int)pvVar7 - (int)pvVar18 >> 2;
  uVar23 = uVar9 * 3;
  if (uVar5 < uVar23) {
    uVar23 = uVar23 - uVar5;
    if (uVar23 != 0) {
      if ((uint)(*(int *)(unaff_r4 + 0x2c) - (int)pvVar7 >> 2) < uVar23) {
        if (0x3fffffff - uVar5 < uVar23) goto LAB_001a71c4;
        if (uVar23 < uVar5) {
          uVar9 = uVar5 * 2;
        }
        else {
          uVar9 = uVar5 + uVar23;
        }
        if ((uVar9 < uVar5) || (0x3fffffff < uVar9)) {
          uVar9 = 0xfffffffc;
LAB_001a7010:
          pvVar7 = operator_new(uVar9);
          pvVar18 = *(void **)(unaff_r4 + 0x24);
          uVar5 = *(int *)(unaff_r4 + 0x28) - (int)pvVar18 >> 2;
        }
        else {
          if (uVar9 != 0) {
            uVar9 = uVar9 << 2;
            goto LAB_001a7010;
          }
          pvVar7 = (void *)0x0;
          uVar9 = 0;
        }
        if (uVar5 != 0) {
          memmove(pvVar7,pvVar18,uVar5 * 4);
          pvVar18 = *(void **)(unaff_r4 + 0x24);
        }
        pvVar24 = (void *)((int)pvVar7 + uVar5 * 4);
        memset(pvVar24,0,uVar23 * 4);
        if (pvVar18 != (void *)0x0) {
          operator_delete(pvVar18);
        }
        *(void **)(unaff_r4 + 0x24) = pvVar7;
        *(uint *)(unaff_r4 + 0x2c) = (int)pvVar7 + uVar9;
        *(void **)(unaff_r4 + 0x28) = (void *)((int)pvVar24 + uVar23 * 4);
        uVar9 = *(uint *)(unaff_r4 + 0x14);
      }
      else {
        memset(pvVar7,0,uVar23 * 4);
        uVar9 = *(uint *)(unaff_r4 + 0x14);
        *(void **)(unaff_r4 + 0x28) = (void *)((int)pvVar7 + uVar23 * 4);
      }
    }
  }
  else if (uVar23 < uVar5) {
    *(void **)(unaff_r4 + 0x28) = (void *)((int)pvVar18 + uVar9 * 0xc);
  }
  pvVar7 = *(void **)(unaff_r4 + 0x48);
  pvVar18 = *(void **)(unaff_r4 + 0x4c);
  uVar5 = (int)pvVar18 - (int)pvVar7 >> 2;
  if (uVar9 <= uVar5) {
    if (uVar9 < uVar5) {
      *(void **)(unaff_r4 + 0x4c) = (void *)((int)pvVar7 + uVar9 * 4);
    }
    goto LAB_001a6bd0;
  }
  uVar23 = uVar9 - uVar5;
  if (uVar23 == 0) goto LAB_001a6bd0;
  if (uVar23 <= (uint)(*(int *)(unaff_r4 + 0x50) - (int)pvVar18 >> 2)) {
    memset(pvVar18,0,uVar23 * 4);
    uVar9 = *(uint *)(unaff_r4 + 0x14);
    *(void **)(unaff_r4 + 0x4c) = (void *)((int)pvVar18 + uVar23 * 4);
    goto LAB_001a6bd0;
  }
  if (0x3fffffff - uVar5 < uVar23) {
LAB_001a71c4:
                    /* WARNING: Subroutine does not return */
    FUN_01135ca4("vector::_M_default_append");
  }
  if (uVar23 < uVar5) {
    uVar9 = uVar5 * 2;
  }
  else {
    uVar9 = uVar5 + uVar23;
  }
  if ((uVar9 < uVar5) || (0x3fffffff < uVar9)) {
    uVar9 = 0xfffffffc;
LAB_001a6f60:
    pvVar18 = operator_new(uVar9);
    pvVar7 = *(void **)(unaff_r4 + 0x48);
    uVar5 = *(int *)(unaff_r4 + 0x4c) - (int)pvVar7 >> 2;
  }
  else {
    if (uVar9 != 0) {
      uVar9 = uVar9 << 2;
      goto LAB_001a6f60;
    }
    pvVar18 = (void *)0x0;
    uVar9 = 0;
  }
  if (uVar5 != 0) {
    memmove(pvVar18,pvVar7,uVar5 * 4);
    pvVar7 = *(void **)(unaff_r4 + 0x48);
  }
  pvVar24 = (void *)((int)pvVar18 + uVar5 * 4);
  memset(pvVar24,0,uVar23 * 4);
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  *(void **)(unaff_r4 + 0x48) = pvVar18;
  *(uint *)(unaff_r4 + 0x50) = (int)pvVar18 + uVar9;
  *(void **)(unaff_r4 + 0x4c) = (void *)((int)pvVar24 + uVar23 * 4);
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
    iVar21 = 0;
    do {
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2afc();
      FUN_004e2520();
      iVar10 = *(int *)(unaff_r4 + 0x24);
      iVar25 = *(int *)(unaff_r4 + 0x48);
      iVar6 = uVar5 * 3 + 1;
      iVar3 = *(int *)(unaff_r4 + 0x6c);
      *(undefined4 *)(iVar10 + iVar21) = in_stack_00000020;
      iVar21 = iVar21 + 0xc;
      *(undefined4 *)(iVar10 + iVar6 * 4) = in_stack_00000024;
      *(uint *)(iVar10 + iVar6 * 4 + 4) = in_stack_00000028;
      *(char **)(iVar25 + uVar5 * 4) = _vStack00000030;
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
  fVar26 = pfVar11[1];
  *(float *)(unaff_r4 + 0x88) = fVar26;
  fVar12 = pfVar11[2];
  *(float *)(unaff_r4 + 0x8c) = fVar12;
  fVar15 = *pfVar11;
  uVar5 = (*(int *)(unaff_r4 + 0x1c) - (int)pfVar11 >> 2) * -0x55555555;
  *(float *)(unaff_r4 + 0x78) = fVar15;
  fVar8 = pfVar11[1];
  *(float *)(unaff_r4 + 0x7c) = fVar8;
  fVar20 = pfVar11[2];
  *(float *)(unaff_r4 + 0x80) = fVar20;
  if (1 < uVar5) {
    uVar23 = 1;
    while( true ) {
      fVar27 = pfVar11[3];
      uVar23 = uVar23 + 1;
      fVar28 = pfVar11[4];
      fVar29 = pfVar11[5];
      if (fVar4 < fVar27) {
        *(float *)(unaff_r4 + 0x84) = fVar27;
      }
      if (fVar26 < fVar28) {
        *(float *)(unaff_r4 + 0x88) = fVar28;
      }
      if (fVar12 < fVar29) {
        *(float *)(unaff_r4 + 0x8c) = fVar29;
      }
      if (fVar27 < fVar15) {
        *(float *)(unaff_r4 + 0x78) = fVar27;
      }
      if (fVar28 < fVar8) {
        *(float *)(unaff_r4 + 0x7c) = fVar28;
      }
      if (fVar29 < fVar20) {
        *(float *)(unaff_r4 + 0x80) = fVar29;
        fVar20 = fVar29;
      }
      if (uVar23 == uVar5) break;
      fVar4 = *(float *)(unaff_r4 + 0x84);
      fVar26 = *(float *)(unaff_r4 + 0x88);
      fVar12 = *(float *)(unaff_r4 + 0x8c);
      fVar15 = *(float *)(unaff_r4 + 0x78);
      fVar8 = *(float *)(unaff_r4 + 0x7c);
      pfVar11 = pfVar11 + 3;
    }
  }
  return 1;
}

