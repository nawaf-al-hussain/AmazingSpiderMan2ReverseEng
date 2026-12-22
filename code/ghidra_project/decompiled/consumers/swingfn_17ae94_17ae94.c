// libtasm2.so swingfn_17ae94 @ 0x17ae94

void swingfn_17ae94(undefined4 param_1,undefined4 param_2,size_t param_3)

{
  int iVar1;
  undefined4 unaff_r4;
  void *unaff_r5;
  int unaff_r6;
  void *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  int unaff_r11;
  
  iVar1 = memcmp(unaff_r5,unaff_r7,param_3);
  if (iVar1 == 0) {
    iVar1 = unaff_r11 - unaff_r6;
  }
  if (iVar1 < 0) {
    *unaff_r8 = 0;
    unaff_r8[1] = unaff_r4;
  }
  else {
    *unaff_r8 = unaff_r9;
    unaff_r8[1] = 0;
  }
  return;
}

