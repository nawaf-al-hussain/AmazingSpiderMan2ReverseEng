// libtasm2.so swingfn_14eb44 @ 0x14eb44

void swingfn_14eb44(void)

{
  void *pvVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  undefined4 *unaff_r4;
  undefined4 in_stack_00000000;
  
  pvVar1 = operator_new(0x24);
  FUN_00b38454();
  *unaff_r4 = pvVar1;
  FUN_00b30270(pvVar1);
  FUN_0010ea38();
  uVar2 = extraout_r1;
  uVar3 = extraout_r2;
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar1 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar1;
    uVar2 = extraout_r1_00;
    uVar3 = extraout_r2_00;
  }
  FUN_00b38f38(DAT_0135ec7c,uVar2,uVar3,in_stack_00000000);
  return;
}

