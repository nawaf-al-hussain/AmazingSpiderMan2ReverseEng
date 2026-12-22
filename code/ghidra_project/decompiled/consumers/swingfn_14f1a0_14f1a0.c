// libtasm2.so swingfn_14f1a0 @ 0x14f1a0

void swingfn_14f1a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *in_r3;
  undefined4 *unaff_r4;
  int unaff_r7;
  int *in_stack_00000008;
  undefined4 uStack00000010;
  
  iVar1 = (*in_r3)();
  if (iVar1 == -2) {
    unaff_r7 = 1;
    (**(code **)(*(int *)*unaff_r4 + 0x10))();
  }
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
  uStack00000010 = (int *)0x0;
  iVar1 = (**(code **)(*(int *)*unaff_r4 + 0x18))((int *)*unaff_r4,&uStack00000010,0x10006);
  if (iVar1 == -2) {
    (**(code **)(*(int *)*unaff_r4 + 0x10))((int *)*unaff_r4,&uStack00000010,0);
    uVar3 = (**(code **)(*uStack00000010 + 0x29c))();
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  else {
    uVar3 = (**(code **)(*uStack00000010 + 0x29c))();
  }
  FUN_0014ed78(in_stack_00000008);
  (**(code **)(*in_stack_00000008 + 0x5c))(in_stack_00000008,uVar2);
  (**(code **)(*in_stack_00000008 + 0x5c))(in_stack_00000008,uVar3);
  if (unaff_r7 != 0) {
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  return;
}

