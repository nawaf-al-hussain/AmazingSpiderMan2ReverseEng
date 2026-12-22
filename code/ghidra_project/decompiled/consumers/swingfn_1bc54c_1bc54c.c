// libtasm2.so swingfn_1bc54c @ 0x1bc54c

bool swingfn_1bc54c(void)

{
  int iVar1;
  int unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  char in_NG;
  char in_OV;
  
  while( true ) {
    if (in_NG == in_OV) {
      iVar1 = *(int *)(unaff_r4 + 8);
      unaff_r6 = unaff_r4;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 0xc);
    }
    unaff_r4 = iVar1;
    if (unaff_r4 == 0) break;
    iVar1 = strcasecmp(*(char **)(unaff_r4 + 0x10),unaff_r5);
    in_NG = iVar1 < 0;
    in_OV = '\0';
  }
  if (((unaff_r7 != unaff_r6) &&
      (iVar1 = strcasecmp(unaff_r5,*(char **)(unaff_r6 + 0x10)), -1 < iVar1)) &&
     (*(int *)(unaff_r6 + 0x14) != 0)) {
    return false;
  }
  if (*unaff_r8 == 0) {
    return unaff_r8[9] != 0;
  }
  return true;
}

