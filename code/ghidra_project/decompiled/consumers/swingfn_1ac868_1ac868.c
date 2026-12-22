// libtasm2.so swingfn_1ac868 @ 0x1ac868

void swingfn_1ac868(void)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_r3;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  uint in_r12;
  uint in_stack_0000000c;
  undefined4 *in_stack_00000050;
  
  uVar1 = *in_r3;
  uVar4 = in_r3[1];
  *unaff_r6 = uVar1;
  unaff_r6[1] = uVar4;
  *unaff_r8 = uVar1;
  unaff_r8[1] = uVar4;
  iVar2 = FUN_00178944(unaff_r9 + 0xc);
  if ((iVar2 == unaff_r9 + 0x10) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == -1)) {
    uVar1 = unaff_r6[1];
    *unaff_r8 = *unaff_r6;
    unaff_r8[1] = uVar1;
    puVar3 = (uint *)FUN_00181454();
  }
  else {
    iVar5 = *(int *)(unaff_r9 + 4);
    puVar3 = (uint *)(iVar5 + iVar2 + 4);
    *(uint *)(iVar5 + iVar2) =
         *(uint *)(iVar5 + iVar2) & 0xff | ((*(uint *)(iVar5 + iVar2) >> 8) + 1) * 0x100;
  }
  *puVar3 = in_r12 & 0xff | (in_stack_0000000c >> 8 & 0xff) << 8 |
            (in_stack_0000000c & 0xff) << 0x10 | in_stack_0000000c & 0xff000000;
  if (in_stack_00000050 != &DAT_0135eddc) {
    FUN_0018d1c8();
  }
  FUN_01116f68();
  FUN_010f67d8();
  return;
}

