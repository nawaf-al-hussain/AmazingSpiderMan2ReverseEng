// libtasm2.so swingfn_1d87b4 @ 0x1d87b4

void swingfn_1d87b4(void)

{
  int *unaff_r4;
  int *piVar1;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  
  do {
    piVar1 = unaff_r4 + 1;
    if (*unaff_r4 + -0xc != unaff_r8) {
      FUN_001b5b18();
    }
    unaff_r4 = piVar1;
  } while (unaff_r7 != piVar1);
  if (*(void **)(unaff_r6 + 0x5c) != (void *)0x0) {
    operator_delete(*(void **)(unaff_r6 + 0x5c));
  }
  *(int *)(unaff_r6 + 0x5c) = unaff_r10;
  *(int *)(unaff_r6 + 100) = unaff_r10 + unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x60) = unaff_r9;
  return;
}

