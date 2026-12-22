// libtasm2.so swingfn_16588c @ 0x16588c

undefined4 swingfn_16588c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  uVar1 = VectorUnsignedToFloat((uint)*(byte *)(param_4 + param_2),(byte)(in_fpscr >> 0x16) & 3);
  return uVar1;
}

