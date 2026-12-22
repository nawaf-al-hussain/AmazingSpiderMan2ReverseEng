// libtasm2.so swingfn_156328 @ 0x156328

void swingfn_156328(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_r8;
  int in_r12;
  
  puVar1 = (undefined4 *)(param_2 + unaff_r8);
  puVar2 = (undefined4 *)(param_4 + unaff_r8);
  *(undefined4 *)(param_3 + in_r12) = *param_1;
  *puVar2 = *puVar1;
  puVar2[1] = puVar1[1];
  puVar2[2] = puVar1[2];
  puVar2[3] = puVar1[3];
  return;
}

