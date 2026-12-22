// libtasm2.so swingfn_19b8ec @ 0x19b8ec

void swingfn_19b8ec(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined1 in_ZR;
  
  while (!(bool)in_ZR) {
    *(undefined2 *)(param_4 + -6) = *(undefined2 *)(unaff_r4 + -6);
    *(undefined2 *)(param_4 + -4) = *(undefined2 *)(unaff_r4 + -4);
    *(undefined2 *)(param_4 + -2) = *(undefined2 *)(unaff_r4 + -2);
    in_ZR = param_4 + 6 == unaff_r5;
    param_4 = param_4 + 6;
    unaff_r4 = unaff_r4 + 6;
  }
  *(int *)(unaff_r6 + 4) = in_r12 + (param_1 + param_2) * 2;
  return;
}

