// libtasm2.so swingfn_1cf84c @ 0x1cf84c

void swingfn_1cf84c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r7;
  int iVar8;
  int unaff_r10;
  bool in_ZR;
  bool bVar9;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int iStack00000010;
  undefined4 *puStack00000014;
  undefined4 *puStack00000018;
  undefined4 *puStack0000001c;
  undefined4 uStack00000020;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  int in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  
  if ((!in_ZR) && (iVar8 = param_1 + 0x2c, iVar8 != param_2)) {
    iStack00000008 = 0;
    iVar7 = param_1 + 0x58;
    puStack00000014 = &DAT_0135eddc;
    puStack0000001c = &DAT_0135edd0;
    iStack00000004 = param_1 + 4;
    iStack00000010 = -0x45d1745d;
    puStack00000018 = &uStack00000020;
    iVar6 = param_1;
    iStack0000000c = param_2;
    do {
      iVar1 = *(int *)(iStack00000004 + 0x2c);
      if (*(int *)(param_1 + 4) < iVar1) {
        uStack00000020 = *(int *)(iVar6 + 0x2c);
        iVar2 = param_1 + iStack00000008;
        iVar5 = iStack00000010 * (iVar8 - param_1 >> 2);
        *(undefined4 **)(iVar6 + 0x2c) = puStack00000014;
        in_stack_00000028 = *(undefined4 *)(iVar6 + 0x34);
        in_stack_00000030 = *(int *)(iVar2 + 0x3c);
        if (0 < iVar5) {
          unaff_r10 = iVar7;
          unaff_r7 = iVar6;
        }
        in_stack_00000034 = *(undefined4 *)(iVar2 + 0x40);
        in_stack_00000038 = *(undefined4 *)(iVar2 + 0x44);
        in_stack_0000003c = *(int *)(iVar2 + 0x48);
        in_stack_00000040 = *(undefined4 *)(iVar2 + 0x4c);
        in_stack_00000044 = *(undefined4 *)(iVar2 + 0x50);
        in_stack_0000002c = *(undefined4 *)(iVar6 + 0x38);
        *(undefined4 *)(iVar2 + 0x3c) = 0;
        *(undefined4 *)(iVar2 + 0x40) = 0;
        *(undefined4 *)(iVar2 + 0x44) = 0;
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x4c) = 0;
        *(undefined4 *)(iVar2 + 0x50) = 0;
        in_stack_00000048 = *(undefined4 *)(iVar6 + 0x54);
        iVar2 = unaff_r10;
        in_stack_00000024 = iVar1;
        if (0 < iVar5) {
          do {
            iVar1 = *(int *)(unaff_r7 + 0x2c);
            unaff_r10 = iVar2 + -0x2c;
            iVar3 = *(int *)(iVar2 + -0x58);
            if (*(int *)(iVar1 + -4) < 0) {
              *(undefined4 *)(iVar1 + -4) = 0;
            }
            if (*(int *)(iVar3 + -4) < 0) {
              *(undefined4 *)(iVar3 + -4) = 0;
            }
            *(int *)(unaff_r7 + 0x2c) = iVar3;
            *(int *)(iVar2 + -0x58) = iVar1;
            *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar2 + -0x54);
            *(undefined4 *)(iVar2 + -0x18) = 0;
            *(undefined4 *)(iVar2 + -0x14) = 0;
            *(undefined4 *)(iVar2 + -0x24) = *(undefined4 *)(iVar2 + -0x50);
            *(undefined4 *)(iVar2 + -0x20) = *(undefined4 *)(iVar2 + -0x4c);
            iVar1 = *(int *)(iVar2 + -0x1c);
            *(undefined4 *)(iVar2 + -0x1c) = 0;
            *(undefined4 *)(iVar2 + -0x1c) = *(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)(unaff_r7 + 0x10) = 0;
            uVar4 = *(undefined4 *)(iVar2 + -0x18);
            *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_r7 + 0x14);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
            uVar4 = *(undefined4 *)(iVar2 + -0x14);
            *(undefined4 *)(iVar2 + -0x14) = *(undefined4 *)(unaff_r7 + 0x18);
            *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
            if (iVar1 != 0) {
              FUN_001b5a48();
            }
            *(undefined4 *)(iVar2 + -0xc) = 0;
            *(undefined4 *)(iVar2 + -8) = 0;
            iVar1 = *(int *)(iVar2 + -0x10);
            *(undefined4 *)(iVar2 + -0x10) = 0;
            *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_r7 + 0x1c);
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            uVar4 = *(undefined4 *)(iVar2 + -0xc);
            *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_r7 + 0x20);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
            uVar4 = *(undefined4 *)(iVar2 + -8);
            *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_r7 + 0x24);
            *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
            if (iVar1 != 0) {
              FUN_001b5a48();
            }
            iVar5 = iVar5 + -1;
            unaff_r7 = unaff_r7 + -0x2c;
            *(undefined4 *)(iVar2 + -4) = *(undefined4 *)(iVar2 + -0x30);
            iVar2 = unaff_r10;
          } while (iVar5 != 0);
        }
        FUN_001cea08(param_1,&uStack00000020);
        if (in_stack_0000003c != 0) {
          FUN_001b5a48();
        }
        if (in_stack_00000030 != 0) {
          FUN_001b5a48();
        }
        if ((undefined4 *)(uStack00000020 + -0xc) != puStack0000001c) {
          FUN_001b5b18();
        }
      }
      else {
        FUN_001cf638(iVar8);
      }
      iVar6 = iVar6 + 0x2c;
      iVar8 = iVar8 + 0x2c;
      bVar9 = iStack0000000c != iVar7;
      iStack00000008 = iStack00000008 + 0x2c;
      iVar7 = iVar7 + 0x2c;
      iStack00000004 = iStack00000004 + 0x2c;
    } while (bVar9);
  }
  return;
}

