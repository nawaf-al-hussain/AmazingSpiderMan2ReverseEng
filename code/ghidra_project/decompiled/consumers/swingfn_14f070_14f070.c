// libtasm2.so swingfn_14f070 @ 0x14f070

void swingfn_14f070(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int in_r12;
  
  uVar1 = (**(code **)(in_r12 + 0x84))(param_1,*unaff_r5,param_3 + 0x14f07c,param_4 + 0x14f084);
  unaff_r5[0xd] = uVar1;
  if (unaff_r4 != 0) {
    (**(code **)(*(int *)*unaff_r6 + 0x14))();
  }
  return;
}

