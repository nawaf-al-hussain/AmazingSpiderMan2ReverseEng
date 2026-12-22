// libtasm2.so swingfn_14f234 @ 0x14f234

void swingfn_14f234(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r7;
  int *in_stack_00000008;
  int *in_stack_00000010;
  
  if (param_1 == -2) {
    (**(code **)(*(int *)*unaff_r4 + 0x10))();
    uVar1 = (**(code **)(*in_stack_00000010 + 0x29c))();
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  else {
    uVar1 = (**(code **)(*in_stack_00000010 + 0x29c))();
  }
  FUN_0014ed78(in_stack_00000008);
  (**(code **)(*in_stack_00000008 + 0x5c))();
  (**(code **)(*in_stack_00000008 + 0x5c))(in_stack_00000008,uVar1);
  if (unaff_r7 != 0) {
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  return;
}

