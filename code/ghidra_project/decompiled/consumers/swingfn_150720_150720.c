// libtasm2.so swingfn_150720 @ 0x150720

void swingfn_150720(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  code *in_r12;
  int *in_stack_00000000;
  
  uVar1 = (*in_r12)();
  unaff_r5[4] = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*unaff_r5,"putInt","(Ljava/lang/String;I)V");
  unaff_r5[5] = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*unaff_r5,"getLong","(Ljava/lang/String;)J");
  unaff_r5[6] = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*unaff_r5,"putLong","(Ljava/lang/String;J)V");
  unaff_r5[7] = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))(in_stack_00000000,*unaff_r5,"getBoolean");
  unaff_r5[8] = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*unaff_r5,"putBoolean","(Ljava/lang/String;Z)V");
  unaff_r5[9] = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))(in_stack_00000000,*unaff_r5,"containsKey");
  unaff_r5[10] = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))(in_stack_00000000,*unaff_r5,"clear");
  unaff_r5[0xb] = uVar1;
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

