// libtasm2.so swingfn_1d3458 @ 0x1d3458

void swingfn_1d3458(void)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  if (*(int *)*unaff_r4 != 0) {
    (*(code *)unaff_r4[0x13])(*(int *)*unaff_r4,0,0,0);
  }
  unaff_r4[8] = 1;
  if ((pthread_mutex_t *)*unaff_r5 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)*unaff_r5);
  return;
}

