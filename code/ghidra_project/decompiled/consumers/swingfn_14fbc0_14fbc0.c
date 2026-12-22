// libtasm2.so swingfn_14fbc0 @ 0x14fbc0

undefined8 swingfn_14fbc0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r8;
  int unaff_r9;
  undefined8 uVar3;
  int *in_stack_00000000;
  int *in_stack_00000008;
  undefined4 uStack00000010;
  
  iVar1 = (**(code **)(*param_1 + 0x18))();
  if (iVar1 == -2) {
    unaff_r9 = 1;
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
  iVar1 = FUN_0014ecd0(in_stack_00000008);
  (**(code **)(*in_stack_00000008 + 0x5c))(in_stack_00000008,uVar2);
  if (unaff_r9 != 0) {
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  if (iVar1 == 0) {
    uVar3 = 0xffffffffffffffff;
  }
  else {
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
    uVar3 = FUN_0014ed40(in_stack_00000000);
    (**(code **)(*in_stack_00000000 + 0x5c))(in_stack_00000000,uVar2);
  }
  if (unaff_r8 != 0) {
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  return uVar3;
}

