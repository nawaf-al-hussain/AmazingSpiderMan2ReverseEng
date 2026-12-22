// libtasm2.so swingfn_1c4244 @ 0x1c4244

void swingfn_1c4244(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 *param_7)

{
  bool bVar1;
  int *piVar2;
  int unaff_r4;
  int in_r12;
  
  if (param_1 != param_2 + 0x1c424c) {
    piVar2 = (int *)(param_4 + -4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + in_r12;
    DataMemoryBarrier(0xf);
    param_3 = (undefined4 *)(*(int *)(unaff_r4 + 0xb0) + -0xc);
  }
  if (param_3 != &DAT_0135edd0) {
    FUN_001b5b18();
  }
  *(int *)(unaff_r4 + 0xb0) = param_4;
  if (param_7 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return;
}

