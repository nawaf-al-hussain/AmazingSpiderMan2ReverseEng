// libtasm2.so swingfn_1510c0 @ 0x1510c0

undefined4 swingfn_1510c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r8;
  int unaff_r10;
  int *in_stack_00000000;
  
  (**(code **)(*(int *)*unaff_r4 + 0x14))();
  if (unaff_r10 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = (**(code **)(*(int *)*unaff_r4 + 0x18))();
    if (iVar1 == -2) {
      (**(code **)(*(int *)*unaff_r4 + 0x10))();
      uVar2 = (**(code **)(iRam00000000 + 0x29c))();
      (**(code **)(*(int *)*unaff_r4 + 0x14))();
    }
    else {
      uVar2 = (**(code **)(iRam00000000 + 0x29c))();
    }
    uVar3 = FUN_0014ed08(in_stack_00000000);
    (**(code **)(*in_stack_00000000 + 0x5c))(in_stack_00000000,uVar2);
  }
  if (unaff_r8 != 0) {
    (**(code **)(*(int *)*unaff_r4 + 0x14))();
  }
  return uVar3;
}

