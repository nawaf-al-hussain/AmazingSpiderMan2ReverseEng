// libtasm2.so swingfn_17b074 @ 0x17b074

void swingfn_17b074(void *param_1,void *param_2)

{
  void *pvVar1;
  int unaff_r4;
  size_t unaff_r7;
  
  pvVar1 = memcpy(param_1,param_2,unaff_r7);
  if (unaff_r4 - unaff_r7 == 1) {
    *(undefined1 *)((int)pvVar1 + unaff_r7) = *(undefined1 *)((int)pvVar1 + unaff_r4);
  }
  else {
    memcpy((void *)((int)pvVar1 + unaff_r7),(void *)((int)pvVar1 + unaff_r4),unaff_r4 - unaff_r7);
  }
  return;
}

