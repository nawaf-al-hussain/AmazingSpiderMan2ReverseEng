// libtasm2.so swingfn_1a63fc @ 0x1a63fc

void swingfn_1a63fc(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puStack00000008;
  undefined4 *puStack0000000c;
  undefined4 *puStack00000010;
  undefined4 *puStack00000014;
  undefined4 *puStack00000018;
  undefined4 *puStack0000001c;
  int in_stack_00000024;
  undefined4 *puStack00000030;
  undefined4 *puStack00000034;
  int in_stack_00000038;
  int iStack0000003c;
  undefined4 in_stack_0000007c;
  int in_stack_00000080;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  
  *(int *)(in_stack_00000024 + 4) = unaff_r5;
  *(int *)(in_stack_00000024 + 0xc) = unaff_r5 + in_stack_00000080;
  *(int *)(in_stack_00000024 + 8) = unaff_r5;
  if (in_stack_00000038 != 0) {
    puStack00000030 = &uStack00000088;
    puStack00000034 = &uStack00000090;
    iVar14 = 0;
    iStack0000003c = -0x3b13b13b;
    do {
      while( true ) {
        iVar1 = (**(code **)(**(int **)(in_stack_00000024 + 0x5c) + 0x28))
                          (*(int **)(in_stack_00000024 + 0x5c),iVar14);
        iVar12 = *(int *)(iVar1 + 0x318);
        iVar10 = *(int *)(iVar1 + 0x310);
        iVar8 = *(int *)(iVar1 + 0x314);
        if (iVar12 != 0) break;
LAB_001a5d4c:
        iVar14 = iVar14 + 1;
        if (in_stack_00000038 == iVar14) {
          return;
        }
      }
      iVar9 = *(int *)(in_stack_00000024 + 8);
      uVar5 = iStack0000003c * (iVar9 - *(int *)(in_stack_00000024 + 4) >> 4);
      uVar3 = uVar5 + 1;
      if (uVar5 < uVar3) {
        FUN_001a53ec(in_stack_0000007c,1);
        iVar9 = *(int *)(in_stack_00000024 + 8);
      }
      else if (uVar3 < uVar5) {
        iVar9 = uVar3 * 0xd0 + *(int *)(in_stack_00000024 + 4);
        *(int *)(in_stack_00000024 + 8) = iVar9;
      }
      piVar2 = *(int **)(iVar10 + 0xfc);
      uVar6 = *(undefined4 *)(iVar8 + 0xfc);
      *(int *)(iVar9 + -200) = iVar12;
      *(int **)(iVar9 + -0xd0) = piVar2;
      *(undefined4 *)(iVar9 + -0xcc) = uVar6;
      if (iVar12 < 1) goto LAB_001a5d4c;
      iVar15 = 0;
      puVar7 = (undefined4 *)(iVar1 + 0x58);
      iVar8 = iVar9;
      puVar13 = (undefined4 *)(iVar1 + 0x48);
      iVar10 = iVar9 + -0xd0;
      puVar16 = (undefined4 *)(iVar1 + 0x38);
      puStack00000008 = (undefined4 *)(iVar1 + 0x50);
      puStack0000000c = (undefined4 *)(iVar1 + 0x40);
      puStack00000010 = (undefined4 *)(iVar1 + 0x44);
      puStack00000014 = (undefined4 *)(iVar1 + 0x34);
      puStack00000018 = (undefined4 *)(iVar1 + 0x30);
      puStack0000001c = (undefined4 *)(iVar1 + 0x54);
      while( true ) {
        iVar15 = iVar15 + 1;
        uVar6 = *puStack0000000c;
        uVar17 = *puVar13;
        *(undefined4 *)(iVar8 + -0xc0) = *puStack00000010;
        *(undefined4 *)(iVar8 + -0xbc) = uVar17;
        *(undefined4 *)(iVar8 + -0xc4) = uVar6;
        uVar6 = *puStack00000018;
        iVar11 = (iVar10 - iVar9) + iVar9 + -0xd0;
        iVar10 = iVar10 + 0x30;
        uVar17 = *puVar16;
        *(undefined4 *)(iVar8 + -0xb4) = *puStack00000014;
        *(undefined4 *)(iVar8 + -0xb0) = uVar17;
        *(undefined4 *)(iVar8 + -0xb8) = uVar6;
        uVar6 = *puStack00000008;
        uVar17 = *puStack0000001c;
        *(undefined4 *)(iVar8 + -0xa4) = *puVar7;
        uVar18 = *(undefined4 *)(iVar1 + 0x60);
        *(undefined4 *)(iVar8 + -0xac) = uVar6;
        uStack00000088 = *(undefined4 *)(iVar1 + 0x70);
        iVar4 = *piVar2;
        *(undefined4 *)(iVar8 + -0xa8) = uVar17;
        in_stack_0000008c = *(undefined4 *)(iVar1 + 0x78);
        *(undefined4 *)(iVar11 + 0x100) = uVar18;
        piVar2 = (int *)(**(code **)(iVar4 + 0x30))();
        uVar6 = (**(code **)(*piVar2 + 8))(piVar2,&uStack00000088);
        *(undefined4 *)(iVar11 + 0x104) = uVar6;
        uStack00000090 = *(undefined4 *)(iVar1 + 0x74);
        in_stack_00000094 = *(undefined4 *)(iVar1 + 0x7c);
        piVar2 = (int *)(**(code **)(**(int **)(iVar9 + -0xcc) + 0x30))();
        uVar6 = (**(code **)(*piVar2 + 8))(piVar2,&uStack00000090);
        *(undefined4 *)(iVar11 + 0x108) = uVar6;
        if (iVar15 == iVar12) break;
        piVar2 = *(int **)(iVar9 + -0xd0);
        puVar7 = puVar7 + 0x30;
        iVar8 = iVar8 + 0x30;
        iVar1 = iVar1 + 0xc0;
        puVar13 = puVar13 + 0x30;
        puVar16 = puVar16 + 0x30;
        puStack00000008 = puStack00000008 + 0x30;
        puStack0000000c = puStack0000000c + 0x30;
        puStack00000010 = puStack00000010 + 0x30;
        puStack00000014 = puStack00000014 + 0x30;
        puStack00000018 = puStack00000018 + 0x30;
        puStack0000001c = puStack0000001c + 0x30;
      }
      iVar14 = iVar14 + 1;
    } while (in_stack_00000038 != iVar14);
  }
  return;
}

