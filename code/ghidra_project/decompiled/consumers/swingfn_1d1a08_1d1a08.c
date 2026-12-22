// libtasm2.so swingfn_1d1a08 @ 0x1d1a08

void swingfn_1d1a08(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  iVar1 = strcasecmp(param_1,param_2);
  if (iVar1 < 0) {
    *unaff_r6 = 0;
    unaff_r6[1] = unaff_r4;
  }
  else {
    *unaff_r6 = unaff_r7;
    unaff_r6[1] = 0;
  }
  return;
}

