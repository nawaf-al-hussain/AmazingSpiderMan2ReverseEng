// libtasm2.so swingfn_1a63c4 @ 0x1a63c4

void swingfn_1a63c4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r6;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *unaff_r7;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int unaff_r8;
  int iVar17;
  undefined4 *unaff_r9;
  int iVar18;
  undefined4 *puVar19;
  int unaff_r11;
  undefined4 uVar20;
  undefined4 *in_r12;
  undefined4 uVar21;
  undefined1 in_ZR;
  undefined4 *puStack0000000c;
  undefined4 *puStack00000010;
  undefined4 *puStack00000014;
  undefined4 *puStack00000018;
  undefined4 *puStack0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  undefined4 *in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  undefined4 in_stack_0000007c;
  int in_stack_00000080;
  void *in_stack_00000084;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  
  while( true ) {
    unaff_r8 = unaff_r8 + 0xd0;
    unaff_r9 = unaff_r9 + 0x34;
    if ((bool)in_ZR) break;
    if (param_2 != (undefined4 *)0x0) {
      puVar13 = (undefined4 *)((int)in_r12 + (in_stack_00000044 - unaff_r4));
      *param_2 = *in_r12;
      puVar10 = (undefined4 *)((int)param_2 + (in_stack_00000020 - unaff_r5));
      puVar3 = (undefined4 *)((int)in_r12 + (in_stack_0000004c - unaff_r4));
      puVar19 = (undefined4 *)((int)param_2 + (in_stack_00000050 - unaff_r5));
      param_2[1] = in_r12[1];
      puVar15 = (undefined4 *)((int)in_r12 + (in_stack_00000054 - unaff_r4));
      param_2[2] = in_r12[2];
      *puVar10 = *puVar13;
      puVar10[1] = puVar13[1];
      puVar10[2] = puVar13[2];
      puVar10 = (undefined4 *)((int)param_2 + (in_stack_00000058 - unaff_r5));
      iVar1 = in_stack_00000044 + ((int)param_7 - unaff_r4);
      *puVar19 = *puVar3;
      puVar19[1] = puVar3[1];
      puVar19[2] = puVar3[2];
      iVar17 = in_stack_00000020 - unaff_r5;
      puVar19 = (undefined4 *)((int)in_r12 + (in_stack_00000030 - unaff_r4));
      *puVar10 = *puVar15;
      puVar10[1] = puVar15[1];
      puVar10[2] = puVar15[2];
      puVar15 = (undefined4 *)((int)param_2 + (in_stack_00000034 - unaff_r5));
      puVar13 = (undefined4 *)((int)in_r12 + (in_stack_0000005c - unaff_r4));
      *(undefined4 *)((int)param_3 + iVar17 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
      *(undefined4 *)((int)param_3 + iVar17 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)((int)param_3 + iVar17 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
      puVar10 = (undefined4 *)((int)param_2 + (in_stack_00000060 - unaff_r5));
      puVar3 = (undefined4 *)((int)in_r12 + (in_stack_00000064 - unaff_r4));
      *puVar15 = *puVar19;
      puVar15[1] = puVar19[1];
      puVar15[2] = puVar19[2];
      puVar15 = (undefined4 *)((int)param_2 + (in_stack_00000068 - unaff_r5));
      iVar17 = in_stack_00000030 - unaff_r4;
      *puVar10 = *puVar13;
      puVar10[1] = puVar13[1];
      puVar10[2] = puVar13[2];
      iVar1 = in_stack_00000034 - unaff_r5;
      puVar10 = (undefined4 *)((int)in_r12 + (in_stack_0000003c - unaff_r4));
      *puVar15 = *puVar3;
      puVar15[1] = puVar3[1];
      puVar15[2] = puVar3[2];
      puVar3 = (undefined4 *)((int)param_2 + (in_stack_00000040 - unaff_r5));
      puVar19 = (undefined4 *)((int)in_r12 + (in_stack_0000006c - unaff_r4));
      *(undefined4 *)((int)unaff_r6 + iVar1 + -0x18) =
           *(undefined4 *)((int)param_4 + iVar17 + -0x18);
      *(undefined4 *)((int)unaff_r6 + iVar1 + -0x14) =
           *(undefined4 *)((int)param_4 + iVar17 + -0x14);
      *(undefined4 *)((int)unaff_r6 + iVar1 + -0x10) =
           *(undefined4 *)((int)param_4 + iVar17 + -0x10);
      puVar15 = (undefined4 *)((int)param_2 + (in_stack_00000070 - unaff_r5));
      puVar13 = (undefined4 *)((int)in_r12 + (in_stack_00000074 - unaff_r4));
      *puVar3 = *puVar10;
      puVar3[1] = puVar10[1];
      puVar3[2] = puVar10[2];
      puVar3 = (undefined4 *)((int)param_2 + (in_stack_00000078 - unaff_r5));
      iVar17 = in_stack_0000003c - unaff_r4;
      *puVar15 = *puVar19;
      puVar15[1] = puVar19[1];
      puVar15[2] = puVar19[2];
      iVar1 = in_stack_00000040 + (unaff_r8 - unaff_r5);
      puVar16 = (undefined4 *)((int)in_r12 + (in_stack_00000028 - unaff_r4));
      *puVar3 = *puVar13;
      puVar3[1] = puVar13[1];
      puVar3[2] = puVar13[2];
      puVar15 = in_r12 + 0x2a;
      puVar19 = (undefined4 *)((int)param_2 + (in_stack_0000002c - unaff_r5));
      *(undefined4 *)(iVar1 + -0x48) = *(undefined4 *)((int)unaff_r7 + iVar17 + -0x48);
      *(undefined4 *)(iVar1 + -0x44) = *(undefined4 *)((int)unaff_r7 + iVar17 + -0x44);
      *(undefined4 *)(iVar1 + -0x40) = *(undefined4 *)((int)unaff_r7 + iVar17 + -0x40);
      puVar10 = in_r12 + 0x2d;
      puVar3 = param_2 + 0x2a;
      *puVar19 = *puVar16;
      puVar13 = param_2 + 0x2d;
      puVar19[1] = puVar16[1];
      puVar19[2] = puVar16[2];
      iVar1 = in_stack_00000028 + (unaff_r11 - unaff_r4);
      *puVar3 = *puVar15;
      iVar17 = in_stack_0000002c - unaff_r5;
      puVar3[1] = puVar15[1];
      puVar3[2] = puVar15[2];
      *puVar13 = *puVar10;
      puVar13[1] = puVar10[1];
      puVar13[2] = puVar10[2];
      *(undefined4 *)((int)unaff_r9 + iVar17 + -0x78) = *(undefined4 *)(iVar1 + -0x78);
      *(undefined4 *)((int)unaff_r9 + iVar17 + -0x74) = *(undefined4 *)(iVar1 + -0x74);
      *(undefined4 *)((int)unaff_r9 + iVar17 + -0x70) = *(undefined4 *)(iVar1 + -0x70);
      param_2[0x33] = in_r12[0x33];
    }
    in_r12 = in_r12 + 0x34;
    param_2 = param_2 + 0x34;
    unaff_r11 = unaff_r11 + 0xd0;
    in_ZR = in_r12 == in_stack_00000048;
    param_7 = (undefined4 *)((int)param_7 + 0xd0);
    param_3 = param_3 + 0x34;
    param_4 = param_4 + 0x34;
    unaff_r6 = unaff_r6 + 0x34;
    unaff_r7 = unaff_r7 + 0x34;
  }
  param_5 = unaff_r8;
  puStack0000000c = param_3;
  puStack00000010 = param_4;
  puStack00000014 = unaff_r6;
  puStack00000018 = unaff_r7;
  puStack0000001c = unaff_r9;
  if (in_stack_00000084 != (void *)0x0) {
    operator_delete(in_stack_00000084);
  }
  *(int *)(in_stack_00000024 + 4) = unaff_r5;
  *(int *)(in_stack_00000024 + 0xc) = unaff_r5 + in_stack_00000080;
  *(int *)(in_stack_00000024 + 8) = unaff_r5;
  if (in_stack_00000038 != 0) {
    iVar17 = 0;
    do {
      while( true ) {
        iVar1 = (**(code **)(**(int **)(in_stack_00000024 + 0x5c) + 0x28))
                          (*(int **)(in_stack_00000024 + 0x5c),iVar17);
        iVar14 = *(int *)(iVar1 + 0x318);
        iVar11 = *(int *)(iVar1 + 0x310);
        iVar8 = *(int *)(iVar1 + 0x314);
        if (iVar14 != 0) break;
LAB_001a5d4c:
        iVar17 = iVar17 + 1;
        if (in_stack_00000038 == iVar17) {
          return;
        }
      }
      iVar9 = *(int *)(in_stack_00000024 + 8);
      uVar6 = (iVar9 - *(int *)(in_stack_00000024 + 4) >> 4) * -0x3b13b13b;
      uVar4 = uVar6 + 1;
      if (uVar6 < uVar4) {
        FUN_001a53ec(in_stack_0000007c,1);
        iVar9 = *(int *)(in_stack_00000024 + 8);
      }
      else if (uVar4 < uVar6) {
        iVar9 = uVar4 * 0xd0 + *(int *)(in_stack_00000024 + 4);
        *(int *)(in_stack_00000024 + 8) = iVar9;
      }
      piVar2 = *(int **)(iVar11 + 0xfc);
      uVar7 = *(undefined4 *)(iVar8 + 0xfc);
      *(int *)(iVar9 + -200) = iVar14;
      *(int **)(iVar9 + -0xd0) = piVar2;
      *(undefined4 *)(iVar9 + -0xcc) = uVar7;
      if (iVar14 < 1) goto LAB_001a5d4c;
      puStack00000010 = (undefined4 *)(iVar1 + 0x44);
      puStack00000018 = (undefined4 *)(iVar1 + 0x30);
      puStack0000001c = (undefined4 *)(iVar1 + 0x54);
      puStack0000000c = (undefined4 *)(iVar1 + 0x40);
      iVar18 = 0;
      puStack00000014 = (undefined4 *)(iVar1 + 0x34);
      puVar3 = (undefined4 *)(iVar1 + 0x58);
      iVar8 = iVar9;
      puVar10 = (undefined4 *)(iVar1 + 0x48);
      iVar11 = iVar9 + -0xd0;
      puVar13 = (undefined4 *)(iVar1 + 0x38);
      param_7 = (undefined4 *)(iVar1 + 0x50);
      while( true ) {
        iVar18 = iVar18 + 1;
        uVar7 = *puStack0000000c;
        uVar20 = *puVar10;
        *(undefined4 *)(iVar8 + -0xc0) = *puStack00000010;
        *(undefined4 *)(iVar8 + -0xbc) = uVar20;
        *(undefined4 *)(iVar8 + -0xc4) = uVar7;
        uVar7 = *puStack00000018;
        iVar12 = (iVar11 - iVar9) + iVar9 + -0xd0;
        iVar11 = iVar11 + 0x30;
        uVar20 = *puVar13;
        *(undefined4 *)(iVar8 + -0xb4) = *puStack00000014;
        *(undefined4 *)(iVar8 + -0xb0) = uVar20;
        *(undefined4 *)(iVar8 + -0xb8) = uVar7;
        uVar7 = *param_7;
        uVar20 = *puStack0000001c;
        *(undefined4 *)(iVar8 + -0xa4) = *puVar3;
        uVar21 = *(undefined4 *)(iVar1 + 0x60);
        *(undefined4 *)(iVar8 + -0xac) = uVar7;
        uStack00000088 = *(undefined4 *)(iVar1 + 0x70);
        iVar5 = *piVar2;
        *(undefined4 *)(iVar8 + -0xa8) = uVar20;
        in_stack_0000008c = *(undefined4 *)(iVar1 + 0x78);
        *(undefined4 *)(iVar12 + 0x100) = uVar21;
        puStack0000000c = puStack0000000c + 0x30;
        puStack00000010 = puStack00000010 + 0x30;
        puStack00000014 = puStack00000014 + 0x30;
        puStack00000018 = puStack00000018 + 0x30;
        puStack0000001c = puStack0000001c + 0x30;
        piVar2 = (int *)(**(code **)(iVar5 + 0x30))();
        uVar7 = (**(code **)(*piVar2 + 8))(piVar2,&uStack00000088);
        *(undefined4 *)(iVar12 + 0x104) = uVar7;
        uStack00000090 = *(undefined4 *)(iVar1 + 0x74);
        in_stack_00000094 = *(undefined4 *)(iVar1 + 0x7c);
        piVar2 = (int *)(**(code **)(**(int **)(iVar9 + -0xcc) + 0x30))();
        uVar7 = (**(code **)(*piVar2 + 8))(piVar2,&uStack00000090);
        *(undefined4 *)(iVar12 + 0x108) = uVar7;
        if (iVar18 == iVar14) break;
        piVar2 = *(int **)(iVar9 + -0xd0);
        puVar3 = puVar3 + 0x30;
        iVar8 = iVar8 + 0x30;
        iVar1 = iVar1 + 0xc0;
        puVar10 = puVar10 + 0x30;
        puVar13 = puVar13 + 0x30;
        param_7 = param_7 + 0x30;
      }
      iVar17 = iVar17 + 1;
    } while (in_stack_00000038 != iVar17);
  }
  return;
}

