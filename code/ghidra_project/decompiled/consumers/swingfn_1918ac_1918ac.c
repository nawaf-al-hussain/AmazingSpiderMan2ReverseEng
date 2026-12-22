// libtasm2.so swingfn_1918ac @ 0x1918ac

undefined4 swingfn_1918ac(void)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  
  (**(code **)(*unaff_r5 + 0xc))();
  if ((unaff_r4 != (int *)0x0) && (iVar1 = unaff_r4[1], unaff_r4[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    (**(code **)(*unaff_r4 + 8))();
    iVar1 = unaff_r4[2];
    unaff_r4[2] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)(*unaff_r4 + 0xc))();
      return 1;
    }
  }
  return 1;
}

