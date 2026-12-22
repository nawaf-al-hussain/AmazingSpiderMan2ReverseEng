// libtasm2.so swingfn_1cfa88 @ 0x1cfa88

void swingfn_1cfa88(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int unaff_r5;
  int iVar10;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  bool bVar11;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  
  while( true ) {
    iVar10 = unaff_r5 + 0x2c;
    unaff_r8 = unaff_r8 + 0x2c;
    bVar11 = in_stack_0000000c == unaff_r6;
    in_stack_00000008 = in_stack_00000008 + 0x2c;
    unaff_r6 = unaff_r6 + 0x2c;
    iVar5 = in_stack_00000004 + 0x2c;
    if (bVar11) break;
    if (*(int *)(unaff_r9 + 4) < *(int *)(in_stack_00000004 + 0x58)) {
      iVar2 = *(int *)(unaff_r5 + 0x58);
      iVar6 = unaff_r9 + in_stack_00000008;
      iVar9 = in_stack_00000010 * (unaff_r8 - unaff_r9 >> 2);
      *(undefined4 *)(unaff_r5 + 0x58) = in_stack_00000014;
      iVar3 = *(int *)(iVar6 + 0x3c);
      if (0 < iVar9) {
        unaff_r10 = unaff_r6;
        unaff_r7 = iVar10;
      }
      iVar1 = *(int *)(iVar6 + 0x48);
      *(undefined4 *)(iVar6 + 0x3c) = unaff_r11;
      *(undefined4 *)(iVar6 + 0x40) = unaff_r11;
      *(undefined4 *)(iVar6 + 0x44) = unaff_r11;
      *(undefined4 *)(iVar6 + 0x48) = unaff_r11;
      *(undefined4 *)(iVar6 + 0x4c) = unaff_r11;
      *(undefined4 *)(iVar6 + 0x50) = unaff_r11;
      iVar6 = unaff_r10;
      if (0 < iVar9) {
        do {
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          unaff_r10 = iVar6 + -0x2c;
          iVar7 = *(int *)(iVar6 + -0x58);
          if (*(int *)(iVar4 + -4) < 0) {
            *(undefined4 *)(iVar4 + -4) = unaff_r11;
          }
          if (*(int *)(iVar7 + -4) < 0) {
            *(undefined4 *)(iVar7 + -4) = unaff_r11;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar7;
          *(int *)(iVar6 + -0x58) = iVar4;
          *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar6 + -0x54);
          *(undefined4 *)(iVar6 + -0x18) = unaff_r11;
          *(undefined4 *)(iVar6 + -0x14) = unaff_r11;
          *(undefined4 *)(iVar6 + -0x24) = *(undefined4 *)(iVar6 + -0x50);
          *(undefined4 *)(iVar6 + -0x20) = *(undefined4 *)(iVar6 + -0x4c);
          iVar4 = *(int *)(iVar6 + -0x1c);
          *(undefined4 *)(iVar6 + -0x1c) = unaff_r11;
          *(undefined4 *)(iVar6 + -0x1c) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x10) = unaff_r11;
          uVar8 = *(undefined4 *)(iVar6 + -0x18);
          *(undefined4 *)(iVar6 + -0x18) = *(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
          uVar8 = *(undefined4 *)(iVar6 + -0x14);
          *(undefined4 *)(iVar6 + -0x14) = *(undefined4 *)(unaff_r7 + 0x18);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
          if (iVar4 != 0) {
            FUN_001b5a48();
          }
          *(undefined4 *)(iVar6 + -0xc) = unaff_r11;
          *(undefined4 *)(iVar6 + -8) = unaff_r11;
          iVar4 = *(int *)(iVar6 + -0x10);
          *(undefined4 *)(iVar6 + -0x10) = unaff_r11;
          *(undefined4 *)(iVar6 + -0x10) = *(undefined4 *)(unaff_r7 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r11;
          uVar8 = *(undefined4 *)(iVar6 + -0xc);
          *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar8;
          uVar8 = *(undefined4 *)(iVar6 + -8);
          *(undefined4 *)(iVar6 + -8) = *(undefined4 *)(unaff_r7 + 0x24);
          *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
          if (iVar4 != 0) {
            FUN_001b5a48();
          }
          iVar9 = iVar9 + -1;
          unaff_r7 = unaff_r7 + -0x2c;
          *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar6 + -0x30);
          iVar6 = unaff_r10;
        } while (iVar9 != 0);
      }
      FUN_001cea08();
      if (iVar1 != 0) {
        FUN_001b5a48();
      }
      if (iVar3 != 0) {
        FUN_001b5a48();
      }
      unaff_r5 = iVar10;
      in_stack_00000004 = iVar5;
      if (iVar2 + -0xc != in_stack_0000001c) {
        FUN_001b5b18();
      }
    }
    else {
      FUN_001cf638(unaff_r8);
      unaff_r5 = iVar10;
      in_stack_00000004 = iVar5;
    }
  }
  return;
}

