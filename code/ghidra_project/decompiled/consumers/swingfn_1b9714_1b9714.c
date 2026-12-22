// libtasm2.so swingfn_1b9714 @ 0x1b9714

void swingfn_1b9714(uint param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int *piVar21;
  uint uVar22;
  undefined1 (*__dest) [16];
  int iVar23;
  uint uVar24;
  int *piVar25;
  char *pcVar26;
  int unaff_r5;
  undefined1 (*pauVar27) [16];
  undefined4 uVar28;
  int unaff_r6;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint unaff_r7;
  undefined1 (*pauVar32) [16];
  undefined1 *unaff_r8;
  int unaff_r9;
  undefined1 (*pauVar33) [16];
  int unaff_r10;
  undefined1 (*pauVar34) [16];
  undefined1 (*unaff_r11) [16];
  undefined4 *puVar35;
  char *pcVar36;
  uint in_fpscr;
  float fVar37;
  int iVar38;
  float fVar39;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  void *in_stack_00000004;
  uint in_stack_00000008;
  
  do {
    __dest = operator_new(param_1);
    pcVar26 = *__dest;
    if (pcVar26 + in_stack_00000008 * 4 != (char *)0x0) {
      *(int *)(*__dest + in_stack_00000008 * 4) = (int)unaff_d8;
    }
    if (in_stack_00000008 != 0) {
      __dest = memmove(__dest,unaff_r11,in_stack_00000008 * 4);
    }
    if (unaff_r11 != (undefined1 (*) [16])0x0) {
      operator_delete(unaff_r11);
    }
    piVar21 = (int *)(pcVar26 + in_stack_00000008 * 4 + 4);
LAB_001b93a8:
    piVar25 = piVar21;
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r6 == unaff_r9) {
      bVar7 = (float)((ulonglong)unaff_d9 >> 0x20) < 0.0;
      uVar28 = *(undefined4 *)(unaff_r10 + 0xc);
      if (bVar7) {
        uVar22 = 2;
        *unaff_r8 = 0x2d;
      }
      else {
        uVar22 = 1;
      }
      uVar24 = (uint)bVar7;
      switch(uVar28) {
      case 0:
        break;
      case 1:
        goto LAB_001b9b78;
      case 2:
        goto LAB_001b9a48;
      case 3:
        iVar38 = unaff_r5 - (int)in_stack_00000004 >> 2;
        if (iVar38 == 0) {
          unaff_r8[uVar24] = 0x30;
          uVar24 = uVar22;
          goto LAB_001b9dd0;
        }
        uVar22 = iVar38 - 1;
        if ((int)uVar22 < 0) goto LAB_001b9dd0;
        puVar35 = (undefined4 *)((int)in_stack_00000004 + iVar38 * 4);
        if (3 < uVar22) goto LAB_001b9d90;
        goto LAB_001b9e90;
      case 4:
        iVar38 = unaff_r5 - (int)in_stack_00000004 >> 2;
        if (iVar38 == 0) {
          unaff_r8[uVar24] = 0x30;
          uVar24 = uVar22;
          goto LAB_001b9c98;
        }
        iVar23 = iVar38 + -1;
        if (iVar23 < 0) goto LAB_001b9c98;
        puVar35 = (undefined4 *)((int)in_stack_00000004 + iVar38 * 4);
        goto LAB_001b9c54;
      case 5:
LAB_001b9a48:
        iVar38 = unaff_r5 - (int)in_stack_00000004 >> 2;
        if (iVar38 == 0) {
          unaff_r8[uVar24] = 0x30;
          uVar24 = uVar22;
          goto LAB_001b9ab8;
        }
        iVar23 = iVar38 + -1;
        if (iVar23 < 0) goto LAB_001b9ab8;
        puVar35 = (undefined4 *)((int)in_stack_00000004 + iVar38 * 4);
        goto LAB_001b9a74;
      case 6:
        goto LAB_001b9ec8;
      case 7:
        goto LAB_001b9ec8;
      case 8:
LAB_001b9ec8:
        iVar38 = unaff_r5 - (int)in_stack_00000004 >> 2;
        if (iVar38 == 0) {
          unaff_r8[uVar24] = 0x30;
          uVar24 = uVar22;
          goto LAB_001b9f38;
        }
        iVar23 = iVar38 + -1;
        if (iVar23 < 0) goto LAB_001b9f38;
        puVar35 = (undefined4 *)((int)in_stack_00000004 + iVar38 * 4);
        goto LAB_001b9ef4;
      case 9:
LAB_001b9b78:
        iVar38 = unaff_r5 - (int)in_stack_00000004 >> 2;
        if (iVar38 == 0) {
          unaff_r8[uVar24] = 0x30;
          uVar24 = uVar22;
          goto LAB_001b9430;
        }
        uVar22 = iVar38 - 1;
        if ((int)uVar22 < 0) goto LAB_001b9430;
        puVar35 = (undefined4 *)((int)in_stack_00000004 + iVar38 * 4);
        if (3 < uVar22) goto LAB_001b9bb0;
        goto LAB_001b9bf0;
      case 10:
        iVar38 = unaff_r5 - (int)in_stack_00000004 >> 2;
        if (iVar38 == 0) {
          unaff_r8[uVar24] = 0x30;
          uVar24 = uVar22;
          goto LAB_001b9820;
        }
        uVar22 = iVar38 - 1;
        if ((int)uVar22 < 0) goto LAB_001b9820;
        puVar35 = (undefined4 *)((int)in_stack_00000004 + iVar38 * 4);
        if (3 < uVar22) goto LAB_001b97e0;
        goto LAB_001b98e0;
      case 0xb:
        break;
      case 0xc:
        break;
      case 0xd:
        break;
      case 0xe:
        break;
      default:
        goto switchD_001b93e4_default;
      }
      iVar38 = unaff_r5 - (int)in_stack_00000004 >> 2;
      if (iVar38 == 0) {
        unaff_r8[uVar24] = 0x30;
        uVar24 = uVar22;
        goto LAB_001b9988;
      }
      iVar23 = iVar38 + -1;
      if (iVar23 < 0) goto LAB_001b9988;
      puVar35 = (undefined4 *)((int)in_stack_00000004 + iVar38 * 4);
      goto LAB_001b9944;
    }
    fVar37 = (float)((ulonglong)unaff_d8 >> 0x20) * (float)unaff_d9;
    iVar38 = (int)fVar37;
    fVar39 = (float)VectorSignedToFloat(iVar38,(byte)(in_fpscr >> 0x16) & 3);
    unaff_d8 = CONCAT44(fVar37 - fVar39,iVar38);
    if (piVar25 != (int *)(*__dest + unaff_r7)) goto code_r0x001b939c;
    in_stack_00000008 = (int)piVar25 - (int)__dest >> 2;
    if (in_stack_00000008 == 0) {
      param_1 = 4;
    }
    else if ((in_stack_00000008 * 2 < in_stack_00000008) || (0x3fffffff < in_stack_00000008 * 2)) {
      param_1 = 0xfffffffc;
    }
    else {
      param_1 = in_stack_00000008 << 3;
    }
    unaff_r7 = param_1;
    unaff_r11 = __dest;
  } while( true );
  while( true ) {
    uVar22 = uVar22 - 1;
    uVar24 = uVar24 + 1;
    if ((int)uVar22 < 0) break;
LAB_001b98e0:
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if ((uVar22 == ((int)uVar22 / 3) * 3) && (uVar22 == 0)) goto LAB_001bb03c;
  }
  goto LAB_001b9820;
  while( true ) {
    uVar22 = uVar22 - 1;
    uVar24 = uVar24 + 1;
    if ((int)uVar22 < 0) break;
LAB_001b97e0:
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if (uVar22 == ((int)uVar22 / 3) * 3) {
      if (uVar22 == 0) goto LAB_001bb03c;
      uVar24 = uVar24 + 1;
      unaff_r8[uVar24] = 0x2e;
    }
  }
