// libtasm2.so swingfn_1b9df4 @ 0x1b9df4

void swingfn_1b9df4(int param_1,int param_2,uint param_3,void *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  char *unaff_r4;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  undefined1 unaff_r6;
  uint uVar6;
  uint uVar7;
  undefined1 (*unaff_r7) [16];
  undefined1 (*pauVar8) [16];
  int unaff_r8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*unaff_r11) [16];
  undefined8 *in_r12;
  undefined4 *puVar12;
  bool in_CY;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (!in_CY) {
    in_CY = unaff_r7 <= unaff_r11;
  }
  *(undefined1 *)(unaff_r8 + param_1) = unaff_r6;
  iVar3 = param_2 + 1;
  if (param_3 < 0x10 || !in_CY) {
    if (param_3 < 9) {
      uVar7 = 0;
      iVar10 = iVar3;
    }
    else {
      uVar5 = 0;
      pauVar4 = unaff_r11 + 5;
      do {
        uVar6 = uVar5 + 9;
        HintPreloadData(pauVar4);
        uVar7 = uVar5 + 8;
        iVar10 = param_2 + 9 + uVar5;
        unaff_r4[1] = (char)*(undefined4 *)pauVar4[-5] + '0';
        unaff_r4[2] = (char)*(undefined4 *)(pauVar4[-5] + 4) + '0';
        unaff_r4[3] = (char)*(undefined4 *)(pauVar4[-5] + 8) + '0';
        unaff_r4[4] = (char)*(undefined4 *)(pauVar4[-5] + 0xc) + '0';
        unaff_r4[5] = (char)*(undefined4 *)pauVar4[-4] + '0';
        unaff_r4[6] = (char)*(undefined4 *)(pauVar4[-4] + 4) + '0';
        unaff_r4[7] = (char)*(undefined4 *)(pauVar4[-4] + 8) + '0';
        unaff_r4 = unaff_r4 + 8;
        *unaff_r4 = (char)*(undefined4 *)(pauVar4[-4] + 0xc) + '0';
        uVar5 = uVar7;
        pauVar4 = pauVar4 + 2;
      } while (uVar6 < param_3 - 7);
    }
    iVar10 = iVar10 - uVar7;
    puVar12 = (undefined4 *)(unaff_r11[-1] + uVar7 * 4 + 0xc);
    do {
      puVar12 = puVar12 + 1;
      *(char *)(unaff_r8 + iVar10 + uVar7) = (char)*puVar12 + '0';
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
  }
  else {
    uVar5 = param_3 >> 4;
    uVar7 = uVar5 * 0x10;
    if (uVar5 == 0) {
      iVar10 = iVar3;
    }
    else {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x3030303030303030;
      uVar6 = 0;
      pauVar4 = unaff_r11;
      do {
        pauVar11 = pauVar4 + 2;
        pauVar9 = pauVar4 + 3;
        uVar6 = uVar6 + 1;
        auVar14 = *pauVar4;
        pauVar8 = pauVar4 + 1;
        pauVar4 = pauVar4 + 4;
        uVar17 = VectorCopyNarrow(auVar14,4);
        uVar18 = VectorCopyNarrow(*pauVar8,4);
        uVar15 = VectorCopyNarrow(*pauVar11,4);
        uVar16 = VectorCopyNarrow(*pauVar9,4);
        auVar2._8_8_ = uVar18;
        auVar2._0_8_ = uVar17;
        auVar13._0_8_ = VectorCopyNarrow(auVar2,2);
        auVar14._8_8_ = uVar16;
        auVar14._0_8_ = uVar15;
        auVar13._8_8_ = VectorCopyNarrow(auVar14,2);
        auVar14 = VectorAdd(auVar13,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),1);
        *in_r12 = auVar14._0_8_;
        in_r12[1] = auVar14._8_8_;
        in_r12 = in_r12 + 2;
      } while (uVar6 < uVar5);
      iVar10 = iVar3 + uVar7;
      if (param_3 == uVar7) goto LAB_001b961c;
    }
    *(char *)(unaff_r8 + iVar10) = (char)*(undefined4 *)unaff_r11[uVar5 * 4] + '0';
    if (uVar7 + 1 < param_3) {
      *(char *)(unaff_r8 + iVar10 + 1) = (char)*(undefined4 *)(unaff_r11[uVar5 * 4] + 4) + '0';
      if (uVar7 + 2 < param_3) {
        *(char *)(unaff_r8 + iVar10 + 2) = (char)*(undefined4 *)(unaff_r11[uVar5 * 4] + 8) + '0';
        if (uVar7 + 3 < param_3) {
          *(char *)(unaff_r8 + iVar10 + 3) = (char)*(undefined4 *)(unaff_r11[uVar5 * 4] + 0xc) + '0'
          ;
          if (uVar7 + 4 < param_3) {
            *(char *)(unaff_r8 + iVar10 + 4) = (char)*(undefined4 *)unaff_r11[uVar5 * 4 + 1] + '0';
            if (uVar7 + 5 < param_3) {
              *(char *)(unaff_r8 + iVar10 + 5) =
                   (char)*(undefined4 *)(unaff_r11[uVar5 * 4 + 1] + 4) + '0';
              if (uVar7 + 6 < param_3) {
                *(char *)(unaff_r8 + iVar10 + 6) =
                     (char)*(undefined4 *)(unaff_r11[uVar5 * 4 + 1] + 8) + '0';
                if (uVar7 + 7 < param_3) {
                  *(char *)(unaff_r8 + iVar10 + 7) =
                       (char)*(undefined4 *)(unaff_r11[uVar5 * 4 + 1] + 0xc) + '0';
                  if (uVar7 + 8 < param_3) {
                    *(char *)(unaff_r8 + iVar10 + 8) =
                         (char)*(undefined4 *)unaff_r11[uVar5 * 4 + 2] + '0';
                    if (uVar7 + 9 < param_3) {
                      *(char *)(unaff_r8 + iVar10 + 9) =
                           (char)*(undefined4 *)(unaff_r11[uVar5 * 4 + 2] + 4) + '0';
                      if (uVar7 + 10 < param_3) {
                        *(char *)(unaff_r8 + iVar10 + 10) =
                             (char)*(undefined4 *)(unaff_r11[uVar5 * 4 + 2] + 8) + '0';
                        if (uVar7 + 0xb < param_3) {
                          *(char *)(unaff_r8 + iVar10 + 0xb) =
                               (char)*(undefined4 *)(unaff_r11[uVar5 * 4 + 2] + 0xc) + '0';
                          if (uVar7 + 0xc < param_3) {
                            *(char *)(unaff_r8 + iVar10 + 0xc) =
                                 (char)*(undefined4 *)unaff_r11[uVar5 * 4 + 3] + '0';
                            if (uVar7 + 0xd < param_3) {
                              *(char *)(unaff_r8 + iVar10 + 0xd) =
                                   (char)*(undefined4 *)(unaff_r11[uVar5 * 4 + 3] + 4) + '0';
                              if (uVar7 + 0xe < param_3) {
                                *(char *)(unaff_r8 + iVar10 + 0xe) =
                                     (char)*(undefined4 *)(unaff_r11[uVar5 * 4 + 3] + 8) + '0';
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
  *(undefined1 *)(unaff_r8 + param_3 + iVar3) = 0;
  if (unaff_r11 != (undefined1 (*) [16])0x0) {
    operator_delete(unaff_r11);
  }
  if (param_4 == (void *)0x0) {
    return;
  }
  operator_delete(param_4);
  return;
}

