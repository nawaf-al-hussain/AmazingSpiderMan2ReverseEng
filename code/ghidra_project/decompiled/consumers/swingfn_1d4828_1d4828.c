// libtasm2.so swingfn_1d4828 @ 0x1d4828

void swingfn_1d4828(void)

{
  undefined4 in_r3;
  int unaff_r6;
  int unaff_r9;
  bool in_ZR;
  int in_stack_00000000;
  
  if (!in_ZR) {
    *(undefined4 *)(unaff_r6 + 0x150) = in_r3;
  }
  if (unaff_r9 < 0xc351) {
    *(undefined8 *)(unaff_r6 + 0x144) = 0x471c4000465ac000;
    *(undefined8 *)(unaff_r6 + 0x14c) = 0x471c4000465ac000;
    *(undefined1 *)(unaff_r6 + 0x140) = 1;
  }
  if (in_stack_00000000 != 0) {
    FUN_001549ec();
  }
  return;
}

