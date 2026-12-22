// libtasm2.so swingfn_1508e8 @ 0x1508e8

void swingfn_1508e8(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  int *unaff_r5;
  undefined4 *unaff_r6;
  
  iVar1 = (**(code **)(param_4 + 0x18))(param_1,&UNK_001508f0 + param_2);
  *unaff_r5 = iVar1;
  if (iVar1 != 0) {
    DAT_0135ee10 = (**(code **)(*param_5 + 0x54))(param_5,iVar1);
    DAT_0135ee14 = (**(code **)(*param_5 + 0x84))(param_5,DAT_0135ee10,"<init>",&DAT_0119d170);
    DAT_0135ee18 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"putString",
                              "(Ljava/lang/String;Ljava/lang/String;)V");
    DAT_0135ee1c = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"getString",
                              "(Ljava/lang/String;)Ljava/lang/String;");
    DAT_0135ee20 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"getInt","(Ljava/lang/String;)I");
    DAT_0135ee24 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"putInt","(Ljava/lang/String;I)V");
    DAT_0135ee28 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"getLong","(Ljava/lang/String;)J");
    DAT_0135ee2c = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"putLong","(Ljava/lang/String;J)V");
    DAT_0135ee30 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"getBoolean","(Ljava/lang/String;)Z");
    DAT_0135ee34 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"putBoolean","(Ljava/lang/String;Z)V");
    DAT_0135ee38 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"containsKey","(Ljava/lang/String;)Z");
    DAT_0135ee3c = (**(code **)(*param_5 + 0x84))(param_5,DAT_0135ee10,"clear",&DAT_0119d170);
    DAT_0135ee40 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"getByteArray","(Ljava/lang/String;)[B");
    DAT_0135ee44 = (**(code **)(*param_5 + 0x84))
                             (param_5,DAT_0135ee10,"putByteArray","(Ljava/lang/String;[B)V");
  }
  (**(code **)(*(int *)*unaff_r6 + 0x14))();
  return;
}

