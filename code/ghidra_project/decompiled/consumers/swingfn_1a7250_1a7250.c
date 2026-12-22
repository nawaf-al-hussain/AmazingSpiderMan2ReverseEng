// libtasm2.so swingfn_1a7250 @ 0x1a7250

/* WARNING: Removing unreachable block (ram,0x001a722c) */

undefined4 swingfn_1a7250(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  
  iVar1 = unaff_r4[2];
  unaff_r4[2] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)(*unaff_r4 + 0xc))();
  }
  *(undefined4 *)(unaff_r5 + 0xc) = 0;
  FUN_004e29bc();
  return 0;
}

