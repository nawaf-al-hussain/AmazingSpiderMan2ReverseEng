// libtasm2.so swingfn_1d4a90 @ 0x1d4a90

void swingfn_1d4a90(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  uint in_r12;
  int unaff_lr;
  void *in_stack_00000014;
  int in_stack_00000028;
  
  *(uint *)(param_3 + param_4) = in_r12 & 0xff | ((in_r12 >> 8) + 1) * 0x100;
  *(undefined4 *)(param_3 + unaff_lr) = 0;
  FUN_004f399c();
  for (; in_stack_00000028 != unaff_r5; in_stack_00000028 = FUN_010f45b0(in_stack_00000028)) {
    iVar1 = *(int *)(in_stack_00000028 + 0x18);
    iVar2 = iVar1 + 4;
    if (iVar1 != -1) {
      iVar1 = (int)*(char *)((int)in_stack_00000014 + iVar1);
    }
    FUN_001994fc(iVar1,(int)in_stack_00000014 + iVar2);
  }
  free(in_stack_00000014);
  FUN_001a8690();
  FUN_001a8690();
  return;
}

