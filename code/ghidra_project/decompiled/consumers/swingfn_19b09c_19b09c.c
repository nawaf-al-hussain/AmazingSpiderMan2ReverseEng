// libtasm2.so swingfn_19b09c @ 0x19b09c

void swingfn_19b09c(void)

{
  int in_r3;
  int iVar1;
  undefined1 *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  
  *unaff_r4 = 1;
  *unaff_r7 = unaff_r9;
  unaff_r7[1] = unaff_r5;
  unaff_r5[1] = in_r3;
  if (in_r3 == 0) {
    (**(code **)(*unaff_r5 + 8))();
    iVar1 = unaff_r5[2];
    unaff_r5[2] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)(*unaff_r5 + 0xc))();
      return;
    }
  }
  return;
}

