// libtasm2.so swingfn_1a66c0 @ 0x1a66c0

int swingfn_1a66c0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00171038(param_1,"string");
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = 1 - *(uint *)(*param_3 + -0xc);
  if (1 < *(uint *)(*param_3 + -0xc)) {
    iVar1 = 0;
  }
  return iVar1;
}

