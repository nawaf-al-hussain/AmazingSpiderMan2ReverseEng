// libtasm2.so swingfn_14eacc @ 0x14eacc

void swingfn_14eacc(int param_1)

{
  void *pvVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  undefined4 in_stack_00000000;
  
  if (param_1 == 0) {
    return;
  }
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar1 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar1;
  }
  FUN_00b30270(DAT_0135ec7c);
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

