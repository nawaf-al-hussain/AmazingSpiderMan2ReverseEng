// libtasm2.so swingfn_14eaf4 @ 0x14eaf4

void swingfn_14eaf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  void *pvVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int unaff_r4;
  
  pvVar1 = *(void **)(unaff_r4 + 0x14eafc);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = operator_new(0x24);
    FUN_00b38454();
    *(void **)(unaff_r4 + 0x14eafc) = pvVar1;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  FUN_00b38f38(pvVar1,param_2,param_3,param_5);
  return;
}

