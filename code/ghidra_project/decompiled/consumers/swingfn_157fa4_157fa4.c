// libtasm2.so swingfn_157fa4 @ 0x157fa4

void swingfn_157fa4(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int unaff_r9;
  
  *param_3 = *param_1;
  *(undefined4 *)(param_4 + unaff_r9) = *(undefined4 *)(param_2 + unaff_r9);
  ((undefined4 *)(param_4 + unaff_r9))[1] = ((undefined4 *)(param_2 + unaff_r9))[1];
  return;
}

