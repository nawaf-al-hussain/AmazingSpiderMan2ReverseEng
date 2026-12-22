// libtasm2.so swingfn_17b024 @ 0x17b024

void swingfn_17b024(int param_1,void *param_2,undefined4 param_3,void *param_4)

{
  int unaff_r4;
  int unaff_r6;
  size_t unaff_r7;
  int unaff_r8;
  
  if (unaff_r7 == 1) {
    *(undefined1 *)(param_1 + unaff_r6) = *(undefined1 *)(param_1 + unaff_r8);
  }
  else {
    param_4 = memcpy(param_4,param_2,unaff_r7);
  }
  if (unaff_r4 - unaff_r7 == 1) {
    *(undefined1 *)((int)param_4 + unaff_r7) = *(undefined1 *)((int)param_4 + unaff_r4);
  }
  else {
    memcpy((void *)((int)param_4 + unaff_r7),(void *)((int)param_4 + unaff_r4),unaff_r4 - unaff_r7);
  }
  return;
}

