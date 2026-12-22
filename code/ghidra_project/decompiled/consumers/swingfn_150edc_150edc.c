// libtasm2.so swingfn_150edc @ 0x150edc

void swingfn_150edc(int *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r9;
  int *in_stack_00000008;
  
  uVar1 = (**(code **)(*param_1 + 0x29c))();
  FUN_0014ed78(in_stack_00000008);
  (**(code **)(*in_stack_00000008 + 0x5c))(in_stack_00000008,uVar1);
  if (unaff_r9 != 0) {
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  return;
}

