// libtasm2.so swingfn_1d377c @ 0x1d377c

void swingfn_1d377c(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  
  iVar1 = strcasecmp(*(char **)(param_1 + 0x10),(char *)*unaff_r5);
  if (iVar1 < 0) {
    *unaff_r6 = 0;
    unaff_r6[1] = unaff_r4;
    return;
  }
  *unaff_r6 = param_1;
  unaff_r6[1] = 0;
  return;
}

