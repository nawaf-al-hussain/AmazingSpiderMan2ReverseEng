// libtasm2.so swingfn_1c905c @ 0x1c905c

void swingfn_1c905c(void)

{
  uint uVar1;
  undefined1 unaff_r4;
  int unaff_r6;
  int unaff_r9;
  undefined4 in_stack_0000002c;
  uint in_stack_00000038;
  undefined4 in_stack_0000003c;
  uint in_stack_00000044;
  uint uStack00000048;
  
  uVar1 = lrand48();
  in_stack_00000044 = CONCAT31(in_stack_00000044._1_3_,unaff_r4);
  in_stack_00000038 = uVar1 | unaff_r6 << 0x10 | in_stack_00000038;
  uStack00000048 =
       CONCAT22(CONCAT11((char)in_stack_00000038,(char)(in_stack_00000038 >> 8)),
                CONCAT11((char)(in_stack_00000038 >> 0x10),(char)(in_stack_00000038 >> 0x18)));
  *(uint *)(unaff_r9 + 0x130) = in_stack_00000038;
  *(uint *)(unaff_r9 + 300) = in_stack_00000038 ^ in_stack_00000044;
  *(uint *)(unaff_r9 + 0x134) = in_stack_00000044 ^ uStack00000048;
  FUN_001c888c(in_stack_0000002c);
  FUN_001c8938(in_stack_0000002c);
  FUN_001c888c(in_stack_0000003c);
  FUN_001c8938(in_stack_0000003c);
  return;
}

