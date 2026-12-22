// libtasm2.so swingfn_17b114 @ 0x17b114

void swingfn_17b114(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  
  do {
    *(undefined2 *)(param_3 + -8) = *(undefined2 *)(param_4 + -8);
    *(undefined2 *)(param_3 + -6) = *(undefined2 *)(param_4 + -6);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_4 + -4);
    do {
      param_4 = param_4 + 8;
      param_3 = param_3 + 8;
      if (param_4 == in_r12) {
        *(int *)(unaff_r4 + 4) = param_1 + (unaff_r5 + 1) * 8;
        return;
      }
    } while (param_3 == 8);
  } while( true );
}

