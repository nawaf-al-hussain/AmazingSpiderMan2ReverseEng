// libtasm2.so swingfn_15808c @ 0x15808c

void swingfn_15808c(float *param_1,float *param_2,float *param_3)

{
  float *unaff_r4;
  float in_s9;
  float fVar1;
  float in_s14;
  float fVar2;
  
  fVar2 = (*unaff_r4 - *param_2) / (in_s9 - *param_1);
  fVar1 = (unaff_r4[1] - param_2[1]) / (in_s9 - *param_1);
  *param_3 = fVar2;
  param_3[1] = fVar1;
  fVar2 = fVar2 * (in_s14 - *param_1);
  fVar1 = fVar1 * (in_s14 - *param_1);
  *param_3 = fVar2;
  param_3[1] = fVar1;
  *param_3 = fVar2 + *param_2;
  param_3[1] = fVar1 + param_2[1];
  return;
}

