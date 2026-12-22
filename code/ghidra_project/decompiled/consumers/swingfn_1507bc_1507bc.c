// libtasm2.so swingfn_1507bc @ 0x1507bc

void swingfn_1507bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int *param_5)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int in_r12;
  
  uVar1 = (**(code **)(in_r12 + 0x84))(param_3,param_2,"getBoolean");
  unaff_r5[8] = uVar1;
  uVar1 = (**(code **)(*param_5 + 0x84))(param_5,*unaff_r5,"putBoolean","(Ljava/lang/String;Z)V");
  unaff_r5[9] = uVar1;
  uVar1 = (**(code **)(*param_5 + 0x84))(param_5,*unaff_r5,"containsKey");
  unaff_r5[10] = uVar1;
  uVar1 = (**(code **)(*param_5 + 0x84))(param_5,*unaff_r5,"clear");
  unaff_r5[0xb] = uVar1;
  uVar1 = (**(code **)(*param_5 + 0x84))(param_5,*unaff_r5,"getByteArray","(Ljava/lang/String;)[B");
  unaff_r5[0xc] = uVar1;
  uVar1 = (**(code **)(*param_5 + 0x84))(param_5,*unaff_r5,"putByteArray","(Ljava/lang/String;[B)V")
  ;
  unaff_r5[0xd] = uVar1;
  if (unaff_r4 != 0) {
    (**(code **)(*(int *)*unaff_r6 + 0x14))();
  }
  return;
}

