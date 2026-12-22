// libtasm2.so swingfn_18a010 @ 0x18a010

int swingfn_18a010(void)

{
  int iVar1;
  int *unaff_r4;
  
  iVar1 = (**(code **)(*unaff_r4 + 8))();
  if (iVar1 == 1) {
    return unaff_r4[2];
  }
  return 0;
}

