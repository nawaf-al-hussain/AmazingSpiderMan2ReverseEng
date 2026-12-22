// libtasm2.so swingfn_19a4f4 @ 0x19a4f4

bool swingfn_19a4f4(float *param_1,float *param_2)

{
  if ((((*param_1 <= *param_2) && (*param_2 <= param_1[3])) && (param_1[1] <= param_2[1])) &&
     ((param_2[1] <= param_1[4] && (param_1[2] <= param_2[2])))) {
    return param_2[2] <= param_1[5];
  }
  return false;
}

