// libtasm2.so swingfn_1a2110 @ 0x1a2110

void swingfn_1a2110(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  bool in_ZR;
  
  if (!in_ZR) {
    do {
      puVar1 = param_1 + 1;
      if ((undefined4 *)*param_1 != &DAT_0135eddc) {
        FUN_0018d1c8();
      }
      param_1 = puVar1;
    } while (unaff_r7 != puVar1);
    param_1 = (undefined4 *)*unaff_r5;
  }
  if (param_1 != (undefined4 *)0x0) {
    operator_delete(param_1);
  }
  *unaff_r5 = unaff_r8;
  unaff_r5[1] = unaff_r6;
  unaff_r5[2] = unaff_r8 + unaff_r9;
  return;
}

