// libtasm2.so swingfn_14eddc @ 0x14eddc

void swingfn_14eddc(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *puVar2;
  int unaff_r7;
  int *in_stack_00000000;
  
  *(int *)(unaff_r7 + -8) = unaff_r4;
  puVar2 = *(undefined4 **)(unaff_r6 + 0x14edf4);
  iVar1 = (**(code **)(*(int *)*puVar2 + 0x18))();
  if (iVar1 == -2) {
    (**(code **)(*(int *)*puVar2 + 0x10))();
    iVar1 = (**(code **)(*in_stack_00000000 + 0x18))(in_stack_00000000,"android/os/Bundle");
    *unaff_r5 = iVar1;
    if (iVar1 == 0) goto LAB_0014f090;
    unaff_r4 = 1;
  }
  else {
    iVar1 = (**(code **)(*in_stack_00000000 + 0x18))(in_stack_00000000,"android/os/Bundle");
    *unaff_r5 = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  DAT_0135ee10 = (**(code **)(*in_stack_00000000 + 0x54))(in_stack_00000000,iVar1);
  DAT_0135ee14 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"<init>",&DAT_0119d170);
  DAT_0135ee18 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"putString",
                            "(Ljava/lang/String;Ljava/lang/String;)V");
  DAT_0135ee1c = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"getString",
                            "(Ljava/lang/String;)Ljava/lang/String;");
  DAT_0135ee20 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"getInt","(Ljava/lang/String;)I");
  DAT_0135ee24 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"putInt","(Ljava/lang/String;I)V");
  DAT_0135ee28 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"getLong","(Ljava/lang/String;)J");
  DAT_0135ee2c = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"putLong","(Ljava/lang/String;J)V");
  DAT_0135ee30 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"getBoolean","(Ljava/lang/String;)Z");
  DAT_0135ee34 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"putBoolean","(Ljava/lang/String;Z)V");
  DAT_0135ee38 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"containsKey","(Ljava/lang/String;)Z");
  DAT_0135ee3c = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"clear",&DAT_0119d170);
  DAT_0135ee40 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"getByteArray","(Ljava/lang/String;)[B");
  DAT_0135ee44 = (**(code **)(*in_stack_00000000 + 0x84))
                           (in_stack_00000000,DAT_0135ee10,"putByteArray","(Ljava/lang/String;[B)V")
  ;
  if (unaff_r4 == 0) {
    return;
  }
LAB_0014f090:
  (**(code **)(*(int *)*puVar2 + 0x14))();
  return;
}

