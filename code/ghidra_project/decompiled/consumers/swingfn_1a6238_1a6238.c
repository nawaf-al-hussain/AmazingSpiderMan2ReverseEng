// libtasm2.so swingfn_1a6238 @ 0x1a6238

void swingfn_1a6238(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                   undefined4 param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
                   undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,int param_13,
                   int param_14,int param_15,int param_16,int param_17,int param_18,int param_19,
                   int param_20,int param_21,int param_22,undefined4 *param_23,int param_24,
                   int param_25,int param_26,int param_27,int param_28,int param_29,int param_30,
                   int param_31,int param_32,int param_33,int param_34,int param_35,
                   undefined4 param_36,int param_37,void *param_38,undefined4 param_39,
                   undefined4 param_40,undefined4 param_41,undefined4 param_42)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  undefined4 *unaff_r6;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *unaff_r8;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *unaff_r10;
  int iVar20;
  int unaff_r11;
  undefined4 uVar21;
  undefined4 *in_r12;
  undefined4 uVar22;
  
  do {
    puVar14 = (undefined4 *)(param_3 + param_34);
    *param_1 = *unaff_r6;
    param_1[1] = unaff_r6[1];
    param_1[2] = unaff_r6[2];
    puVar10 = (undefined4 *)(param_4 + param_35);
    iVar2 = param_20 + ((int)param_11 - unaff_r4);
    *unaff_r8 = *unaff_r10;
    unaff_r8[1] = unaff_r10[1];
    unaff_r8[2] = unaff_r10[2];
    iVar20 = param_21 + (param_5 - unaff_r5);
    puVar17 = (undefined4 *)(param_3 + param_15);
    *puVar10 = *puVar14;
    puVar10[1] = puVar14[1];
    puVar10[2] = puVar14[2];
    puVar11 = (undefined4 *)(param_3 + unaff_r4 + 0xa8);
    puVar15 = (undefined4 *)(param_4 + param_16);
    *(undefined4 *)(iVar20 + -0x48) = *(undefined4 *)(iVar2 + -0x48);
    *(undefined4 *)(iVar20 + -0x44) = *(undefined4 *)(iVar2 + -0x44);
    *(undefined4 *)(iVar20 + -0x40) = *(undefined4 *)(iVar2 + -0x40);
    puVar14 = (undefined4 *)(param_3 + unaff_r4 + 0xb4);
    puVar10 = (undefined4 *)(param_4 + unaff_r5 + 0xa8);
    *puVar15 = *puVar17;
    puVar7 = (undefined4 *)(param_4 + unaff_r5 + 0xb4);
    puVar15[1] = puVar17[1];
    puVar15[2] = puVar17[2];
    iVar20 = param_15 + (unaff_r11 - unaff_r4);
    *puVar10 = *puVar11;
    iVar2 = param_16 + ((int)param_12 - unaff_r5);
    puVar10[1] = puVar11[1];
    puVar10[2] = puVar11[2];
    *puVar7 = *puVar14;
    puVar7[1] = puVar14[1];
    puVar7[2] = puVar14[2];
    *(undefined4 *)(iVar2 + -0x78) = *(undefined4 *)(iVar20 + -0x78);
    *(undefined4 *)(iVar2 + -0x74) = *(undefined4 *)(iVar20 + -0x74);
    *(undefined4 *)(iVar2 + -0x70) = *(undefined4 *)(iVar20 + -0x70);
    param_2[0x33] = in_r12[0x33];
    do {
      puVar14 = in_r12;
      puVar10 = param_2;
      in_r12 = puVar14 + 0x34;
      param_2 = puVar10 + 0x34;
      unaff_r11 = unaff_r11 + 0xd0;
      param_7 = (undefined4 *)((int)param_7 + 0xd0);
      param_8 = (undefined4 *)((int)param_8 + 0xd0);
      param_9 = (undefined4 *)((int)param_9 + 0xd0);
      param_10 = (undefined4 *)((int)param_10 + 0xd0);
      param_11 = (undefined4 *)((int)param_11 + 0xd0);
      param_5 = param_5 + 0xd0;
      param_12 = (undefined4 *)((int)param_12 + 0xd0);
      if (in_r12 == param_23) {
        if (param_38 != (void *)0x0) {
          operator_delete(param_38);
        }
        *(int *)(param_14 + 4) = unaff_r5;
        *(int *)(param_14 + 0xc) = unaff_r5 + param_37;
        *(int *)(param_14 + 8) = unaff_r5;
        if (param_19 != 0) {
          iVar2 = 0;
          do {
            iVar20 = (**(code **)(**(int **)(param_14 + 0x5c) + 0x28))
                               (*(int **)(param_14 + 0x5c),iVar2);
            iVar16 = *(int *)(iVar20 + 0x318);
            iVar12 = *(int *)(iVar20 + 0x310);
            iVar8 = *(int *)(iVar20 + 0x314);
            if (iVar16 != 0) {
              iVar9 = *(int *)(param_14 + 8);
              uVar5 = (iVar9 - *(int *)(param_14 + 4) >> 4) * -0x3b13b13b;
              uVar3 = uVar5 + 1;
              if (uVar5 < uVar3) {
                FUN_001a53ec(param_36,1);
                iVar9 = *(int *)(param_14 + 8);
              }
              else if (uVar3 < uVar5) {
                iVar9 = uVar3 * 0xd0 + *(int *)(param_14 + 4);
                *(int *)(param_14 + 8) = iVar9;
              }
              piVar1 = *(int **)(iVar12 + 0xfc);
              uVar6 = *(undefined4 *)(iVar8 + 0xfc);
              *(int *)(iVar9 + -200) = iVar16;
              *(int **)(iVar9 + -0xd0) = piVar1;
              *(undefined4 *)(iVar9 + -0xcc) = uVar6;
              if (0 < iVar16) {
                iVar18 = 0;
                puVar10 = (undefined4 *)(iVar20 + 0x58);
                iVar8 = iVar9;
                puVar14 = (undefined4 *)(iVar20 + 0x48);
                iVar12 = iVar9 + -0xd0;
                puVar7 = (undefined4 *)(iVar20 + 0x38);
                param_7 = (undefined4 *)(iVar20 + 0x50);
                param_8 = (undefined4 *)(iVar20 + 0x40);
                param_9 = (undefined4 *)(iVar20 + 0x44);
                param_10 = (undefined4 *)(iVar20 + 0x34);
                param_11 = (undefined4 *)(iVar20 + 0x30);
                param_12 = (undefined4 *)(iVar20 + 0x54);
                while( true ) {
                  iVar18 = iVar18 + 1;
                  uVar6 = *param_8;
                  uVar21 = *puVar14;
                  *(undefined4 *)(iVar8 + -0xc0) = *param_9;
                  *(undefined4 *)(iVar8 + -0xbc) = uVar21;
                  *(undefined4 *)(iVar8 + -0xc4) = uVar6;
                  uVar6 = *param_11;
                  iVar13 = (iVar12 - iVar9) + iVar9 + -0xd0;
                  iVar12 = iVar12 + 0x30;
                  uVar21 = *puVar7;
                  *(undefined4 *)(iVar8 + -0xb4) = *param_10;
                  *(undefined4 *)(iVar8 + -0xb0) = uVar21;
                  *(undefined4 *)(iVar8 + -0xb8) = uVar6;
                  uVar6 = *param_7;
                  uVar21 = *param_12;
                  *(undefined4 *)(iVar8 + -0xa4) = *puVar10;
                  uVar22 = *(undefined4 *)(iVar20 + 0x60);
                  *(undefined4 *)(iVar8 + -0xac) = uVar6;
                  param_39 = *(undefined4 *)(iVar20 + 0x70);
                  iVar4 = *piVar1;
                  *(undefined4 *)(iVar8 + -0xa8) = uVar21;
                  param_40 = *(undefined4 *)(iVar20 + 0x78);
                  *(undefined4 *)(iVar13 + 0x100) = uVar22;
                  piVar1 = (int *)(**(code **)(iVar4 + 0x30))();
                  uVar6 = (**(code **)(*piVar1 + 8))(piVar1,&param_39);
                  *(undefined4 *)(iVar13 + 0x104) = uVar6;
                  param_41 = *(undefined4 *)(iVar20 + 0x74);
                  param_42 = *(undefined4 *)(iVar20 + 0x7c);
                  piVar1 = (int *)(**(code **)(**(int **)(iVar9 + -0xcc) + 0x30))();
                  uVar6 = (**(code **)(*piVar1 + 8))(piVar1,&param_41);
                  *(undefined4 *)(iVar13 + 0x108) = uVar6;
                  if (iVar18 == iVar16) break;
                  piVar1 = *(int **)(iVar9 + -0xd0);
                  puVar10 = puVar10 + 0x30;
                  iVar8 = iVar8 + 0x30;
                  iVar20 = iVar20 + 0xc0;
                  puVar14 = puVar14 + 0x30;
                  puVar7 = puVar7 + 0x30;
                  param_7 = param_7 + 0x30;
                  param_8 = param_8 + 0x30;
                  param_9 = param_9 + 0x30;
                  param_10 = param_10 + 0x30;
                  param_11 = param_11 + 0x30;
                  param_12 = param_12 + 0x30;
                }
              }
            }
            iVar2 = iVar2 + 1;
          } while (param_19 != iVar2);
        }
        return;
      }
    } while (param_2 == (undefined4 *)0x0);
    param_3 = (int)in_r12 - unaff_r4;
    param_4 = (int)param_2 - unaff_r5;
    puVar15 = (undefined4 *)(param_3 + param_22);
    *param_2 = *in_r12;
    puVar11 = (undefined4 *)(param_4 + param_13);
    puVar7 = (undefined4 *)(param_3 + param_24);
    puVar19 = (undefined4 *)(param_4 + param_25);
    puVar10[0x35] = puVar14[0x35];
    puVar17 = (undefined4 *)(param_3 + param_26);
    puVar10[0x36] = puVar14[0x36];
    *puVar11 = *puVar15;
    puVar11[1] = puVar15[1];
    puVar11[2] = puVar15[2];
    puVar10 = (undefined4 *)(param_4 + param_27);
    iVar20 = param_22 + ((int)param_7 - unaff_r4);
    *puVar19 = *puVar7;
    puVar19[1] = puVar7[1];
    puVar19[2] = puVar7[2];
    iVar2 = param_13 + ((int)param_8 - unaff_r5);
    puVar15 = (undefined4 *)(param_3 + param_17);
    *puVar10 = *puVar17;
    puVar10[1] = puVar17[1];
    puVar10[2] = puVar17[2];
    puVar11 = (undefined4 *)(param_4 + param_18);
    puVar7 = (undefined4 *)(param_3 + param_28);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar20 + 0x18);
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar20 + 0x1c);
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar20 + 0x20);
    puVar14 = (undefined4 *)(param_4 + param_29);
    puVar10 = (undefined4 *)(param_3 + param_30);
    *puVar11 = *puVar15;
    puVar11[1] = puVar15[1];
    puVar11[2] = puVar15[2];
    puVar11 = (undefined4 *)(param_4 + param_31);
    iVar20 = param_17 + ((int)param_9 - unaff_r4);
    *puVar14 = *puVar7;
    puVar14[1] = puVar7[1];
    puVar14[2] = puVar7[2];
    iVar2 = param_18 + ((int)param_10 - unaff_r5);
    unaff_r6 = (undefined4 *)(param_3 + param_20);
    *puVar11 = *puVar10;
    puVar11[1] = puVar10[1];
    puVar11[2] = puVar10[2];
    param_1 = (undefined4 *)(param_4 + param_21);
    unaff_r10 = (undefined4 *)(param_3 + param_32);
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(iVar20 + -0x18);
    *(undefined4 *)(iVar2 + -0x14) = *(undefined4 *)(iVar20 + -0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(iVar20 + -0x10);
    unaff_r8 = (undefined4 *)(param_4 + param_33);
  } while( true );
}

