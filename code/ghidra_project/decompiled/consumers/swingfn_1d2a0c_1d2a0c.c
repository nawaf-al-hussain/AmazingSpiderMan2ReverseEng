// libtasm2.so swingfn_1d2a0c @ 0x1d2a0c

void swingfn_1d2a0c(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  
  if (in_r3 != unaff_r4) {
    iVar1 = thunk_FUN_010f4534();
    iVar2 = strcasecmp(*(char **)(iVar1 + 0x10),(char *)*unaff_r5);
    if (-1 < iVar2) {
      *unaff_r6 = iVar1;
      unaff_r6[1] = 0;
      return;
    }
  }
  *unaff_r6 = 0;
  unaff_r6[1] = unaff_r4;
  return;
}

