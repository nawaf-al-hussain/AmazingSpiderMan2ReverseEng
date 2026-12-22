// libtasm2.so swingfn_1c1c50 @ 0x1c1c50

undefined2 swingfn_1c1c50(int param_1,uint param_2,int param_3,int param_4)

{
  param_2 = param_3 - 1U & param_2;
  if (param_2 < *(uint *)(param_1 + 0x14)) {
    return *(undefined2 *)(*(int *)(param_4 + 8) + param_2 * 0x20 + 0x1c);
  }
  return 0;
}

