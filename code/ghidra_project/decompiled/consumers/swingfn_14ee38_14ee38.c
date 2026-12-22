// libtasm2.so swingfn_14ee38 @ 0x14ee38

void swingfn_14ee38(int *param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar2;
  undefined4 *unaff_r6;
  int *in_stack_00000000;
  
  puVar2 = (undefined4 *)(unaff_r5 + 0x14ee48);
  uVar1 = (**(code **)(*param_1 + 0x54))();
  *puVar2 = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))(in_stack_00000000,uVar1,"<init>",&DAT_0119d170);
  *(undefined4 *)(unaff_r5 + 0x14ee4c) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putString","(Ljava/lang/String;Ljava/lang/String;)V"
                    );
  *(undefined4 *)(unaff_r5 + 0x14ee50) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getString","(Ljava/lang/String;)Ljava/lang/String;")
  ;
  *(undefined4 *)(unaff_r5 + 0x14ee54) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getInt","(Ljava/lang/String;)I");
  *(undefined4 *)(unaff_r5 + 0x14ee58) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putInt","(Ljava/lang/String;I)V");
  *(undefined4 *)(unaff_r5 + 0x14ee5c) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getLong","(Ljava/lang/String;)J");
  *(undefined4 *)(unaff_r5 + 0x14ee60) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putLong","(Ljava/lang/String;J)V");
  *(undefined4 *)(unaff_r5 + 0x14ee64) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getBoolean","(Ljava/lang/String;)Z");
  *(undefined4 *)(unaff_r5 + 0x14ee68) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putBoolean","(Ljava/lang/String;Z)V");
  *(undefined4 *)(unaff_r5 + 0x14ee6c) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"containsKey","(Ljava/lang/String;)Z");
  *(undefined4 *)(unaff_r5 + 0x14ee70) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))(in_stack_00000000,*puVar2,"clear",&DAT_0119d170);
  *(undefined4 *)(unaff_r5 + 0x14ee74) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getByteArray","(Ljava/lang/String;)[B");
  *(undefined4 *)(unaff_r5 + 0x14ee78) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putByteArray","(Ljava/lang/String;[B)V");
  *(undefined4 *)(unaff_r5 + 0x14ee7c) = uVar1;
  if (unaff_r4 != 0) {
    (**(code **)(*(int *)*unaff_r6 + 0x14))();
  }
  return;
}

