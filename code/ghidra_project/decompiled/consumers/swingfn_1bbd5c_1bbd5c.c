// libtasm2.so swingfn_1bbd5c @ 0x1bbd5c

void swingfn_1bbd5c(int param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar1;
  undefined8 uVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = param_1 + 0x54;
  FUN_00b9de28(iVar1);
  if ((*(char *)(param_1 + 0x1c) == '\0') || (*(int *)(param_1 + 0x20) != 1)) {
    FUN_00b9de38(iVar1,extraout_r1,extraout_r2,in_stack_00000000);
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 2;
  uVar2 = FUN_00be1e18();
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  FUN_00b9de38(iVar1,(int)((ulonglong)uVar2 >> 0x20),extraout_r2_00,in_stack_00000000);
  return;
}

