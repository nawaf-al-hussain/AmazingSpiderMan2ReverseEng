// libtasm2.so swingfn_1bf168 @ 0x1bf168

void swingfn_1bf168(void)

{
  float *unaff_r9;
  bool in_ZR;
  float in_s8;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  
  if (!in_ZR) {
    *unaff_r9 = in_s13 + (SQRT(in_s14) / (SQRT(in_s15 + in_s12 * in_s12) + SQRT(in_s14))) *
                         (in_s8 - in_s13);
  }
  return;
}

