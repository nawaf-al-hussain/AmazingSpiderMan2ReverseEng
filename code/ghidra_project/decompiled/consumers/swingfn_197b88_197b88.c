// libtasm2.so swingfn_197b88 @ 0x197b88

void swingfn_197b88(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined4 *in_r12;
  undefined4 *puVar4;
  undefined4 *unaff_lr;
  
  uVar1 = unaff_r8[1];
  uVar2 = unaff_r8[2];
  uVar3 = unaff_r8[3];
  *unaff_r7 = *unaff_r8;
  unaff_r7[1] = uVar1;
  unaff_r7[2] = uVar2;
  unaff_r7[3] = uVar3;
  uVar1 = unaff_lr[1];
  uVar2 = unaff_lr[2];
  uVar3 = unaff_lr[3];
  *in_r12 = *unaff_lr;
  in_r12[1] = uVar1;
  in_r12[2] = uVar2;
  in_r12[3] = uVar3;
  puVar4 = *(undefined4 **)(unaff_r11 + -0x54);
  uVar1 = unaff_r10[1];
  uVar2 = unaff_r10[2];
  uVar3 = unaff_r10[3];
  *puVar4 = *unaff_r10;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  FUN_001977e4();
  FUN_0041e774(*(undefined4 *)(unaff_r5 + 4));
  return;
}

