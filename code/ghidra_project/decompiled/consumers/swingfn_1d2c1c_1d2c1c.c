// libtasm2.so swingfn_1d2c1c @ 0x1d2c1c

int swingfn_1d2c1c(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  if (unaff_r5 == 0) {
    FUN_004e96ec();
    return 0x14;
  }
  if (unaff_r8 == unaff_r5) {
    uVar1 = 1;
  }
  else {
    uVar1 = strcasecmp(*(char **)(unaff_r4 + 0x10),*(char **)(unaff_r5 + 0x10));
    uVar1 = uVar1 >> 0x1f;
  }
  FUN_010f4698(uVar1);
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
  return unaff_r4 + 0x14;
}

