// libtasm2.so swingfn_1b9bd8 @ 0x1b9bd8

void swingfn_1b9bd8(int param_1,int param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  char *pcVar5;
  int unaff_r4;
  int unaff_r5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  undefined1 unaff_r6;
  uint uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  int unaff_r8;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*unaff_r11) [16];
  char *pcVar13;
  undefined4 *in_r12;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  do {
    *(undefined1 *)(unaff_r8 + param_2 + 1) = unaff_r6;
    param_2 = param_2 + 1;
    do {
      iVar4 = param_2;
      param_1 = param_1 + -1;
      param_2 = iVar4 + 1;
      if (param_1 < 0) goto LAB_001b942c;
      in_r12 = in_r12 + -1;
      *(char *)(unaff_r8 + param_2) = (char)*in_r12 + '0';
    } while (param_1 !=
             ((int)((ulonglong)((longlong)unaff_r5 * (longlong)param_1) >> 0x20) - (param_1 >> 0x1f)
             ) * 3);
  } while (param_1 != 0);
  param_2 = iVar4 + 2;
LAB_001b942c:
  uVar1 = unaff_r4 - (int)unaff_r11 >> 2;
  if (uVar1 == 0) goto LAB_001b9620;
  pcVar5 = (char *)(unaff_r8 + param_2);
  pcVar13 = pcVar5 + 1;
  *(undefined1 *)(unaff_r8 + param_2) = 0x2c;
  iVar4 = param_2 + 1;
  if (uVar1 < 0x10 ||
      pcVar13 < *unaff_r11 + uVar1 * 4 && unaff_r11 < (undefined1 (*) [16])(pcVar13 + uVar1)) {
    if (uVar1 < 9) {
      uVar9 = 0;
      iVar14 = iVar4;
    }
    else {
      uVar7 = 0;
      pauVar6 = unaff_r11 + 5;
      do {
        uVar8 = uVar7 + 9;
        HintPreloadData(pauVar6);
        uVar9 = uVar7 + 8;
        iVar14 = param_2 + 9 + uVar7;
        pcVar5[1] = (char)*(undefined4 *)pauVar6[-5] + '0';
        pcVar5[2] = (char)*(undefined4 *)(pauVar6[-5] + 4) + '0';
        pcVar5[3] = (char)*(undefined4 *)(pauVar6[-5] + 8) + '0';
        pcVar5[4] = (char)*(undefined4 *)(pauVar6[-5] + 0xc) + '0';
        pcVar5[5] = (char)*(undefined4 *)pauVar6[-4] + '0';
        pcVar5[6] = (char)*(undefined4 *)(pauVar6[-4] + 4) + '0';
        pcVar5[7] = (char)*(undefined4 *)(pauVar6[-4] + 8) + '0';
        pcVar5 = pcVar5 + 8;
        *pcVar5 = (char)*(undefined4 *)(pauVar6[-4] + 0xc) + '0';
        uVar7 = uVar9;
        pauVar6 = pauVar6 + 2;
      } while (uVar8 < uVar1 - 7);
    }
    iVar14 = iVar14 - uVar9;
    pcVar5 = unaff_r11[-1] + uVar9 * 4 + 0xc;
    do {
      pcVar5 = pcVar5 + 4;
      *(char *)(unaff_r8 + iVar14 + uVar9) = (char)*(undefined4 *)pcVar5 + '0';
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  else {
    uVar7 = uVar1 >> 4;
    uVar9 = uVar7 * 0x10;
    if (uVar7 == 0) {
      iVar14 = iVar4;
    }
    else {
      auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar2._0_8_ = 0x3030303030303030;
      uVar8 = 0;
      pauVar6 = unaff_r11;
      do {
        pauVar12 = pauVar6 + 2;
        pauVar11 = pauVar6 + 3;
        uVar8 = uVar8 + 1;
        auVar16 = *pauVar6;
        pauVar10 = pauVar6 + 1;
        pauVar6 = pauVar6 + 4;
        uVar19 = VectorCopyNarrow(auVar16,4);
        uVar20 = VectorCopyNarrow(*pauVar10,4);
        uVar17 = VectorCopyNarrow(*pauVar12,4);
        uVar18 = VectorCopyNarrow(*pauVar11,4);
        auVar3._8_8_ = uVar20;
        auVar3._0_8_ = uVar19;
        auVar15._0_8_ = VectorCopyNarrow(auVar3,2);
        auVar16._8_8_ = uVar18;
        auVar16._0_8_ = uVar17;
        auVar15._8_8_ = VectorCopyNarrow(auVar16,2);
        auVar16 = VectorAdd(auVar15,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),1);
        *(longlong *)pcVar13 = auVar16._0_8_;
        *(longlong *)(pcVar13 + 8) = auVar16._8_8_;
        pcVar13 = pcVar13 + 0x10;
      } while (uVar8 < uVar7);
      iVar14 = iVar4 + uVar9;
      if (uVar1 == uVar9) goto LAB_001b961c;
    }
    *(char *)(unaff_r8 + iVar14) = (char)*(undefined4 *)unaff_r11[uVar7 * 4] + '0';
    if (uVar9 + 1 < uVar1) {
      *(char *)(unaff_r8 + iVar14 + 1) = (char)*(undefined4 *)(unaff_r11[uVar7 * 4] + 4) + '0';
      if (uVar9 + 2 < uVar1) {
        *(char *)(unaff_r8 + iVar14 + 2) = (char)*(undefined4 *)(unaff_r11[uVar7 * 4] + 8) + '0';
        if (uVar9 + 3 < uVar1) {
          *(char *)(unaff_r8 + iVar14 + 3) = (char)*(undefined4 *)(unaff_r11[uVar7 * 4] + 0xc) + '0'
          ;
          if (uVar9 + 4 < uVar1) {
            *(char *)(unaff_r8 + iVar14 + 4) = (char)*(undefined4 *)unaff_r11[uVar7 * 4 + 1] + '0';
            if (uVar9 + 5 < uVar1) {
              *(char *)(unaff_r8 + iVar14 + 5) =
                   (char)*(undefined4 *)(unaff_r11[uVar7 * 4 + 1] + 4) + '0';
              if (uVar9 + 6 < uVar1) {
                *(char *)(unaff_r8 + iVar14 + 6) =
                     (char)*(undefined4 *)(unaff_r11[uVar7 * 4 + 1] + 8) + '0';
                if (uVar9 + 7 < uVar1) {
                  *(char *)(unaff_r8 + iVar14 + 7) =
                       (char)*(undefined4 *)(unaff_r11[uVar7 * 4 + 1] + 0xc) + '0';
                  if (uVar9 + 8 < uVar1) {
                    *(char *)(unaff_r8 + iVar14 + 8) =
                         (char)*(undefined4 *)unaff_r11[uVar7 * 4 + 2] + '0';
                    if (uVar9 + 9 < uVar1) {
                      *(char *)(unaff_r8 + iVar14 + 9) =
                           (char)*(undefined4 *)(unaff_r11[uVar7 * 4 + 2] + 4) + '0';
                      if (uVar9 + 10 < uVar1) {
                        *(char *)(unaff_r8 + iVar14 + 10) =
                             (char)*(undefined4 *)(unaff_r11[uVar7 * 4 + 2] + 8) + '0';
                        if (uVar9 + 0xb < uVar1) {
                          *(char *)(unaff_r8 + iVar14 + 0xb) =
                               (char)*(undefined4 *)(unaff_r11[uVar7 * 4 + 2] + 0xc) + '0';
                          if (uVar9 + 0xc < uVar1) {
                            *(char *)(unaff_r8 + iVar14 + 0xc) =
                                 (char)*(undefined4 *)unaff_r11[uVar7 * 4 + 3] + '0';
                            if (uVar9 + 0xd < uVar1) {
                              *(char *)(unaff_r8 + iVar14 + 0xd) =
                                   (char)*(undefined4 *)(unaff_r11[uVar7 * 4 + 3] + 4) + '0';
                              if (uVar9 + 0xe < uVar1) {
                                *(char *)(unaff_r8 + iVar14 + 0xe) =
                                     (char)*(undefined4 *)(unaff_r11[uVar7 * 4 + 3] + 8) + '0';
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
  param_2 = uVar1 + iVar4;
LAB_001b9620:
  *(undefined1 *)(unaff_r8 + param_2) = 0;
  if (unaff_r11 != (undefined1 (*) [16])0x0) {
    operator_delete(unaff_r11);
  }
  if (param_4 == (void *)0x0) {
    return;
  }
  operator_delete(param_4);
  return;
}

