// libtasm2.so swingfn_1ba048 @ 0x1ba048

void swingfn_1ba048(int param_1,uint param_2,uint param_3,void *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint unaff_r4;
  undefined1 (*unaff_r5) [16];
  uint unaff_r6;
  int unaff_r8;
  undefined1 (*unaff_r9) [16];
  void *unaff_r11;
  undefined8 *in_r12;
  int iVar3;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_q8 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  
  while( true ) {
    auVar2._8_8_ = in_d25;
    auVar2._0_8_ = in_d24;
    uVar6 = VectorCopyNarrow(auVar2,4);
    uVar7 = VectorCopyNarrow(*unaff_r9,4);
    auVar1._8_8_ = in_d23;
    auVar1._0_8_ = in_d22;
    auVar4._0_8_ = VectorCopyNarrow(auVar1,2);
    auVar5._8_8_ = uVar7;
    auVar5._0_8_ = uVar6;
    auVar4._8_8_ = VectorCopyNarrow(auVar5,2);
    auVar5 = VectorAdd(auVar4,in_q8,1);
    *in_r12 = auVar5._0_8_;
    in_r12[1] = auVar5._8_8_;
    in_r12 = in_r12 + 2;
    if (!(bool)in_CY || (bool)in_ZR) break;
    unaff_r9 = unaff_r5 + 3;
    unaff_r6 = unaff_r6 + 1;
    in_CY = unaff_r6 <= unaff_r4;
    in_ZR = unaff_r4 == unaff_r6;
    in_d24 = *(undefined8 *)unaff_r5[2];
    in_d25 = *(undefined8 *)(unaff_r5[2] + 8);
    in_d22 = VectorCopyNarrow(*unaff_r5,4);
    in_d23 = VectorCopyNarrow(unaff_r5[1],4);
    unaff_r5 = unaff_r5 + 4;
  }
  iVar3 = param_1 + param_2;
  if (param_3 != param_2) {
    *(char *)(unaff_r8 + iVar3) = (char)*(undefined4 *)((int)unaff_r11 + param_2 * 4) + '0';
    if (param_2 + 1 < param_3) {
      *(char *)(unaff_r8 + iVar3 + 1) =
           (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 1) * 4) + '0';
      if (param_2 + 2 < param_3) {
        *(char *)(unaff_r8 + iVar3 + 2) =
             (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 2) * 4) + '0';
        if (param_2 + 3 < param_3) {
          *(char *)(unaff_r8 + iVar3 + 3) =
               (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 3) * 4) + '0';
          if (param_2 + 4 < param_3) {
            *(char *)(unaff_r8 + iVar3 + 4) =
                 (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 4) * 4) + '0';
            if (param_2 + 5 < param_3) {
              *(char *)(unaff_r8 + iVar3 + 5) =
                   (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 5) * 4) + '0';
              if (param_2 + 6 < param_3) {
                *(char *)(unaff_r8 + iVar3 + 6) =
                     (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 6) * 4) + '0';
                if (param_2 + 7 < param_3) {
                  *(char *)(unaff_r8 + iVar3 + 7) =
                       (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 7) * 4) + '0';
                  if (param_2 + 8 < param_3) {
                    *(char *)(unaff_r8 + iVar3 + 8) =
                         (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 8) * 4) + '0';
                    if (param_2 + 9 < param_3) {
                      *(char *)(unaff_r8 + iVar3 + 9) =
                           (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 9) * 4) + '0';
                      if (param_2 + 10 < param_3) {
                        *(char *)(unaff_r8 + iVar3 + 10) =
                             (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 10) * 4) + '0';
                        if (param_2 + 0xb < param_3) {
                          *(char *)(unaff_r8 + iVar3 + 0xb) =
                               (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xb) * 4) + '0';
                          if (param_2 + 0xc < param_3) {
                            *(char *)(unaff_r8 + iVar3 + 0xc) =
                                 (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xc) * 4) + '0';
                            if (param_2 + 0xd < param_3) {
                              *(char *)(unaff_r8 + iVar3 + 0xd) =
                                   (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xd) * 4) + '0'
                              ;
                              if (param_2 + 0xe < param_3) {
                                *(char *)(unaff_r8 + iVar3 + 0xe) =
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

