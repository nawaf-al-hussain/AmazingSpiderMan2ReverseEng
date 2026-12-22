// libtasm2.so swingfn_1c80fc @ 0x1c80fc

void swingfn_1c80fc(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r8;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int in_stack_00000008;
  undefined4 *puStack0000000c;
  int *in_stack_00000018;
  int in_stack_00000020;
  
  *(undefined4 **)(unaff_r4 + 0x1c) = param_1;
  *(int *)(unaff_r4 + 0x24) = (int)param_1 + unaff_r8;
  *(undefined4 **)(unaff_r4 + 0x20) = param_1;
  puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
  puVar13 = *(undefined4 **)(unaff_r7 + 0x20);
  if (puVar7 != puVar13) {
    puVar1 = puVar7;
    puVar9 = param_1;
    do {
      puVar6 = puVar1 + 1;
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = *puVar1;
      }
      puVar9 = puVar9 + 1;
      puVar1 = puVar6;
    } while (puVar13 != puVar6);
    param_1 = (undefined4 *)((int)param_1 + ((int)puVar13 - (int)(puVar7 + 1) & 0xfffffffcU) + 4);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
  puStack0000000c = (undefined4 *)in_stack_00000018[1];
  puVar7 = (undefined4 *)*in_stack_00000018;
  *(undefined4 **)(unaff_r4 + 0x20) = param_1;
  *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
  if (puStack0000000c != puVar7) {
    iVar4 = unaff_r5 + 0x10;
    puVar1 = puVar7 + 0xb;
    iVar5 = unaff_r5 + 0x1c;
    iVar3 = unaff_r5;
    puVar13 = puVar1;
    iVar8 = iVar5;
    iVar10 = iVar4;
    puVar9 = puVar1;
    while( true ) {
      iVar11 = iVar10 - unaff_r5;
      iVar12 = iVar8 - unaff_r5;
      iVar10 = iVar10 + 0x2c;
      iVar8 = iVar8 + 0x2c;
      if (iVar3 != 0) {
        *(undefined4 *)(in_stack_00000008 + -0x2c) = puVar9[-0xb];
        puVar9[-0xb] = &DAT_0135eddc;
        *(undefined4 *)(in_stack_00000008 + -0x28) = puVar9[-10];
        *(undefined4 *)(iVar3 + 8) = puVar7[2];
        *(undefined4 *)(iVar3 + 0xc) = puVar7[3];
        puVar6 = (undefined4 *)((iVar3 - unaff_r5) + iVar4);
        *puVar6 = 0;
        puVar6[1] = 0;
        *(undefined4 *)(iVar11 + iVar4 + -8) = 0;
        *(undefined4 *)(iVar3 + 0x10) = puVar7[4];
        puVar7[4] = 0;
        uVar2 = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar3 + 0x14) = puVar7[5];
        puVar7[5] = uVar2;
        uVar2 = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar3 + 0x18) = puVar7[6];
        puVar7[6] = uVar2;
        puVar6 = (undefined4 *)((iVar3 - unaff_r5) + iVar5);
        *puVar6 = 0;
        puVar6[1] = 0;
        *(undefined4 *)(iVar12 + iVar5 + -0x14) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = puVar7[7];
        puVar7[7] = 0;
        uVar2 = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar3 + 0x20) = puVar7[8];
        puVar7[8] = uVar2;
        uVar2 = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar3 + 0x24) = puVar7[9];
        puVar7[9] = uVar2;
        *(undefined4 *)(iVar3 + 0x28) = puVar7[10];
      }
      iVar3 = iVar3 + 0x2c;
      puVar9 = puVar9 + 0xb;
      in_stack_00000008 = in_stack_00000008 + 0x2c;
      if (puVar13 == puStack0000000c) break;
      puVar7 = puVar13;
      puVar13 = puVar13 + 0xb;
    }
    puVar7 = (undefined4 *)*in_stack_00000018;
    puVar9 = (undefined4 *)in_stack_00000018[1];
    if (puVar7 == puVar9) {
      puStack0000000c = puVar7;
    }
    in_stack_00000008 =
         unaff_r5 + (((uint)((int)puVar13 - (int)puVar1) >> 2) * 0x3a2e8ba3 & 0x3fffffff) * 0x2c +
         0x58;
    if (puVar7 != puVar9) {
      do {
        if (puVar7[7] != 0) {
          FUN_001b5a48();
        }
        if (puVar7[4] != 0) {
          FUN_001b5a48();
        }
        puVar13 = (undefined4 *)*puVar7;
        puVar7 = puVar7 + 0xb;
        if (puVar13 != &DAT_0135eddc) {
          FUN_001b5b18();
        }
      } while (puVar9 != puVar7);
      puStack0000000c = (undefined4 *)*in_stack_00000018;
    }
  }
  if (puStack0000000c != (undefined4 *)0x0) {
    operator_delete(puStack0000000c);
  }
  *in_stack_00000018 = unaff_r5;
  in_stack_00000018[2] = unaff_r5 + in_stack_00000020;
  in_stack_00000018[1] = in_stack_00000008;
  return;
}

