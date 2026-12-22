// libtasm2.so swingfn_1cfa40 @ 0x1cfa40

void swingfn_1cfa40(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined1 in_ZR;
  bool bVar5;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000030;
  int in_stack_0000003c;
  
  do {
    *(undefined4 *)(unaff_r10 + 0x28) = in_r3;
    if ((bool)in_ZR) {
      do {
        FUN_001cea08();
        if (in_stack_0000003c != 0) {
          FUN_001b5a48();
        }
        if (in_stack_00000030 != 0) {
          FUN_001b5a48();
        }
        iVar1 = unaff_r5;
        if (in_stack_00000020 + -0xc != in_stack_0000001c) {
          FUN_001b5b18();
        }
        while( true ) {
          unaff_r5 = iVar1 + 0x2c;
          unaff_r8 = unaff_r8 + 0x2c;
          bVar5 = in_stack_0000000c == unaff_r6;
          in_stack_00000008 = in_stack_00000008 + 0x2c;
          unaff_r6 = unaff_r6 + 0x2c;
          iVar2 = in_stack_00000004 + 0x2c;
          if (bVar5) {
            return;
          }
          if (*(int *)(unaff_r9 + 4) < *(int *)(in_stack_00000004 + 0x58)) break;
          FUN_001cf638(unaff_r8);
          iVar1 = unaff_r5;
          in_stack_00000004 = iVar2;
        }
        in_stack_00000020 = *(int *)(iVar1 + 0x58);
        iVar3 = unaff_r9 + in_stack_00000008;
        unaff_r4 = in_stack_00000010 * (unaff_r8 - unaff_r9 >> 2);
        *(undefined4 *)(iVar1 + 0x58) = in_stack_00000014;
        in_stack_00000030 = *(int *)(iVar3 + 0x3c);
        if (0 < unaff_r4) {
          unaff_r10 = unaff_r6;
          unaff_r7 = unaff_r5;
        }
        in_stack_0000003c = *(int *)(iVar3 + 0x48);
        *(undefined4 *)(iVar3 + 0x3c) = unaff_r11;
        *(undefined4 *)(iVar3 + 0x40) = unaff_r11;
        *(undefined4 *)(iVar3 + 0x44) = unaff_r11;
        *(undefined4 *)(iVar3 + 0x48) = unaff_r11;
        *(undefined4 *)(iVar3 + 0x4c) = unaff_r11;
        *(undefined4 *)(iVar3 + 0x50) = unaff_r11;
        in_stack_00000004 = iVar2;
      } while (unaff_r4 < 1);
    }
    iVar1 = *(int *)(unaff_r7 + 0x2c);
    iVar2 = *(int *)(unaff_r10 + -0x58);
    if (*(int *)(iVar1 + -4) < 0) {
      *(undefined4 *)(iVar1 + -4) = unaff_r11;
    }
    if (*(int *)(iVar2 + -4) < 0) {
      *(undefined4 *)(iVar2 + -4) = unaff_r11;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar2;
    *(int *)(unaff_r10 + -0x58) = iVar1;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r10 + -0x54);
    *(undefined4 *)(unaff_r10 + -0x18) = unaff_r11;
    *(undefined4 *)(unaff_r10 + -0x14) = unaff_r11;
    *(undefined4 *)(unaff_r10 + -0x24) = *(undefined4 *)(unaff_r10 + -0x50);
    *(undefined4 *)(unaff_r10 + -0x20) = *(undefined4 *)(unaff_r10 + -0x4c);
    iVar1 = *(int *)(unaff_r10 + -0x1c);
    *(undefined4 *)(unaff_r10 + -0x1c) = unaff_r11;
    *(undefined4 *)(unaff_r10 + -0x1c) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r11;
    uVar4 = *(undefined4 *)(unaff_r10 + -0x18);
    *(undefined4 *)(unaff_r10 + -0x18) = *(undefined4 *)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
    uVar4 = *(undefined4 *)(unaff_r10 + -0x14);
    *(undefined4 *)(unaff_r10 + -0x14) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
    if (iVar1 != 0) {
      FUN_001b5a48();
    }
    *(undefined4 *)(unaff_r10 + -0xc) = unaff_r11;
    *(undefined4 *)(unaff_r10 + -8) = unaff_r11;
    iVar1 = *(int *)(unaff_r10 + -0x10);
    *(undefined4 *)(unaff_r10 + -0x10) = unaff_r11;
    *(undefined4 *)(unaff_r10 + -0x10) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r11;
    uVar4 = *(undefined4 *)(unaff_r10 + -0xc);
    *(undefined4 *)(unaff_r10 + -0xc) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    uVar4 = *(undefined4 *)(unaff_r10 + -8);
    *(undefined4 *)(unaff_r10 + -8) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
    if (iVar1 != 0) {
      FUN_001b5a48();
    }
    in_r3 = *(undefined4 *)(unaff_r10 + -0x30);
    unaff_r4 = unaff_r4 + -1;
    in_ZR = unaff_r4 == 0;
    unaff_r7 = unaff_r7 + -0x2c;
    unaff_r10 = unaff_r10 + -0x2c;
  } while( true );
}

