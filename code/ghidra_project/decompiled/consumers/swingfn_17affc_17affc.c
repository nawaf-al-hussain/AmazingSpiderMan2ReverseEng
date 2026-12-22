// libtasm2.so swingfn_17affc @ 0x17affc

void swingfn_17affc(int param_1,int param_2,void *param_3,void *param_4)

{
  size_t unaff_r4;
  int unaff_r6;
  bool in_ZR;
  
  if (in_ZR) {
    *(undefined1 *)(param_1 + unaff_r6) = *(undefined1 *)(param_2 + 1);
  }
  else {
    memcpy(param_4,param_3,unaff_r4);
  }
  return;
}

