// libtasm2.so swingfn_1bba4c @ 0x1bba4c

void swingfn_1bba4c(void)

{
  int in_r3;
  int unaff_r4;
  int iVar1;
  bool in_ZR;
  
  if (in_ZR) {
    return;
  }
  *(char *)(unaff_r4 + 0xe) = (char)in_r3;
  *(undefined4 *)(unaff_r4 + 8) = 0xffffffff;
  do {
    FUN_00f45ed0(*(undefined4 *)(unaff_r4 + 0x10),in_r3);
    iVar1 = in_r3 + 1;
    FUN_00f408b0(*(undefined4 *)(unaff_r4 + 0x10),in_r3);
    in_r3 = iVar1;
  } while (iVar1 != 4);
  return;
}

