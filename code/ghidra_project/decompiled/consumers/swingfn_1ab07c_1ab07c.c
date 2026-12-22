// libtasm2.so swingfn_1ab07c @ 0x1ab07c

void swingfn_1ab07c(void)

{
  void *unaff_r4;
  void *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  while (unaff_r5 != (void *)0x0) {
    FUN_001ab018();
    unaff_r5 = *(void **)((int)unaff_r4 + 8);
    FUN_001aa47c((int)unaff_r4 + 0x18,*(undefined4 *)((int)unaff_r4 + 0x20));
    if (*(int *)((int)unaff_r4 + 0x14) + -0xc != unaff_r6) {
      FUN_0018d1c8();
    }
    if (*(int *)((int)unaff_r4 + 0x10) + -0xc != unaff_r8) {
      FUN_0018d1c8();
    }
    operator_delete(unaff_r4);
    unaff_r4 = unaff_r5;
  }
  return;
}

