// libtasm2.so swingfn_1b99e8 @ 0x1b99e8

void swingfn_1b99e8(int param_1,uint param_2,uint param_3,void *param_4)

{
  undefined1 auVar1 [16];
  uint unaff_r4;
  undefined1 (*unaff_r5) [16];
  uint uVar2;
  undefined1 (*pauVar3) [16];
  int unaff_r8;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  void *unaff_r11;
  undefined8 *in_r12;
  int iVar6;
  undefined1 in_q8 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar2 = 0;
  do {
    pauVar5 = unaff_r5 + 2;
    pauVar4 = unaff_r5 + 3;
    uVar2 = uVar2 + 1;
    auVar8 = *unaff_r5;
    pauVar3 = unaff_r5 + 1;
    unaff_r5 = unaff_r5 + 4;
    uVar11 = VectorCopyNarrow(auVar8,4);
    uVar12 = VectorCopyNarrow(*pauVar3,4);
    uVar9 = VectorCopyNarrow(*pauVar5,4);
    uVar10 = VectorCopyNarrow(*pauVar4,4);
    auVar1._8_8_ = uVar12;
    auVar1._0_8_ = uVar11;
    auVar7._0_8_ = VectorCopyNarrow(auVar1,2);
    auVar8._8_8_ = uVar10;
    auVar8._0_8_ = uVar9;
    auVar7._8_8_ = VectorCopyNarrow(auVar8,2);
    auVar8 = VectorAdd(auVar7,in_q8,1);
    *in_r12 = auVar8._0_8_;
    in_r12[1] = auVar8._8_8_;
    in_r12 = in_r12 + 2;
  } while (uVar2 < unaff_r4);
  iVar6 = param_1 + param_2;
  if (param_3 != param_2) {
    *(char *)(unaff_r8 + iVar6) = (char)*(undefined4 *)((int)unaff_r11 + param_2 * 4) + '0';
    if (param_2 + 1 < param_3) {
      *(char *)(unaff_r8 + iVar6 + 1) =
           (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 1) * 4) + '0';
      if (param_2 + 2 < param_3) {
        *(char *)(unaff_r8 + iVar6 + 2) =
             (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 2) * 4) + '0';
        if (param_2 + 3 < param_3) {
          *(char *)(unaff_r8 + iVar6 + 3) =
               (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 3) * 4) + '0';
          if (param_2 + 4 < param_3) {
            *(char *)(unaff_r8 + iVar6 + 4) =
                 (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 4) * 4) + '0';
            if (param_2 + 5 < param_3) {
              *(char *)(unaff_r8 + iVar6 + 5) =
                   (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 5) * 4) + '0';
              if (param_2 + 6 < param_3) {
                *(char *)(unaff_r8 + iVar6 + 6) =
                     (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 6) * 4) + '0';
                if (param_2 + 7 < param_3) {
                  *(char *)(unaff_r8 + iVar6 + 7) =
                       (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 7) * 4) + '0';
                  if (param_2 + 8 < param_3) {
                    *(char *)(unaff_r8 + iVar6 + 8) =
                         (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 8) * 4) + '0';
                    if (param_2 + 9 < param_3) {
                      *(char *)(unaff_r8 + iVar6 + 9) =
                           (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 9) * 4) + '0';
                      if (param_2 + 10 < param_3) {
                        *(char *)(unaff_r8 + iVar6 + 10) =
                             (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 10) * 4) + '0';
                        if (param_2 + 0xb < param_3) {
                          *(char *)(unaff_r8 + iVar6 + 0xb) =
                               (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xb) * 4) + '0';
                          if (param_2 + 0xc < param_3) {
                            *(char *)(unaff_r8 + iVar6 + 0xc) =
                                 (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xc) * 4) + '0';
                            if (param_2 + 0xd < param_3) {
                              *(char *)(unaff_r8 + iVar6 + 0xd) =
                                   (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xd) * 4) + '0'
                              ;
                              if (param_2 + 0xe < param_3) {
                                *(char *)(unaff_r8 + iVar6 + 0xe) =
                                     (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xe) * 4) +
                                     '0';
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
  *(undefined1 *)(unaff_r8 + param_3 + param_1) = 0;
  if (unaff_r11 != (void *)0x0) {
    operator_delete(unaff_r11);
  }
  if (param_4 == (void *)0x0) {
    return;
  }
  operator_delete(param_4);
  return;
}

