// libtasm2.so swingfn_1d280c @ 0x1d280c

void swingfn_1d280c(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int unaff_r4;
  undefined *puStack00000010;
  
  puStack00000010 = param_1 + 0x1d2820;
  *param_4 = param_2;
  *(undefined4 **)(unaff_r4 + 4) = param_4 + 1;
  if (param_1 != &UNK_0118c5bc) {
    FUN_001b5b18();
  }
  FUN_001d206c();
  return;
}

