// libtasm2.so swingfn_1b66a4 @ 0x1b66a4

void swingfn_1b66a4(int param_1)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(unaff_r5 + 0x14);
  FUN_010f4d00();
  pthread_mutex_unlock((pthread_mutex_t *)*unaff_r4);
  return;
}

