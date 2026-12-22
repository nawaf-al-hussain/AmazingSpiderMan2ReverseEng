// libtasm2.so swingfn_14fb98 @ 0x14fb98

undefined8 swingfn_14fb98(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined8 uVar4;
  int *in_stack_00000000;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  
  (**(code **)(*param_1 + 0x10))();
  uStack00000008 = (int *)0x0;
  iVar1 = (**(code **)(*(int *)*unaff_r4 + 0x18))((int *)*unaff_r4,&uStack00000008,0x10006);
  if (iVar1 == -2) {
    (**(code **)(*(int *)*unaff_r4 + 0x10))((int *)*unaff_r4,&uStack00000008,0);
  }
  uStack00000010 = (int *)0x0;
  iVar2 = (**(code **)(*(int *)*unaff_r4 + 0x18))((int *)*unaff_r4,&uStack00000010,0x10006);
  if (iVar2 == -2) {
    (**(code **)(*(int *)*unaff_r4 + 0x10))((int *)*unaff_r4,&uStack00000010,0);
    uVar3 = (**(code **)(*uStack00000010 + 0x29c))();
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  else {
    uVar3 = (**(code **)(*uStack00000010 + 0x29c))();
  }
  iVar2 = FUN_0014ecd0(uStack00000008);
  (**(code **)(*uStack00000008 + 0x5c))(uStack00000008,uVar3);
  if (iVar1 == -2) {
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  if (iVar2 == 0) {
    uVar4 = 0xffffffffffffffff;
  }
  else {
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
    uVar4 = FUN_0014ed40(in_stack_00000000);
    (**(code **)(*in_stack_00000000 + 0x5c))(in_stack_00000000,uVar3);
  }
  (**(code **)(*(int *)*unaff_r4 + 0x14))();
  return uVar4;
}

