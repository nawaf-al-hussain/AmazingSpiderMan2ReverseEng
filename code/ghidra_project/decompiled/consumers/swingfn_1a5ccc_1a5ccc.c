// libtasm2.so swingfn_1a5ccc @ 0x1a5ccc

void swingfn_1a5ccc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r4;
  int iVar12;
  int unaff_r6;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined *unaff_r7;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int iVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined4 uVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  undefined4 uVar33;
  undefined4 *puStack00000000;
  undefined4 *puStack00000008;
  undefined4 *puStack0000000c;
  undefined4 *puStack00000010;
  undefined4 *puStack00000014;
  undefined4 *puStack00000018;
  undefined4 *puStack0000001c;
  int in_stack_00000024;
  undefined4 *in_stack_00000038;
  undefined4 in_stack_0000007c;
  undefined4 *puStack00000080;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  
  if (param_4 * ((int)param_3 - (int)unaff_r4 >> 4) != 0) {
    *(undefined4 **)(unaff_r6 + 8) = unaff_r4;
    param_3 = unaff_r4;
  }
  if (&DAT_013b13b1 < unaff_r7) {
                    /* WARNING: Subroutine does not return */
    FUN_01135ca4("vector::reserve");
  }
  if ((undefined *)((*(int *)(in_stack_00000024 + 0xc) - (int)unaff_r4 >> 4) * -0x3b13b13b) <
      unaff_r7) {
    if (unaff_r7 == (undefined *)0x0) {
      puStack00000080 = in_stack_00000038;
      puVar24 = in_stack_00000038;
      puVar10 = unaff_r4;
    }
    else {
      puStack00000080 = (undefined4 *)((int)unaff_r7 * 0xd0);
      puVar24 = operator_new((uint)puStack00000080);
      puVar10 = *(undefined4 **)(in_stack_00000024 + 4);
    }
    if (unaff_r4 != param_3) {
      puVar11 = unaff_r4 + 3;
      puVar14 = puVar24 + 3;
      puVar18 = unaff_r4 + 0xf;
      puVar21 = puVar24 + 0xf;
      puVar31 = unaff_r4 + 0x27;
      puVar25 = unaff_r4 + 0x1b;
      puVar27 = puVar24 + 0x1b;
      puVar3 = puVar24 + 0x27;
      puVar7 = puVar24;
      puVar29 = puVar31;
      puVar32 = unaff_r4;
      puStack00000000 = puVar27;
      puStack00000008 = puVar11;
      puStack0000000c = puVar14;
      puStack00000010 = puVar18;
      puStack00000014 = puVar21;
      puStack00000018 = puVar25;
      puStack0000001c = puVar3;
      do {
        if (puVar7 != (undefined4 *)0x0) {
          iVar1 = (int)puVar32 - (int)unaff_r4;
          iVar12 = (int)puVar7 - (int)puVar24;
          puVar19 = (undefined4 *)(iVar1 + (int)puVar11);
          *puVar7 = *puVar32;
          puVar15 = (undefined4 *)(iVar12 + (int)puVar14);
          puVar4 = (undefined4 *)((int)unaff_r4 + iVar1 + 0x18);
          puVar28 = (undefined4 *)((int)puVar24 + iVar12 + 0x18);
          puVar7[1] = puVar32[1];
          puVar22 = (undefined4 *)((int)unaff_r4 + iVar1 + 0x24);
          puVar7[2] = puVar32[2];
          *puVar15 = *puVar19;
          puVar15[1] = puVar19[1];
          puVar15[2] = puVar19[2];
          puVar15 = (undefined4 *)((int)puVar24 + iVar12 + 0x24);
          *puVar28 = *puVar4;
          puVar28[1] = puVar4[1];
          puVar28[2] = puVar4[2];
          puVar28 = (undefined4 *)(iVar1 + (int)puVar18);
          *puVar15 = *puVar22;
          puVar15[1] = puVar22[1];
          puVar15[2] = puVar22[2];
          puVar22 = (undefined4 *)(iVar12 + (int)puVar21);
          puVar19 = (undefined4 *)((int)unaff_r4 + iVar1 + 0x48);
          *(undefined4 *)((int)puVar14 + (int)puStack0000000c + (0x18 - (int)puVar24)) =
               *(undefined4 *)((int)puVar11 + (int)puStack00000008 + (0x18 - (int)unaff_r4));
          *(undefined4 *)((int)puVar14 + (int)puStack0000000c + (0x1c - (int)puVar24)) =
               *(undefined4 *)((int)puVar11 + (int)puStack00000008 + (0x1c - (int)unaff_r4));
          *(undefined4 *)((int)puVar14 + (int)puStack0000000c + (0x20 - (int)puVar24)) =
               *(undefined4 *)((int)puVar11 + (int)puStack00000008 + (0x20 - (int)unaff_r4));
          puVar15 = (undefined4 *)((int)puVar24 + iVar12 + 0x48);
          puVar4 = (undefined4 *)((int)unaff_r4 + iVar1 + 0x54);
          *puVar22 = *puVar28;
          puVar22[1] = puVar28[1];
          puVar22[2] = puVar28[2];
          puVar22 = (undefined4 *)((int)puVar24 + iVar12 + 0x54);
          *puVar15 = *puVar19;
          puVar15[1] = puVar19[1];
          puVar15[2] = puVar19[2];
          puVar15 = (undefined4 *)(iVar1 + (int)puVar25);
          *puVar22 = *puVar4;
          puVar22[1] = puVar4[1];
          puVar22[2] = puVar4[2];
          puVar4 = (undefined4 *)(iVar12 + (int)puVar27);
          puVar28 = (undefined4 *)((int)unaff_r4 + iVar1 + 0x78);
          *(undefined4 *)((int)puVar21 + (int)puStack00000014 + (-0x18 - (int)puVar24)) =
               *(undefined4 *)((int)puVar18 + (int)puStack00000010 + (-0x18 - (int)unaff_r4));
          *(undefined4 *)((int)puVar21 + (int)puStack00000014 + (-0x14 - (int)puVar24)) =
               *(undefined4 *)((int)puVar18 + (int)puStack00000010 + (-0x14 - (int)unaff_r4));
          *(undefined4 *)((int)puVar21 + (int)puStack00000014 + (-0x10 - (int)puVar24)) =
               *(undefined4 *)((int)puVar18 + (int)puStack00000010 + (-0x10 - (int)unaff_r4));
          puVar22 = (undefined4 *)((int)puVar24 + iVar12 + 0x78);
          puVar19 = (undefined4 *)((int)unaff_r4 + iVar1 + 0x84);
          *puVar4 = *puVar15;
          puVar4[1] = puVar15[1];
          puVar4[2] = puVar15[2];
          puVar4 = (undefined4 *)((int)puVar24 + iVar12 + 0x84);
          *puVar22 = *puVar28;
          puVar22[1] = puVar28[1];
          puVar22[2] = puVar28[2];
          puVar23 = (undefined4 *)(iVar1 + (int)puVar31);
          *puVar4 = *puVar19;
          puVar4[1] = puVar19[1];
          puVar4[2] = puVar19[2];
          puVar22 = (undefined4 *)((int)unaff_r4 + iVar1 + 0xa8);
          puVar28 = (undefined4 *)(iVar12 + (int)puVar3);
          *(undefined4 *)((int)puVar27 + (int)puStack00000000 + (-0x48 - (int)puVar24)) =
               *(undefined4 *)((int)puVar25 + (int)puStack00000018 + (-0x48 - (int)unaff_r4));
          *(undefined4 *)((int)puVar27 + (int)puStack00000000 + (-0x44 - (int)puVar24)) =
               *(undefined4 *)((int)puVar25 + (int)puStack00000018 + (-0x44 - (int)unaff_r4));
          *(undefined4 *)((int)puVar27 + (int)puStack00000000 + (-0x40 - (int)puVar24)) =
               *(undefined4 *)((int)puVar25 + (int)puStack00000018 + (-0x40 - (int)unaff_r4));
          puVar15 = (undefined4 *)((int)unaff_r4 + iVar1 + 0xb4);
          puVar4 = (undefined4 *)((int)puVar24 + iVar12 + 0xa8);
          *puVar28 = *puVar23;
          puVar19 = (undefined4 *)((int)puVar24 + iVar12 + 0xb4);
          puVar28[1] = puVar23[1];
          puVar28[2] = puVar23[2];
          *puVar4 = *puVar22;
          puVar4[1] = puVar22[1];
          puVar4[2] = puVar22[2];
          *puVar19 = *puVar15;
          puVar19[1] = puVar15[1];
          puVar19[2] = puVar15[2];
          *(undefined4 *)((int)puVar3 + (int)puStack0000001c + (-0x78 - (int)puVar24)) =
               *(undefined4 *)((int)puVar31 + (int)puVar29 + (-0x78 - (int)unaff_r4));
          *(undefined4 *)((int)puVar3 + (int)puStack0000001c + (-0x74 - (int)puVar24)) =
               *(undefined4 *)((int)puVar31 + (int)puVar29 + (-0x74 - (int)unaff_r4));
          *(undefined4 *)((int)puVar3 + (int)puStack0000001c + (-0x70 - (int)puVar24)) =
               *(undefined4 *)((int)puVar31 + (int)puVar29 + (-0x70 - (int)unaff_r4));
          puVar7[0x33] = puVar32[0x33];
        }
        puVar32 = puVar32 + 0x34;
        puVar7 = puVar7 + 0x34;
        puVar29 = puVar29 + 0x34;
        puStack00000008 = puStack00000008 + 0x34;
        puStack0000000c = puStack0000000c + 0x34;
        puStack00000010 = puStack00000010 + 0x34;
        puStack00000014 = puStack00000014 + 0x34;
        puStack00000018 = puStack00000018 + 0x34;
        puStack00000000 = puStack00000000 + 0x34;
        puStack0000001c = puStack0000001c + 0x34;
      } while (puVar32 != param_3);
    }
    if (puVar10 != (undefined4 *)0x0) {
      operator_delete(puVar10);
    }
    *(undefined4 **)(in_stack_00000024 + 4) = puVar24;
    *(int *)(in_stack_00000024 + 0xc) = (int)puVar24 + (int)puStack00000080;
    *(undefined4 **)(in_stack_00000024 + 8) = puVar24;
  }
  if (in_stack_00000038 != (undefined4 *)0x0) {
    puVar24 = (undefined4 *)0x0;
    do {
      while( true ) {
        iVar1 = (**(code **)(**(int **)(in_stack_00000024 + 0x5c) + 0x28))
                          (*(int **)(in_stack_00000024 + 0x5c),puVar24);
        iVar20 = *(int *)(iVar1 + 0x318);
        iVar16 = *(int *)(iVar1 + 0x310);
        iVar12 = *(int *)(iVar1 + 0x314);
        if (iVar20 != 0) break;
LAB_001a5d4c:
        puVar24 = (undefined4 *)((int)puVar24 + 1);
        if (in_stack_00000038 == puVar24) {
          return;
        }
      }
      iVar13 = *(int *)(in_stack_00000024 + 8);
      uVar8 = (iVar13 - *(int *)(in_stack_00000024 + 4) >> 4) * -0x3b13b13b;
      uVar5 = uVar8 + 1;
      if (uVar8 < uVar5) {
        FUN_001a53ec(in_stack_0000007c,1);
        iVar13 = *(int *)(in_stack_00000024 + 8);
      }
      else if (uVar5 < uVar8) {
        iVar13 = uVar5 * 0xd0 + *(int *)(in_stack_00000024 + 4);
        *(int *)(in_stack_00000024 + 8) = iVar13;
      }
      piVar2 = *(int **)(iVar16 + 0xfc);
      uVar9 = *(undefined4 *)(iVar12 + 0xfc);
      *(int *)(iVar13 + -200) = iVar20;
      *(int **)(iVar13 + -0xd0) = piVar2;
      *(undefined4 *)(iVar13 + -0xcc) = uVar9;
      if (iVar20 < 1) goto LAB_001a5d4c;
      iVar26 = 0;
      puVar10 = (undefined4 *)(iVar1 + 0x58);
      iVar12 = iVar13;
      puVar7 = (undefined4 *)(iVar1 + 0x48);
      iVar16 = iVar13 + -0xd0;
      puVar29 = (undefined4 *)(iVar1 + 0x38);
      puStack00000008 = (undefined4 *)(iVar1 + 0x50);
      puStack0000000c = (undefined4 *)(iVar1 + 0x40);
      puStack00000010 = (undefined4 *)(iVar1 + 0x44);
      puStack00000014 = (undefined4 *)(iVar1 + 0x34);
      puStack00000018 = (undefined4 *)(iVar1 + 0x30);
      puStack0000001c = (undefined4 *)(iVar1 + 0x54);
      while( true ) {
        iVar26 = iVar26 + 1;
        uVar9 = *puStack0000000c;
        uVar30 = *puVar7;
        *(undefined4 *)(iVar12 + -0xc0) = *puStack00000010;
        *(undefined4 *)(iVar12 + -0xbc) = uVar30;
        *(undefined4 *)(iVar12 + -0xc4) = uVar9;
        uVar9 = *puStack00000018;
        iVar17 = (iVar16 - iVar13) + iVar13 + -0xd0;
        iVar16 = iVar16 + 0x30;
        uVar30 = *puVar29;
        *(undefined4 *)(iVar12 + -0xb4) = *puStack00000014;
        *(undefined4 *)(iVar12 + -0xb0) = uVar30;
        *(undefined4 *)(iVar12 + -0xb8) = uVar9;
        uVar9 = *puStack00000008;
        uVar30 = *puStack0000001c;
        *(undefined4 *)(iVar12 + -0xa4) = *puVar10;
        uVar33 = *(undefined4 *)(iVar1 + 0x60);
        *(undefined4 *)(iVar12 + -0xac) = uVar9;
        uStack00000088 = *(undefined4 *)(iVar1 + 0x70);
        iVar6 = *piVar2;
        *(undefined4 *)(iVar12 + -0xa8) = uVar30;
        in_stack_0000008c = *(undefined4 *)(iVar1 + 0x78);
        *(undefined4 *)(iVar17 + 0x100) = uVar33;
        piVar2 = (int *)(**(code **)(iVar6 + 0x30))();
        uVar9 = (**(code **)(*piVar2 + 8))(piVar2,&uStack00000088);
        *(undefined4 *)(iVar17 + 0x104) = uVar9;
        uStack00000090 = *(undefined4 *)(iVar1 + 0x74);
        in_stack_00000094 = *(undefined4 *)(iVar1 + 0x7c);
        piVar2 = (int *)(**(code **)(**(int **)(iVar13 + -0xcc) + 0x30))();
        uVar9 = (**(code **)(*piVar2 + 8))(piVar2,&uStack00000090);
        *(undefined4 *)(iVar17 + 0x108) = uVar9;
        if (iVar26 == iVar20) break;
        piVar2 = *(int **)(iVar13 + -0xd0);
        puVar10 = puVar10 + 0x30;
        iVar12 = iVar12 + 0x30;
        iVar1 = iVar1 + 0xc0;
        puVar7 = puVar7 + 0x30;
        puVar29 = puVar29 + 0x30;
        puStack00000008 = puStack00000008 + 0x30;
        puStack0000000c = puStack0000000c + 0x30;
        puStack00000010 = puStack00000010 + 0x30;
        puStack00000014 = puStack00000014 + 0x30;
        puStack00000018 = puStack00000018 + 0x30;
        puStack0000001c = puStack0000001c + 0x30;
      }
      puVar24 = (undefined4 *)((int)puVar24 + 1);
    } while (in_stack_00000038 != puVar24);
  }
  return;
}

