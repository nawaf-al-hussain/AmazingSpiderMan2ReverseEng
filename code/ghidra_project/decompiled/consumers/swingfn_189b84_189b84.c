// libtasm2.so swingfn_189b84 @ 0x189b84

undefined4 swingfn_189b84(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_r12;
  
  if (param_2[0x3e] != 4) {
    param_2 = (int *)0x0;
  }
  if (in_r12[0x3e] != 4) {
    in_r12 = (int *)0x0;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x20))(param_2,param_3,param_4);
  }
  if (in_r12 != (int *)0x0) {
    (**(code **)(*in_r12 + 0x20))(in_r12);
  }
  return 0;
}

