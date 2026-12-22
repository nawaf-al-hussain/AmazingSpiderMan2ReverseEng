// libtasm2.so swingfn_153440 @ 0x153440

bool swingfn_153440(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  undefined4 *in_r12;
  int *in_stack_00000000;
  
  iVar1 = FUN_000f8130(param_1,*in_r12,in_r12[4]);
  (**(code **)(*in_stack_00000000 + 0x5c))(in_stack_00000000);
  if (unaff_r6 != 0) {
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  return iVar1 != 0;
}

