// libtasm2.so swingfn_150658 @ 0x150658

void swingfn_150658(int *param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar2;
  undefined4 *unaff_r6;
  int *in_stack_00000000;
  
  puVar2 = (undefined4 *)(&UNK_00150668 + unaff_r5);
  uVar1 = (**(code **)(*param_1 + 0x54))();
  *puVar2 = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))(in_stack_00000000,uVar1,"<init>",&DAT_0119d170);
  *(undefined4 *)(&UNK_0015066c + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putString","(Ljava/lang/String;Ljava/lang/String;)V"
                    );
  *(undefined4 *)(&UNK_00150670 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getString","(Ljava/lang/String;)Ljava/lang/String;")
  ;
  *(undefined4 *)(&UNK_00150674 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getInt","(Ljava/lang/String;)I");
  *(undefined4 *)(&UNK_00150678 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putInt","(Ljava/lang/String;I)V");
  *(undefined4 *)(&UNK_0015067c + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getLong","(Ljava/lang/String;)J");
  *(undefined4 *)(&UNK_00150680 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putLong","(Ljava/lang/String;J)V");
  *(undefined4 *)(&UNK_00150684 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getBoolean","(Ljava/lang/String;)Z");
  *(undefined4 *)(&UNK_00150688 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putBoolean","(Ljava/lang/String;Z)V");
  *(undefined4 *)(&UNK_0015068c + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"containsKey","(Ljava/lang/String;)Z");
  *(undefined4 *)(&UNK_00150690 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))(in_stack_00000000,*puVar2,"clear",&DAT_0119d170);
  *(undefined4 *)(&UNK_00150694 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"getByteArray","(Ljava/lang/String;)[B");
  *(undefined4 *)(&UNK_00150698 + unaff_r5) = uVar1;
  uVar1 = (**(code **)(*in_stack_00000000 + 0x84))
                    (in_stack_00000000,*puVar2,"putByteArray","(Ljava/lang/String;[B)V");
  *(undefined4 *)(&UNK_0015069c + unaff_r5) = uVar1;
  if (unaff_r4 != 0) {
    (**(code **)(*(int *)*unaff_r6 + 0x14))();
  }
  return;
}

