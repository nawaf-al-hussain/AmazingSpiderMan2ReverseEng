// libtasm2.so swingfn_168258 @ 0x168258

void swingfn_168258(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 4);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(unaff_r4 + 8);
  *(undefined4 *)(param_1 + 0x18) = *param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_4[1];
  *(undefined4 *)(param_1 + 0x20) = param_4[2];
  *(undefined4 *)(param_1 + 0x24) = *unaff_r5;
  *(undefined4 *)(param_1 + 0x28) = unaff_r5[1];
  uVar1 = unaff_r5[2];
  *(undefined4 *)(param_1 + 0x30) = unaff_r9;
  *(undefined4 *)(param_1 + 0x34) = unaff_r8;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  return;
}

