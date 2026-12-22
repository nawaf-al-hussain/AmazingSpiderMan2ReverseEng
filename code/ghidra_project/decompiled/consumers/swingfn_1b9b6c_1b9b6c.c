// libtasm2.so swingfn_1b9b6c @ 0x1b9b6c

void swingfn_1b9b6c(int param_1,int param_2,uint param_3,void *param_4)

{
  int unaff_r8;
  void *unaff_r11;
  int iVar1;
  bool in_ZR;
  
  iVar1 = param_1 + param_2;
  if (!in_ZR) {
    *(char *)(unaff_r8 + iVar1) = (char)*(undefined4 *)((int)unaff_r11 + param_2 * 4) + '0';
    if (param_2 + 1U < param_3) {
      *(char *)(unaff_r8 + iVar1 + 1) =
           (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 1U) * 4) + '0';
      if (param_2 + 2U < param_3) {
        *(char *)(unaff_r8 + iVar1 + 2) =
             (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 2U) * 4) + '0';
        if (param_2 + 3U < param_3) {
          *(char *)(unaff_r8 + iVar1 + 3) =
               (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 3U) * 4) + '0';
          if (param_2 + 4U < param_3) {
            *(char *)(unaff_r8 + iVar1 + 4) =
                 (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 4U) * 4) + '0';
            if (param_2 + 5U < param_3) {
              *(char *)(unaff_r8 + iVar1 + 5) =
                   (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 5U) * 4) + '0';
              if (param_2 + 6U < param_3) {
                *(char *)(unaff_r8 + iVar1 + 6) =
                     (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 6U) * 4) + '0';
                if (param_2 + 7U < param_3) {
                  *(char *)(unaff_r8 + iVar1 + 7) =
                       (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 7U) * 4) + '0';
                  if (param_2 + 8U < param_3) {
                    *(char *)(unaff_r8 + iVar1 + 8) =
                         (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 8U) * 4) + '0';
                    if (param_2 + 9U < param_3) {
                      *(char *)(unaff_r8 + iVar1 + 9) =
                           (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 9U) * 4) + '0';
                      if (param_2 + 10U < param_3) {
                        *(char *)(unaff_r8 + iVar1 + 10) =
                             (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 10U) * 4) + '0';
                        if (param_2 + 0xbU < param_3) {
                          *(char *)(unaff_r8 + iVar1 + 0xb) =
                               (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xbU) * 4) + '0';
                          if (param_2 + 0xcU < param_3) {
                            *(char *)(unaff_r8 + iVar1 + 0xc) =
                                 (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xcU) * 4) + '0';
                            if (param_2 + 0xdU < param_3) {
                              *(char *)(unaff_r8 + iVar1 + 0xd) =
                                   (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xdU) * 4) +
                                   '0';
                              if (param_2 + 0xeU < param_3) {
                                *(char *)(unaff_r8 + iVar1 + 0xe) =
                                     (char)*(undefined4 *)((int)unaff_r11 + (param_2 + 0xeU) * 4) +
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

