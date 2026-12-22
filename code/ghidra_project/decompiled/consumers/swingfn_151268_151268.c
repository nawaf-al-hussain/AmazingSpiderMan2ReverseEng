// libtasm2.so swingfn_151268 @ 0x151268

void swingfn_151268(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int *in_stack_00000008;
  undefined4 uStack00000010;
  
  (**(code **)(*param_1 + 0x10))();
  uStack00000010 = (int *)0x0;
  iVar1 = (**(code **)(*(int *)*unaff_r4 + 0x18))((int *)*unaff_r4,&uStack00000010,0x10006);
  if (iVar1 == -2) {
    (**(code **)(*(int *)*unaff_r4 + 0x10))((int *)*unaff_r4,&uStack00000010,0);
    uVar2 = (**(code **)(*uStack00000010 + 0x29c))();
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  else {
    uVar2 = (**(code **)(*uStack00000010 + 0x29c))();
  }
  FUN_0014ed78(in_stack_00000008);
  (**(code **)(*in_stack_00000008 + 0x5c))(in_stack_00000008,uVar2);
  (**(code **)(*(int *)*unaff_r4 + 0x14))();
  return;
}

