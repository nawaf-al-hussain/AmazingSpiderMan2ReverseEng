// libtasm2.so swingfn_160bc8 @ 0x160bc8

void swingfn_160bc8(undefined4 param_1,int param_2,int param_3)

{
  bool in_ZR;
  undefined4 uStack00000000;
  
  if (in_ZR) {
    uStack00000000 = 1;
    FUN_00677cd8(param_1,param_2,param_3 + 0xc,0xff);
    return;
  }
  if (param_2 == 1) {
    uStack00000000 = 0;
    FUN_006780bc(param_1,0,param_3 + 0x10);
    return;
  }
  return;
}

