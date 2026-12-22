// libtasm2.so swingfn_15084c @ 0x15084c

void swingfn_15084c(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int *in_stack_00000000;
  
  unaff_r5[0xb] = param_1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*unaff_r5,"getByteArray","(Ljava/lang/String;)[B");
  unaff_r5[0xc] = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*unaff_r5,"putByteArray","(Ljava/lang/String;[B)V");
  unaff_r5[0xd] = uVar1;
  if (unaff_r4 != 0) {
    (**(code **)(*(int *)*unaff_r6 + 0x14))();
  }
  return;
}

