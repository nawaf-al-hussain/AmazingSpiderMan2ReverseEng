// libtasm2.so swingfn_1d33f4 @ 0x1d33f4

void swingfn_1d33f4(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  bool in_ZR;
  
  if (in_ZR) {
    FUN_001bbdac();
  }
  *(undefined4 *)(unaff_r4 + 0x20) = 1;
  if ((pthread_mutex_t *)*unaff_r5 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)*unaff_r5);
  return;
}

