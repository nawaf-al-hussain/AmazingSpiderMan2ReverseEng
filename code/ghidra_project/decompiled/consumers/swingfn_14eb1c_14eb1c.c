// libtasm2.so swingfn_14eb1c @ 0x14eb1c

void swingfn_14eb1c(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar4;
  undefined4 extraout_r2_00;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_stack_00000000;
  
  *unaff_r4 = unaff_r5;
  iVar1 = FUN_00b38db0();
  if (iVar1 == 0) {
    return;
  }
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar2 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar2;
  }
  FUN_00b30270(DAT_0135ec7c);
  FUN_0010ea38();
  uVar3 = extraout_r1;
  uVar4 = extraout_r2;
  if (DAT_0135ec7c == (void *)0x0) {
    pvVar2 = operator_new(0x24);
    FUN_00b38454();
    DAT_0135ec7c = pvVar2;
    uVar3 = extraout_r1_00;
    uVar4 = extraout_r2_00;
  }
  FUN_00b38f38(DAT_0135ec7c,uVar3,uVar4,in_stack_00000000);
  return;
}

