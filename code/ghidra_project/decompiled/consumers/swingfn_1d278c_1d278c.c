// libtasm2.so swingfn_1d278c @ 0x1d278c

void swingfn_1d278c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *unaff_r5;
  
  if ((uint)(param_3 - param_4) >> 2 == 0) {
    return;
  }
  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1;
    FUN_001d206c();
  } while (uVar1 < (uint)(unaff_r5[1] - *unaff_r5 >> 2));
  return;
}

