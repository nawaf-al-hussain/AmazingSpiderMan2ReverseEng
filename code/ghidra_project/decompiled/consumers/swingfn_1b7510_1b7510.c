// libtasm2.so swingfn_1b7510 @ 0x1b7510

void swingfn_1b7510(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *unaff_r11;
  
  do {
    if (*(int *)((int)unaff_r4 + (unaff_r9 - unaff_r6)) != 0) {
      FUN_001b5a48();
    }
    if (unaff_r4[4] != 0) {
      FUN_001b5a48();
    }
    iVar1 = *unaff_r4;
    unaff_r4 = unaff_r4 + 0xb;
    if (iVar1 + -0xc != unaff_r7 + 0x1b751c) {
      FUN_001b5b18();
    }
  } while (unaff_r10 != unaff_r4);
  if ((void *)*unaff_r11 != (void *)0x0) {
    operator_delete((void *)*unaff_r11);
  }
  return;
}