LAB_001b9820:
  uVar22 = (int)piVar25 - (int)__dest >> 2;
  if (uVar22 == 0) goto LAB_001b9620;
  pcVar26 = unaff_r8 + uVar24;
  pcVar36 = pcVar26 + 1;
  unaff_r8[uVar24] = 0x2c;
  iVar38 = uVar24 + 1;
  if (uVar22 < 0x10 ||
      pcVar36 < *__dest + uVar22 * 4 && __dest < (undefined1 (*) [16])(pcVar36 + uVar22)) {
    if (uVar22 < 9) {
      uVar31 = 0;
      iVar23 = iVar38;
    }
    else {
      uVar29 = 0;
      pauVar27 = __dest + 5;
      do {
        uVar30 = uVar29 + 9;
        HintPreloadData(pauVar27);
        uVar31 = uVar29 + 8;
        iVar23 = uVar24 + 9 + uVar29;
        pcVar26[1] = (char)*(undefined4 *)pauVar27[-5] + '0';
        pcVar26[2] = (char)*(undefined4 *)(pauVar27[-5] + 4) + '0';
        pcVar26[3] = (char)*(undefined4 *)(pauVar27[-5] + 8) + '0';
        pcVar26[4] = (char)*(undefined4 *)(pauVar27[-5] + 0xc) + '0';
        pcVar26[5] = (char)*(undefined4 *)pauVar27[-4] + '0';
        pcVar26[6] = (char)*(undefined4 *)(pauVar27[-4] + 4) + '0';
        pcVar26[7] = (char)*(undefined4 *)(pauVar27[-4] + 8) + '0';
        pcVar26 = pcVar26 + 8;
        *pcVar26 = (char)*(undefined4 *)(pauVar27[-4] + 0xc) + '0';
        uVar29 = uVar31;
        pauVar27 = pauVar27 + 2;
      } while (uVar30 < uVar22 - 7);
    }
    iVar23 = iVar23 - uVar31;
    pcVar26 = __dest[-1] + uVar31 * 4 + 0xc;
    do {
      pcVar26 = pcVar26 + 4;
      unaff_r8[uVar31 + iVar23] = (char)*(undefined4 *)pcVar26 + '0';
      uVar31 = uVar31 + 1;
    } while (uVar31 < uVar22);
  }
  else {
    uVar31 = uVar22 >> 4;
    uVar24 = uVar31 * 0x10;
    if (uVar31 == 0) {
      iVar23 = iVar38;
    }
    else {
      auVar43._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar43._0_8_ = 0x3030303030303030;
      uVar29 = 0;
      pauVar27 = __dest;
      do {
        pauVar34 = pauVar27 + 2;
        pauVar33 = pauVar27 + 3;
        uVar29 = uVar29 + 1;
        auVar41 = *pauVar27;
        pauVar32 = pauVar27 + 1;
        pauVar27 = pauVar27 + 4;
        uVar51 = VectorCopyNarrow(auVar41,4);
        uVar52 = VectorCopyNarrow(*pauVar32,4);
        uVar49 = VectorCopyNarrow(*pauVar34,4);
        uVar50 = VectorCopyNarrow(*pauVar33,4);
        auVar15._8_8_ = uVar52;
        auVar15._0_8_ = uVar51;
        auVar40._0_8_ = VectorCopyNarrow(auVar15,2);
        auVar41._8_8_ = uVar50;
        auVar41._0_8_ = uVar49;
        auVar40._8_8_ = VectorCopyNarrow(auVar41,2);
        auVar41 = VectorAdd(auVar40,*(undefined1 (*) [16])(auVar43 << 0x40 | auVar43),1);
        *(longlong *)pcVar36 = auVar41._0_8_;
        *(longlong *)(pcVar36 + 8) = auVar41._8_8_;
        pcVar36 = pcVar36 + 0x10;
      } while (uVar29 < uVar31);
      iVar23 = iVar38 + uVar24;
      if (uVar22 == uVar24) goto LAB_001b961c;
    }
    unaff_r8[iVar23] = (char)*(undefined4 *)__dest[uVar31 * 4] + '0';
    if (uVar24 + 1 < uVar22) {
      unaff_r8[iVar23 + 1] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 4) + '0';
      if (uVar24 + 2 < uVar22) {
        unaff_r8[iVar23 + 2] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 8) + '0';
        if (uVar24 + 3 < uVar22) {
          unaff_r8[iVar23 + 3] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 0xc) + '0';
          if (uVar24 + 4 < uVar22) {
            unaff_r8[iVar23 + 4] = (char)*(undefined4 *)__dest[uVar31 * 4 + 1] + '0';
            if (uVar24 + 5 < uVar22) {
              unaff_r8[iVar23 + 5] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 4) + '0';
              if (uVar24 + 6 < uVar22) {
                unaff_r8[iVar23 + 6] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 8) + '0';
                if (uVar24 + 7 < uVar22) {
                  unaff_r8[iVar23 + 7] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 0xc) + '0';
                  if (uVar24 + 8 < uVar22) {
                    unaff_r8[iVar23 + 8] = (char)*(undefined4 *)__dest[uVar31 * 4 + 2] + '0';
                    if (uVar24 + 9 < uVar22) {
                      unaff_r8[iVar23 + 9] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 4) + '0'
                      ;
                      if (uVar24 + 10 < uVar22) {
                        unaff_r8[iVar23 + 10] =
                             (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 8) + '0';
                        if (uVar24 + 0xb < uVar22) {
                          unaff_r8[iVar23 + 0xb] =
                               (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 0xc) + '0';
                          if (uVar24 + 0xc < uVar22) {
                            unaff_r8[iVar23 + 0xc] =
                                 (char)*(undefined4 *)__dest[uVar31 * 4 + 3] + '0';
                            if (uVar24 + 0xd < uVar22) {
                              unaff_r8[iVar23 + 0xd] =
                                   (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 4) + '0';
                              if (uVar24 + 0xe < uVar22) {
                                unaff_r8[iVar23 + 0xe] =
                                     (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 8) + '0';
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_001b961c;
LAB_001bb03c:
  uVar24 = uVar24 + 1;
  goto LAB_001b9820;
LAB_001b9ef4:
  do {
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if (iVar23 == (iVar23 / 3) * 3) {
      if (iVar23 == 0) {
        uVar24 = uVar24 + 1;
        break;
      }
      uVar24 = uVar24 + 1;
      unaff_r8[uVar24] = 0x2c;
    }
    iVar23 = iVar23 + -1;
    uVar24 = uVar24 + 1;
  } while (-1 < iVar23);
LAB_001b9f38:
  uVar22 = (int)piVar25 - (int)__dest >> 2;
  if (uVar22 == 0) goto LAB_001b9620;
  pcVar26 = unaff_r8 + uVar24;
  pcVar36 = pcVar26 + 1;
  unaff_r8[uVar24] = 0x2e;
  iVar38 = uVar24 + 1;
  if (uVar22 < 0x10 ||
      pcVar36 < *__dest + uVar22 * 4 && __dest < (undefined1 (*) [16])(pcVar36 + uVar22)) {
    if (uVar22 < 9) {
      uVar31 = 0;
      iVar23 = iVar38;
    }
    else {
      uVar29 = 0;
      pauVar27 = __dest + 5;
      do {
        uVar30 = uVar29 + 9;
        HintPreloadData(pauVar27);
        uVar31 = uVar29 + 8;
        iVar23 = uVar24 + 9 + uVar29;
        pcVar26[1] = (char)*(undefined4 *)pauVar27[-5] + '0';
        pcVar26[2] = (char)*(undefined4 *)(pauVar27[-5] + 4) + '0';
        pcVar26[3] = (char)*(undefined4 *)(pauVar27[-5] + 8) + '0';
        pcVar26[4] = (char)*(undefined4 *)(pauVar27[-5] + 0xc) + '0';
        pcVar26[5] = (char)*(undefined4 *)pauVar27[-4] + '0';
        pcVar26[6] = (char)*(undefined4 *)(pauVar27[-4] + 4) + '0';
        pcVar26[7] = (char)*(undefined4 *)(pauVar27[-4] + 8) + '0';
        pcVar26 = pcVar26 + 8;
        *pcVar26 = (char)*(undefined4 *)(pauVar27[-4] + 0xc) + '0';
        uVar29 = uVar31;
        pauVar27 = pauVar27 + 2;
      } while (uVar30 < uVar22 - 7);
    }
    iVar23 = iVar23 - uVar31;
    pcVar26 = __dest[-1] + uVar31 * 4 + 0xc;
    do {
      pcVar26 = pcVar26 + 4;
      unaff_r8[uVar31 + iVar23] = (char)*(undefined4 *)pcVar26 + '0';
      uVar31 = uVar31 + 1;
    } while (uVar31 < uVar22);
  }
  else {
    uVar31 = uVar22 >> 4;
    uVar24 = uVar31 * 0x10;
    if (uVar31 == 0) {
      iVar23 = iVar38;
    }
    else {
      auVar5._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar5._0_8_ = 0x3030303030303030;
      uVar29 = 0;
      pauVar27 = __dest;
      do {
        pauVar34 = pauVar27 + 2;
        pauVar33 = pauVar27 + 3;
        uVar29 = uVar29 + 1;
        auVar43 = *pauVar27;
        pauVar32 = pauVar27 + 1;
        pauVar27 = pauVar27 + 4;
        uVar51 = VectorCopyNarrow(auVar43,4);
        uVar52 = VectorCopyNarrow(*pauVar32,4);
        uVar49 = VectorCopyNarrow(*pauVar34,4);
        uVar50 = VectorCopyNarrow(*pauVar33,4);
        auVar17._8_8_ = uVar52;
        auVar17._0_8_ = uVar51;
        auVar47._0_8_ = VectorCopyNarrow(auVar17,2);
        auVar10._8_8_ = uVar50;
        auVar10._0_8_ = uVar49;
        auVar47._8_8_ = VectorCopyNarrow(auVar10,2);
        auVar43 = VectorAdd(auVar47,*(undefined1 (*) [16])(auVar5 << 0x40 | auVar5),1);
        *(longlong *)pcVar36 = auVar43._0_8_;
        *(longlong *)(pcVar36 + 8) = auVar43._8_8_;
        pcVar36 = pcVar36 + 0x10;
      } while (uVar29 < uVar31);
      iVar23 = iVar38 + uVar24;
      if (uVar22 == uVar24) goto LAB_001b961c;
    }
    unaff_r8[iVar23] = (char)*(undefined4 *)__dest[uVar31 * 4] + '0';
    if (uVar24 + 1 < uVar22) {
      unaff_r8[iVar23 + 1] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 4) + '0';
      if (uVar24 + 2 < uVar22) {
        unaff_r8[iVar23 + 2] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 8) + '0';
        if (uVar24 + 3 < uVar22) {
          unaff_r8[iVar23 + 3] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 0xc) + '0';
          if (uVar24 + 4 < uVar22) {
            unaff_r8[iVar23 + 4] = (char)*(undefined4 *)__dest[uVar31 * 4 + 1] + '0';
            if (uVar24 + 5 < uVar22) {
              unaff_r8[iVar23 + 5] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 4) + '0';
              if (uVar24 + 6 < uVar22) {
                unaff_r8[iVar23 + 6] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 8) + '0';
                if (uVar24 + 7 < uVar22) {
                  unaff_r8[iVar23 + 7] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 0xc) + '0';
                  if (uVar24 + 8 < uVar22) {
                    unaff_r8[iVar23 + 8] = (char)*(undefined4 *)__dest[uVar31 * 4 + 2] + '0';
                    if (uVar24 + 9 < uVar22) {
                      unaff_r8[iVar23 + 9] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 4) + '0'
                      ;
                      if (uVar24 + 10 < uVar22) {
                        unaff_r8[iVar23 + 10] =
                             (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 8) + '0';
                        if (uVar24 + 0xb < uVar22) {
                          unaff_r8[iVar23 + 0xb] =
                               (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 0xc) + '0';
                          if (uVar24 + 0xc < uVar22) {
                            unaff_r8[iVar23 + 0xc] =
                                 (char)*(undefined4 *)__dest[uVar31 * 4 + 3] + '0';
                            if (uVar24 + 0xd < uVar22) {
                              unaff_r8[iVar23 + 0xd] =
                                   (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 4) + '0';
                              if (uVar24 + 0xe < uVar22) {
                                unaff_r8[iVar23 + 0xe] =
                                     (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 8) + '0';
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_001b961c;
LAB_001b9c54:
  do {
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if (iVar23 == (iVar23 / 3) * 3) {
      if (iVar23 == 0) {
        uVar24 = uVar24 + 1;
        break;
      }
      uVar24 = uVar24 + 1;
      unaff_r8[uVar24] = 0x2e;
    }
    iVar23 = iVar23 + -1;
    uVar24 = uVar24 + 1;
  } while (-1 < iVar23);
LAB_001b9c98:
  uVar22 = (int)piVar25 - (int)__dest >> 2;
  if (uVar22 == 0) goto LAB_001b9620;
  pcVar26 = unaff_r8 + uVar24;
  pcVar36 = pcVar26 + 1;
  unaff_r8[uVar24] = 0x2c;
  iVar38 = uVar24 + 1;
  if (uVar22 < 0x10 ||
      pcVar36 < *__dest + uVar22 * 4 && __dest < (undefined1 (*) [16])(pcVar36 + uVar22)) {
    if (uVar22 < 9) {
      uVar31 = 0;
      iVar23 = iVar38;
    }
    else {
      uVar29 = 0;
      pauVar27 = __dest + 5;
      do {
        uVar30 = uVar29 + 9;
        HintPreloadData(pauVar27);
        uVar31 = uVar29 + 8;
        iVar23 = uVar24 + 9 + uVar29;
        pcVar26[1] = (char)*(undefined4 *)pauVar27[-5] + '0';
        pcVar26[2] = (char)*(undefined4 *)(pauVar27[-5] + 4) + '0';
        pcVar26[3] = (char)*(undefined4 *)(pauVar27[-5] + 8) + '0';
        pcVar26[4] = (char)*(undefined4 *)(pauVar27[-5] + 0xc) + '0';
        pcVar26[5] = (char)*(undefined4 *)pauVar27[-4] + '0';
        pcVar26[6] = (char)*(undefined4 *)(pauVar27[-4] + 4) + '0';
        pcVar26[7] = (char)*(undefined4 *)(pauVar27[-4] + 8) + '0';
        pcVar26 = pcVar26 + 8;
        *pcVar26 = (char)*(undefined4 *)(pauVar27[-4] + 0xc) + '0';
        uVar29 = uVar31;
        pauVar27 = pauVar27 + 2;
      } while (uVar30 < uVar22 - 7);
    }
    iVar23 = iVar23 - uVar31;
    pcVar26 = __dest[-1] + uVar31 * 4 + 0xc;
    do {
      pcVar26 = pcVar26 + 4;
      unaff_r8[uVar31 + iVar23] = (char)*(undefined4 *)pcVar26 + '0';
      uVar31 = uVar31 + 1;
    } while (uVar31 < uVar22);
  }
  else {
    uVar31 = uVar22 >> 4;
    uVar24 = uVar31 * 0x10;
    if (uVar31 == 0) {
      iVar23 = iVar38;
    }
    else {
      auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar3._0_8_ = 0x3030303030303030;
      uVar29 = 0;
      pauVar27 = __dest;
      do {
        pauVar34 = pauVar27 + 2;
        pauVar33 = pauVar27 + 3;
        uVar29 = uVar29 + 1;
        auVar43 = *pauVar27;
        pauVar32 = pauVar27 + 1;
        pauVar27 = pauVar27 + 4;
        uVar51 = VectorCopyNarrow(auVar43,4);
        uVar52 = VectorCopyNarrow(*pauVar32,4);
        uVar49 = VectorCopyNarrow(*pauVar34,4);
        uVar50 = VectorCopyNarrow(*pauVar33,4);
        auVar19._8_8_ = uVar52;
        auVar19._0_8_ = uVar51;
        auVar45._0_8_ = VectorCopyNarrow(auVar19,2);
        auVar12._8_8_ = uVar50;
        auVar12._0_8_ = uVar49;
        auVar45._8_8_ = VectorCopyNarrow(auVar12,2);
        auVar43 = VectorAdd(auVar45,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),1);
        *(longlong *)pcVar36 = auVar43._0_8_;
        *(longlong *)(pcVar36 + 8) = auVar43._8_8_;
        pcVar36 = pcVar36 + 0x10;
      } while (uVar29 < uVar31);
      iVar23 = iVar38 + uVar24;
      if (uVar22 == uVar24) goto LAB_001b961c;
    }
    unaff_r8[iVar23] = (char)*(undefined4 *)__dest[uVar31 * 4] + '0';
    if (uVar24 + 1 < uVar22) {
      unaff_r8[iVar23 + 1] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 4) + '0';
      if (uVar24 + 2 < uVar22) {
        unaff_r8[iVar23 + 2] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 8) + '0';
        if (uVar24 + 3 < uVar22) {
          unaff_r8[iVar23 + 3] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 0xc) + '0';
          if (uVar24 + 4 < uVar22) {
            unaff_r8[iVar23 + 4] = (char)*(undefined4 *)__dest[uVar31 * 4 + 1] + '0';
            if (uVar24 + 5 < uVar22) {
              unaff_r8[iVar23 + 5] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 4) + '0';
              if (uVar24 + 6 < uVar22) {
                unaff_r8[iVar23 + 6] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 8) + '0';
                if (uVar24 + 7 < uVar22) {
                  unaff_r8[iVar23 + 7] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 0xc) + '0';
                  if (uVar24 + 8 < uVar22) {
                    unaff_r8[iVar23 + 8] = (char)*(undefined4 *)__dest[uVar31 * 4 + 2] + '0';
                    if (uVar24 + 9 < uVar22) {
                      unaff_r8[iVar23 + 9] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 4) + '0'
                      ;
                      if (uVar24 + 10 < uVar22) {
                        unaff_r8[iVar23 + 10] =
                             (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 8) + '0';
                        if (uVar24 + 0xb < uVar22) {
                          unaff_r8[iVar23 + 0xb] =
                               (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 0xc) + '0';
                          if (uVar24 + 0xc < uVar22) {
                            unaff_r8[iVar23 + 0xc] =
                                 (char)*(undefined4 *)__dest[uVar31 * 4 + 3] + '0';
                            if (uVar24 + 0xd < uVar22) {
                              unaff_r8[iVar23 + 0xd] =
                                   (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 4) + '0';
                              if (uVar24 + 0xe < uVar22) {
                                unaff_r8[iVar23 + 0xe] =
                                     (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 8) + '0';
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_001b961c;
  while( true ) {
    uVar22 = uVar22 - 1;
    uVar24 = uVar24 + 1;
    if ((int)uVar22 < 0) break;
LAB_001b9e90:
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if ((uVar22 == ((int)uVar22 / 3) * 3) && (uVar22 == 0)) goto LAB_001bb050;
  }
  goto LAB_001b9dd0;
  while( true ) {
    uVar22 = uVar22 - 1;
    uVar24 = uVar24 + 1;
    if ((int)uVar22 < 0) break;
LAB_001b9d90:
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if (uVar22 == ((int)uVar22 / 3) * 3) {
      if (uVar22 == 0) goto LAB_001bb050;
      uVar24 = uVar24 + 1;
      unaff_r8[uVar24] = 0x20;
    }
  }
LAB_001b9dd0:
  uVar22 = (int)piVar25 - (int)__dest >> 2;
  if (uVar22 == 0) goto LAB_001b9620;
  pcVar26 = unaff_r8 + uVar24;
  pcVar36 = pcVar26 + 1;
  unaff_r8[uVar24] = 0x2c;
  iVar38 = uVar24 + 1;
  if (uVar22 < 0x10 ||
      pcVar36 < *__dest + uVar22 * 4 && __dest < (undefined1 (*) [16])(pcVar36 + uVar22)) {
    if (uVar22 < 9) {
      uVar31 = 0;
      iVar23 = iVar38;
    }
    else {
      uVar29 = 0;
      pauVar27 = __dest + 5;
      do {
        uVar30 = uVar29 + 9;
        HintPreloadData(pauVar27);
        uVar31 = uVar29 + 8;
        iVar23 = uVar24 + 9 + uVar29;
        pcVar26[1] = (char)*(undefined4 *)pauVar27[-5] + '0';
        pcVar26[2] = (char)*(undefined4 *)(pauVar27[-5] + 4) + '0';
        pcVar26[3] = (char)*(undefined4 *)(pauVar27[-5] + 8) + '0';
        pcVar26[4] = (char)*(undefined4 *)(pauVar27[-5] + 0xc) + '0';
        pcVar26[5] = (char)*(undefined4 *)pauVar27[-4] + '0';
        pcVar26[6] = (char)*(undefined4 *)(pauVar27[-4] + 4) + '0';
        pcVar26[7] = (char)*(undefined4 *)(pauVar27[-4] + 8) + '0';
        pcVar26 = pcVar26 + 8;
        *pcVar26 = (char)*(undefined4 *)(pauVar27[-4] + 0xc) + '0';
        uVar29 = uVar31;
        pauVar27 = pauVar27 + 2;
      } while (uVar30 < uVar22 - 7);
    }
    iVar23 = iVar23 - uVar31;
    pcVar26 = __dest[-1] + uVar31 * 4 + 0xc;
    do {
      pcVar26 = pcVar26 + 4;
      unaff_r8[uVar31 + iVar23] = (char)*(undefined4 *)pcVar26 + '0';
      uVar31 = uVar31 + 1;
    } while (uVar31 < uVar22);
  }
  else {
    uVar31 = uVar22 >> 4;
    uVar24 = uVar31 * 0x10;
    if (uVar31 == 0) {
      iVar23 = iVar38;
    }
    else {
      auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar4._0_8_ = 0x3030303030303030;
      uVar29 = 0;
      pauVar27 = __dest;
      do {
        pauVar34 = pauVar27 + 2;
        pauVar33 = pauVar27 + 3;
        uVar29 = uVar29 + 1;
        auVar43 = *pauVar27;
        pauVar32 = pauVar27 + 1;
        pauVar27 = pauVar27 + 4;
        uVar51 = VectorCopyNarrow(auVar43,4);
        uVar52 = VectorCopyNarrow(*pauVar32,4);
        uVar49 = VectorCopyNarrow(*pauVar34,4);
        uVar50 = VectorCopyNarrow(*pauVar33,4);
        auVar20._8_8_ = uVar52;
        auVar20._0_8_ = uVar51;
        auVar46._0_8_ = VectorCopyNarrow(auVar20,2);
        auVar13._8_8_ = uVar50;
        auVar13._0_8_ = uVar49;
        auVar46._8_8_ = VectorCopyNarrow(auVar13,2);
        auVar43 = VectorAdd(auVar46,*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),1);
        *(longlong *)pcVar36 = auVar43._0_8_;
        *(longlong *)(pcVar36 + 8) = auVar43._8_8_;
        pcVar36 = pcVar36 + 0x10;
      } while (uVar29 < uVar31);
      iVar23 = iVar38 + uVar24;
      if (uVar22 == uVar24) goto LAB_001b961c;
    }
    unaff_r8[iVar23] = (char)*(undefined4 *)__dest[uVar31 * 4] + '0';
    if (uVar24 + 1 < uVar22) {
      unaff_r8[iVar23 + 1] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 4) + '0';
      if (uVar24 + 2 < uVar22) {
        unaff_r8[iVar23 + 2] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 8) + '0';
        if (uVar24 + 3 < uVar22) {
          unaff_r8[iVar23 + 3] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 0xc) + '0';
          if (uVar24 + 4 < uVar22) {
            unaff_r8[iVar23 + 4] = (char)*(undefined4 *)__dest[uVar31 * 4 + 1] + '0';
            if (uVar24 + 5 < uVar22) {
              unaff_r8[iVar23 + 5] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 4) + '0';
              if (uVar24 + 6 < uVar22) {
                unaff_r8[iVar23 + 6] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 8) + '0';
                if (uVar24 + 7 < uVar22) {
                  unaff_r8[iVar23 + 7] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 0xc) + '0';
                  if (uVar24 + 8 < uVar22) {
                    unaff_r8[iVar23 + 8] = (char)*(undefined4 *)__dest[uVar31 * 4 + 2] + '0';
                    if (uVar24 + 9 < uVar22) {
                      unaff_r8[iVar23 + 9] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 4) + '0'
                      ;
                      if (uVar24 + 10 < uVar22) {
                        unaff_r8[iVar23 + 10] =
                             (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 8) + '0';
                        if (uVar24 + 0xb < uVar22) {
                          unaff_r8[iVar23 + 0xb] =
                               (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 0xc) + '0';
                          if (uVar24 + 0xc < uVar22) {
                            unaff_r8[iVar23 + 0xc] =
                                 (char)*(undefined4 *)__dest[uVar31 * 4 + 3] + '0';
                            if (uVar24 + 0xd < uVar22) {
                              unaff_r8[iVar23 + 0xd] =
                                   (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 4) + '0';
                              if (uVar24 + 0xe < uVar22) {
                                unaff_r8[iVar23 + 0xe] =
                                     (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 8) + '0';
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_001b961c;
LAB_001bb050:
  uVar24 = uVar24 + 1;
  goto LAB_001b9dd0;
LAB_001b9a74:
  do {
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if (iVar23 == (iVar23 / 3) * 3) {
      if (iVar23 == 0) {
        uVar24 = uVar24 + 1;
        break;
      }
      uVar24 = uVar24 + 1;
      unaff_r8[uVar24] = 0x2e;
    }
    iVar23 = iVar23 + -1;
    uVar24 = uVar24 + 1;
  } while (-1 < iVar23);
LAB_001b9ab8:
  uVar22 = (int)piVar25 - (int)__dest >> 2;
  if (uVar22 == 0) goto LAB_001b9620;
  pcVar26 = unaff_r8 + uVar24;
  pcVar36 = pcVar26 + 1;
  unaff_r8[uVar24] = 0x2c;
  iVar38 = uVar24 + 1;
  if (uVar22 < 0x10 ||
      pcVar36 < *__dest + uVar22 * 4 && __dest < (undefined1 (*) [16])(pcVar36 + uVar22)) {
    if (uVar22 < 9) {
      uVar31 = 0;
      iVar23 = iVar38;
    }
    else {
      uVar29 = 0;
      pauVar27 = __dest + 5;
      do {
        uVar30 = uVar29 + 9;
        HintPreloadData(pauVar27);
        uVar31 = uVar29 + 8;
        iVar23 = uVar24 + 9 + uVar29;
        pcVar26[1] = (char)*(undefined4 *)pauVar27[-5] + '0';
        pcVar26[2] = (char)*(undefined4 *)(pauVar27[-5] + 4) + '0';
        pcVar26[3] = (char)*(undefined4 *)(pauVar27[-5] + 8) + '0';
        pcVar26[4] = (char)*(undefined4 *)(pauVar27[-5] + 0xc) + '0';
        pcVar26[5] = (char)*(undefined4 *)pauVar27[-4] + '0';
        pcVar26[6] = (char)*(undefined4 *)(pauVar27[-4] + 4) + '0';
        pcVar26[7] = (char)*(undefined4 *)(pauVar27[-4] + 8) + '0';
        pcVar26 = pcVar26 + 8;
        *pcVar26 = (char)*(undefined4 *)(pauVar27[-4] + 0xc) + '0';
        uVar29 = uVar31;
        pauVar27 = pauVar27 + 2;
      } while (uVar30 < uVar22 - 7);
    }
    iVar23 = iVar23 - uVar31;
    pcVar26 = __dest[-1] + uVar31 * 4 + 0xc;
    do {
      pcVar26 = pcVar26 + 4;
      unaff_r8[uVar31 + iVar23] = (char)*(undefined4 *)pcVar26 + '0';
      uVar31 = uVar31 + 1;
    } while (uVar31 < uVar22);
  }
  else {
    uVar31 = uVar22 >> 4;
    uVar24 = uVar31 * 0x10;
    if (uVar31 == 0) {
      iVar23 = iVar38;
    }
    else {
      auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar2._0_8_ = 0x3030303030303030;
      uVar29 = 0;
      pauVar27 = __dest;
      do {
        pauVar34 = pauVar27 + 2;
        pauVar33 = pauVar27 + 3;
        uVar29 = uVar29 + 1;
        auVar43 = *pauVar27;
        pauVar32 = pauVar27 + 1;
        pauVar27 = pauVar27 + 4;
        uVar51 = VectorCopyNarrow(auVar43,4);
        uVar52 = VectorCopyNarrow(*pauVar32,4);
        uVar49 = VectorCopyNarrow(*pauVar34,4);
        uVar50 = VectorCopyNarrow(*pauVar33,4);
        auVar18._8_8_ = uVar52;
        auVar18._0_8_ = uVar51;
        auVar44._0_8_ = VectorCopyNarrow(auVar18,2);
        auVar11._8_8_ = uVar50;
        auVar11._0_8_ = uVar49;
        auVar44._8_8_ = VectorCopyNarrow(auVar11,2);
        auVar43 = VectorAdd(auVar44,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),1);
        *(longlong *)pcVar36 = auVar43._0_8_;
        *(longlong *)(pcVar36 + 8) = auVar43._8_8_;
        pcVar36 = pcVar36 + 0x10;
      } while (uVar29 < uVar31);
      iVar23 = iVar38 + uVar24;
      if (uVar24 == uVar22) goto LAB_001b961c;
    }
    unaff_r8[iVar23] = (char)*(undefined4 *)__dest[uVar31 * 4] + '0';
    if (uVar24 + 1 < uVar22) {
      unaff_r8[iVar23 + 1] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 4) + '0';
      if (uVar24 + 2 < uVar22) {
        unaff_r8[iVar23 + 2] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 8) + '0';
        if (uVar24 + 3 < uVar22) {
          unaff_r8[iVar23 + 3] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 0xc) + '0';
          if (uVar24 + 4 < uVar22) {
            unaff_r8[iVar23 + 4] = (char)*(undefined4 *)__dest[uVar31 * 4 + 1] + '0';
            if (uVar24 + 5 < uVar22) {
              unaff_r8[iVar23 + 5] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 4) + '0';
              if (uVar24 + 6 < uVar22) {
                unaff_r8[iVar23 + 6] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 8) + '0';
                if (uVar24 + 7 < uVar22) {
                  unaff_r8[iVar23 + 7] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 0xc) + '0';
                  if (uVar24 + 8 < uVar22) {
                    unaff_r8[iVar23 + 8] = (char)*(undefined4 *)__dest[uVar31 * 4 + 2] + '0';
                    if (uVar24 + 9 < uVar22) {
                      unaff_r8[iVar23 + 9] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 4) + '0'
                      ;
                      if (uVar24 + 10 < uVar22) {
                        unaff_r8[iVar23 + 10] =
                             (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 8) + '0';
                        if (uVar24 + 0xb < uVar22) {
                          unaff_r8[iVar23 + 0xb] =
                               (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 0xc) + '0';
                          if (uVar24 + 0xc < uVar22) {
                            unaff_r8[iVar23 + 0xc] =
                                 (char)*(undefined4 *)__dest[uVar31 * 4 + 3] + '0';
                            if (uVar24 + 0xd < uVar22) {
                              unaff_r8[iVar23 + 0xd] =
                                   (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 4) + '0';
                              if (uVar24 + 0xe < uVar22) {
                                unaff_r8[iVar23 + 0xe] =
                                     (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 8) + '0';
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_001b961c;
  while( true ) {
    uVar22 = uVar22 - 1;
    uVar24 = uVar24 + 1;
    if ((int)uVar22 < 0) break;
LAB_001b9bf0:
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if ((uVar22 == ((int)uVar22 / 3) * 3) && (uVar22 == 0)) goto LAB_001b9428;
  }
  goto LAB_001b9430;
  while( true ) {
    uVar22 = uVar22 - 1;
    uVar24 = uVar24 + 1;
    if ((int)uVar22 < 0) break;
LAB_001b9bb0:
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if (uVar22 == ((int)uVar22 / 3) * 3) {
      if (uVar22 == 0) goto LAB_001b9428;
      uVar24 = uVar24 + 1;
      unaff_r8[uVar24] = 0x20;
    }
  }
LAB_001b9430:
  uVar22 = (int)piVar25 - (int)__dest >> 2;
  if (uVar22 == 0) goto LAB_001b9620;
  pcVar26 = unaff_r8 + uVar24;
  pcVar36 = pcVar26 + 1;
  unaff_r8[uVar24] = 0x2c;
  iVar38 = uVar24 + 1;
  if (uVar22 < 0x10 ||
      pcVar36 < *__dest + uVar22 * 4 && __dest < (undefined1 (*) [16])(pcVar36 + uVar22)) {
    if (uVar22 < 9) {
      uVar31 = 0;
      iVar23 = iVar38;
    }
    else {
      uVar29 = 0;
      pauVar27 = __dest + 5;
      do {
        uVar30 = uVar29 + 9;
        HintPreloadData(pauVar27);
        uVar31 = uVar29 + 8;
        iVar23 = uVar24 + 9 + uVar29;
        pcVar26[1] = (char)*(undefined4 *)pauVar27[-5] + '0';
        pcVar26[2] = (char)*(undefined4 *)(pauVar27[-5] + 4) + '0';
        pcVar26[3] = (char)*(undefined4 *)(pauVar27[-5] + 8) + '0';
        pcVar26[4] = (char)*(undefined4 *)(pauVar27[-5] + 0xc) + '0';
        pcVar26[5] = (char)*(undefined4 *)pauVar27[-4] + '0';
        pcVar26[6] = (char)*(undefined4 *)(pauVar27[-4] + 4) + '0';
        pcVar26[7] = (char)*(undefined4 *)(pauVar27[-4] + 8) + '0';
        pcVar26 = pcVar26 + 8;
        *pcVar26 = (char)*(undefined4 *)(pauVar27[-4] + 0xc) + '0';
        uVar29 = uVar31;
        pauVar27 = pauVar27 + 2;
      } while (uVar30 < uVar22 - 7);
    }
    iVar23 = iVar23 - uVar31;
    pcVar26 = __dest[-1] + uVar31 * 4 + 0xc;
    do {
      pcVar26 = pcVar26 + 4;
      unaff_r8[uVar31 + iVar23] = (char)*(undefined4 *)pcVar26 + '0';
      uVar31 = uVar31 + 1;
    } while (uVar31 < uVar22);
  }
  else {
    uVar31 = uVar22 >> 4;
    uVar24 = uVar31 * 0x10;
    if (uVar31 == 0) {
      iVar23 = iVar38;
    }
    else {
      auVar6._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar6._0_8_ = 0x3030303030303030;
      uVar29 = 0;
      pauVar27 = __dest;
      do {
        pauVar34 = pauVar27 + 2;
        pauVar33 = pauVar27 + 3;
        uVar29 = uVar29 + 1;
        auVar43 = *pauVar27;
        pauVar32 = pauVar27 + 1;
        pauVar27 = pauVar27 + 4;
        uVar51 = VectorCopyNarrow(auVar43,4);
        uVar52 = VectorCopyNarrow(*pauVar32,4);
        uVar49 = VectorCopyNarrow(*pauVar34,4);
        uVar50 = VectorCopyNarrow(*pauVar33,4);
        auVar16._8_8_ = uVar52;
        auVar16._0_8_ = uVar51;
        auVar48._0_8_ = VectorCopyNarrow(auVar16,2);
        auVar9._8_8_ = uVar50;
        auVar9._0_8_ = uVar49;
        auVar48._8_8_ = VectorCopyNarrow(auVar9,2);
        auVar43 = VectorAdd(auVar48,*(undefined1 (*) [16])(auVar6 << 0x40 | auVar6),1);
        *(longlong *)pcVar36 = auVar43._0_8_;
        *(longlong *)(pcVar36 + 8) = auVar43._8_8_;
        pcVar36 = pcVar36 + 0x10;
      } while (uVar29 < uVar31);
      iVar23 = iVar38 + uVar24;
      if (uVar22 == uVar24) goto LAB_001b961c;
    }
    unaff_r8[iVar23] = (char)*(undefined4 *)__dest[uVar31 * 4] + '0';
    if (uVar24 + 1 < uVar22) {
      unaff_r8[iVar23 + 1] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 4) + '0';
      if (uVar24 + 2 < uVar22) {
        unaff_r8[iVar23 + 2] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 8) + '0';
        if (uVar24 + 3 < uVar22) {
          unaff_r8[iVar23 + 3] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 0xc) + '0';
          if (uVar24 + 4 < uVar22) {
            unaff_r8[iVar23 + 4] = (char)*(undefined4 *)__dest[uVar31 * 4 + 1] + '0';
            if (uVar24 + 5 < uVar22) {
              unaff_r8[iVar23 + 5] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 4) + '0';
              if (uVar24 + 6 < uVar22) {
                unaff_r8[iVar23 + 6] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 8) + '0';
                if (uVar24 + 7 < uVar22) {
                  unaff_r8[iVar23 + 7] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 0xc) + '0';
                  if (uVar24 + 8 < uVar22) {
                    unaff_r8[iVar23 + 8] = (char)*(undefined4 *)__dest[uVar31 * 4 + 2] + '0';
                    if (uVar24 + 9 < uVar22) {
                      unaff_r8[iVar23 + 9] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 4) + '0'
                      ;
                      if (uVar24 + 10 < uVar22) {
                        unaff_r8[iVar23 + 10] =
                             (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 8) + '0';
                        if (uVar24 + 0xb < uVar22) {
                          unaff_r8[iVar23 + 0xb] =
                               (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 0xc) + '0';
                          if (uVar24 + 0xc < uVar22) {
                            unaff_r8[iVar23 + 0xc] =
                                 (char)*(undefined4 *)__dest[uVar31 * 4 + 3] + '0';
                            if (uVar24 + 0xd < uVar22) {
                              unaff_r8[iVar23 + 0xd] =
                                   (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 4) + '0';
                              if (uVar24 + 0xe < uVar22) {
                                unaff_r8[iVar23 + 0xe] =
                                     (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 8) + '0';
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_001b961c;
LAB_001b9428:
  uVar24 = uVar24 + 1;
  goto LAB_001b9430;
code_r0x001b939c:
  piVar21 = piVar25 + 1;
  if (piVar25 != (int *)0x0) {
    *piVar25 = iVar38;
  }
  goto LAB_001b93a8;
LAB_001b9944:
  do {
    puVar35 = puVar35 + -1;
    unaff_r8[uVar24] = (char)*puVar35 + '0';
    if (iVar23 == (iVar23 / 3) * 3) {
      if (iVar23 == 0) {
        uVar24 = uVar24 + 1;
        break;
      }
      uVar24 = uVar24 + 1;
      unaff_r8[uVar24] = 0x2c;
    }
    iVar23 = iVar23 + -1;
    uVar24 = uVar24 + 1;
  } while (-1 < iVar23);
LAB_001b9988:
  uVar22 = (int)piVar25 - (int)__dest >> 2;
  if (uVar22 == 0) goto LAB_001b9620;
  pcVar26 = unaff_r8 + uVar24;
  pcVar36 = pcVar26 + 1;
  unaff_r8[uVar24] = 0x2e;
  iVar38 = uVar24 + 1;
  if (uVar22 < 0x10 ||
      pcVar36 < *__dest + uVar22 * 4 && __dest < (undefined1 (*) [16])(pcVar36 + uVar22)) {
    if (uVar22 < 9) {
      uVar31 = 0;
      iVar23 = iVar38;
    }
    else {
      uVar29 = 0;
      pauVar27 = __dest + 5;
      do {
        uVar30 = uVar29 + 9;
        HintPreloadData(pauVar27);
        uVar31 = uVar29 + 8;
        iVar23 = uVar24 + 9 + uVar29;
        pcVar26[1] = (char)*(undefined4 *)pauVar27[-5] + '0';
        pcVar26[2] = (char)*(undefined4 *)(pauVar27[-5] + 4) + '0';
        pcVar26[3] = (char)*(undefined4 *)(pauVar27[-5] + 8) + '0';
        pcVar26[4] = (char)*(undefined4 *)(pauVar27[-5] + 0xc) + '0';
        pcVar26[5] = (char)*(undefined4 *)pauVar27[-4] + '0';
        pcVar26[6] = (char)*(undefined4 *)(pauVar27[-4] + 4) + '0';
        pcVar26[7] = (char)*(undefined4 *)(pauVar27[-4] + 8) + '0';
        pcVar26 = pcVar26 + 8;
        *pcVar26 = (char)*(undefined4 *)(pauVar27[-4] + 0xc) + '0';
        uVar29 = uVar31;
        pauVar27 = pauVar27 + 2;
      } while (uVar30 < uVar22 - 7);
    }
    iVar23 = iVar23 - uVar31;
    pcVar26 = __dest[-1] + uVar31 * 4 + 0xc;
    do {
      pcVar26 = pcVar26 + 4;
      unaff_r8[uVar31 + iVar23] = (char)*(undefined4 *)pcVar26 + '0';
      uVar31 = uVar31 + 1;
    } while (uVar31 < uVar22);
  }
  else {
    uVar31 = uVar22 >> 4;
    uVar24 = uVar31 * 0x10;
    if (uVar31 == 0) {
      iVar23 = iVar38;
    }
    else {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x3030303030303030;
      uVar29 = 0;
      pauVar27 = __dest;
      do {
        pauVar34 = pauVar27 + 2;
        pauVar33 = pauVar27 + 3;
        uVar29 = uVar29 + 1;
        auVar43 = *pauVar27;
        pauVar32 = pauVar27 + 1;
        pauVar27 = pauVar27 + 4;
        uVar51 = VectorCopyNarrow(auVar43,4);
        uVar52 = VectorCopyNarrow(*pauVar32,4);
        uVar49 = VectorCopyNarrow(*pauVar34,4);
        uVar50 = VectorCopyNarrow(*pauVar33,4);
        auVar14._8_8_ = uVar52;
        auVar14._0_8_ = uVar51;
        auVar42._0_8_ = VectorCopyNarrow(auVar14,2);
        auVar8._8_8_ = uVar50;
        auVar8._0_8_ = uVar49;
        auVar42._8_8_ = VectorCopyNarrow(auVar8,2);
        auVar43 = VectorAdd(auVar42,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),1);
        *(longlong *)pcVar36 = auVar43._0_8_;
        *(longlong *)(pcVar36 + 8) = auVar43._8_8_;
        pcVar36 = pcVar36 + 0x10;
      } while (uVar29 < uVar31);
      iVar23 = iVar38 + uVar24;
      if (uVar22 == uVar24) goto LAB_001b961c;
    }
    unaff_r8[iVar23] = (char)*(undefined4 *)__dest[uVar31 * 4] + '0';
    if (uVar24 + 1 < uVar22) {
      unaff_r8[iVar23 + 1] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 4) + '0';
      if (uVar24 + 2 < uVar22) {
        unaff_r8[iVar23 + 2] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 8) + '0';
        if (uVar24 + 3 < uVar22) {
          unaff_r8[iVar23 + 3] = (char)*(undefined4 *)(__dest[uVar31 * 4] + 0xc) + '0';
          if (uVar24 + 4 < uVar22) {
            unaff_r8[iVar23 + 4] = (char)*(undefined4 *)__dest[uVar31 * 4 + 1] + '0';
            if (uVar24 + 5 < uVar22) {
              unaff_r8[iVar23 + 5] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 4) + '0';
              if (uVar24 + 6 < uVar22) {
                unaff_r8[iVar23 + 6] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 8) + '0';
                if (uVar24 + 7 < uVar22) {
                  unaff_r8[iVar23 + 7] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 1] + 0xc) + '0';
                  if (uVar24 + 8 < uVar22) {
                    unaff_r8[iVar23 + 8] = (char)*(undefined4 *)__dest[uVar31 * 4 + 2] + '0';
                    if (uVar24 + 9 < uVar22) {
                      unaff_r8[iVar23 + 9] = (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 4) + '0'
                      ;
                      if (uVar24 + 10 < uVar22) {
                        unaff_r8[iVar23 + 10] =
                             (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 8) + '0';
                        if (uVar24 + 0xb < uVar22) {
                          unaff_r8[iVar23 + 0xb] =
                               (char)*(undefined4 *)(__dest[uVar31 * 4 + 2] + 0xc) + '0';
                          if (uVar24 + 0xc < uVar22) {
                            unaff_r8[iVar23 + 0xc] =
                                 (char)*(undefined4 *)__dest[uVar31 * 4 + 3] + '0';
                            if (uVar24 + 0xd < uVar22) {
                              unaff_r8[iVar23 + 0xd] =
                                   (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 4) + '0';
                              if (uVar24 + 0xe < uVar22) {
                                unaff_r8[iVar23 + 0xe] =
                                     (char)*(undefined4 *)(__dest[uVar31 * 4 + 3] + 8) + '0';
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001b961c:
  uVar24 = uVar22 + iVar38;
LAB_001b9620:
  unaff_r8[uVar24] = 0;
switchD_001b93e4_default:
  if (__dest != (undefined1 (*) [16])0x0) {
    operator_delete(__dest);
  }
  if (in_stack_00000004 == (void *)0x0) {
    return;
  }
  operator_delete(in_stack_00000004);
  return;
}

