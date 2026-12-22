// libtasm2.so swingfn_198d60 @ 0x198d60

void swingfn_198d60(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *puVar5;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  uVar2 = unaff_r8[1];
  uVar3 = unaff_r8[2];
  uVar4 = unaff_r8[3];
  *unaff_r10 = *unaff_r8;
  unaff_r10[1] = uVar2;
  unaff_r10[2] = uVar3;
  unaff_r10[3] = uVar4;
  puVar5 = *(undefined4 **)(unaff_r11 + -0x30);
  uVar2 = unaff_r7[1];
  uVar3 = unaff_r7[2];
  uVar4 = unaff_r7[3];
  *puVar5 = *unaff_r7;
  puVar5[1] = uVar2;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  uVar2 = *(undefined4 *)(unaff_r11 + -0x34);
  unaff_r4[0x21] = 0x3f4ccccd;
  *(undefined4 *)(unaff_r5 + 0x2c) = unaff_lr;
  unaff_r4[1] = unaff_lr;
  *unaff_r4 = in_r12;
  unaff_r4[0x18] = in_r12;
  unaff_r4[0x19] = in_r12;
  unaff_r4[0x1a] = in_r12;
  unaff_r4[0x1b] = in_r12;
  unaff_r4[0x1c] = in_r12;
  unaff_r4[0x1d] = in_r12;
  unaff_r4[0x1f] = in_r12;
  unaff_r4[0x20] = in_r12;
  unaff_r4[5] = in_r12;
  unaff_r4[6] = in_r12;
  unaff_r4[7] = in_r12;
  unaff_r4[8] = in_r12;
  unaff_r4[10] = in_r12;
  unaff_r4[0xb] = in_r12;
  unaff_r4[0xc] = in_r12;
  unaff_r4[0xd] = in_r12;
  unaff_r4[0xf] = in_r12;
  unaff_r4[0x10] = in_r12;
  unaff_r4[0x11] = in_r12;
  unaff_r4[0x14] = uVar2;
  unaff_r4[0x24] = unaff_r9 & 0xffff | 0x3ba30000;
  unaff_r4[0x25] = unaff_r6;
  unaff_r4[0x26] = unaff_r6;
  unaff_r4[0x27] = unaff_r6;
  unaff_r4[0x1e] = 0x3f000000;
  unaff_r4[0x22] = 0x3f800000;
  *(undefined1 *)(unaff_r4 + 0x23) = 0;
  unaff_r4[4] = 0x3f800000;
  unaff_r4[9] = 0x3f800000;
  unaff_r4[0xe] = 0x3f800000;
  unaff_r4[0x12] = in_r12;
  unaff_r4[0x13] = in_r12;
  iVar1 = FUN_00617980(0x2c0,0x10);
  FUN_005c5560();
  *(int *)(unaff_r5 + 0x30) = iVar1;
  *(undefined4 *)(iVar1 + 0x1ec) = unaff_r6;
  *(undefined4 *)(iVar1 + 0x1f0) = unaff_r6;
  *(int *)(iVar1 + 0xfc) = unaff_r5;
  *(undefined2 *)(unaff_r5 + 0x34) = 0xffff;
  *(undefined2 *)(unaff_r5 + 0x36) = 0xffff;
  return;
}

