// libtasm2.so swingfn_1a5828 @ 0x1a5828

void swingfn_1a5828(void *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
                   int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                   int param_12,int *param_13,int param_14,int param_15,int param_16,int param_17,
                   int param_18,int param_19,int param_20,int param_21,int param_22,
                   undefined4 *param_23,int param_24,int param_25,int param_26,int param_27,
                   int param_28,int param_29,int param_30,int param_31,int param_32,int param_33,
                   int param_34,int param_35,int param_36)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar1;
  undefined4 *unaff_r6;
  undefined4 *puVar2;
  undefined4 *unaff_r7;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r8;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 *puVar7;
  undefined4 *unaff_r11;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *in_r12;
  
  do {
    *unaff_r6 = unaff_r10;
    unaff_r6[1] = unaff_r7[1];
    unaff_r6[2] = unaff_r7[2];
    iVar3 = param_19 + (param_10 - unaff_r4);
    puVar2 = (undefined4 *)(param_3 + param_18);
    *unaff_r11 = *unaff_r5;
    unaff_r11[1] = unaff_r5[1];
    unaff_r11[2] = unaff_r5[2];
    puVar1 = (undefined4 *)(param_4 + param_22);
    puVar8 = (undefined4 *)(param_3 + param_32);
    *(undefined4 *)(iVar3 + -0x18) = *(undefined4 *)(unaff_r8 + -0x18);
    *(undefined4 *)(iVar3 + -0x14) = *(undefined4 *)(unaff_r8 + -0x14);
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(unaff_r8 + -0x10);
    puVar5 = (undefined4 *)(param_4 + param_33);
    puVar4 = (undefined4 *)(param_3 + param_34);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1 = (undefined4 *)(param_4 + param_35);
    iVar3 = param_18 + (param_6 - (int)param_1);
    *puVar5 = *puVar8;
    puVar5[1] = puVar8[1];
    puVar5[2] = puVar8[2];
    iVar9 = param_22 + (unaff_r9 - unaff_r4);
    puVar6 = (undefined4 *)(param_3 + param_20);
    *puVar1 = *puVar4;
    puVar1[1] = puVar4[1];
    puVar1[2] = puVar4[2];
    puVar8 = (undefined4 *)(param_4 + param_15);
    puVar5 = (undefined4 *)((int)param_1 + param_3 + 0xa8);
    *(undefined4 *)(iVar9 + -0x48) = *(undefined4 *)(iVar3 + -0x48);
    *(undefined4 *)(iVar9 + -0x44) = *(undefined4 *)(iVar3 + -0x44);
    *(undefined4 *)(iVar9 + -0x40) = *(undefined4 *)(iVar3 + -0x40);
    puVar1 = (undefined4 *)((int)param_1 + param_3 + 0xb4);
    puVar4 = (undefined4 *)(param_4 + unaff_r4 + 0xa8);
    *puVar8 = *puVar6;
    puVar2 = (undefined4 *)(param_4 + unaff_r4 + 0xb4);
    puVar8[1] = puVar6[1];
    puVar8[2] = puVar6[2];
    iVar9 = param_20 + (param_11 - (int)param_1);
    *puVar4 = *puVar5;
    puVar4[1] = puVar5[1];
    iVar3 = param_15 + (param_12 - unaff_r4);
    puVar4[2] = puVar5[2];
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    *(undefined4 *)(iVar3 + -0x78) = *(undefined4 *)(iVar9 + -0x78);
    *(undefined4 *)(iVar3 + -0x74) = *(undefined4 *)(iVar9 + -0x74);
    *(undefined4 *)(iVar3 + -0x70) = *(undefined4 *)(iVar9 + -0x70);
    in_r12[0x33] = param_2[0x33];
    do {
      puVar2 = in_r12;
      puVar1 = param_2;
      param_2 = puVar1 + 0x34;
      in_r12 = puVar2 + 0x34;
      unaff_r9 = unaff_r9 + 0xd0;
      param_7 = param_7 + 0xd0;
      param_8 = param_8 + 0xd0;
      param_9 = param_9 + 0xd0;
      param_10 = param_10 + 0xd0;
      param_6 = param_6 + 0xd0;
      param_11 = param_11 + 0xd0;
      param_12 = param_12 + 0xd0;
      if (param_2 == param_23) {
        puVar2 = (undefined4 *)
                 (unaff_r4 +
                 (((uint)((int)param_2 - ((int)param_1 + 0xd0)) >> 4) * 0x4ec4ec5 & 0xfffffff) *
                 0xd0 + 0xd0);
        puVar1 = puVar2;
        iVar3 = param_16;
        do {
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            puVar1[6] = 0;
            puVar1[7] = 0;
            puVar1[8] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0;
            puVar1[0xf] = 0;
            puVar1[0x10] = 0;
            puVar1[0x11] = 0;
            puVar1[0x12] = 0;
            puVar1[0x13] = 0;
            puVar1[0x14] = 0;
            puVar1[0x15] = 0;
            puVar1[0x16] = 0;
            puVar1[0x17] = 0;
            puVar1[0x1b] = 0;
            puVar1[0x1c] = 0;
            puVar1[0x1d] = 0;
            puVar1[0x1e] = 0;
            puVar1[0x1f] = 0;
            puVar1[0x20] = 0;
            puVar1[0x21] = 0;
            puVar1[0x22] = 0;
            puVar1[0x23] = 0;
            puVar1[0x27] = 0;
            puVar1[0x28] = 0;
            puVar1[0x29] = 0;
            puVar1[0x2a] = 0;
            puVar1[0x2b] = 0;
            puVar1[0x2c] = 0;
            puVar1[0x2d] = 0;
            puVar1[0x2e] = 0;
            puVar1[0x2f] = 0;
            puVar1[0x33] = 0;
          }
          iVar3 = iVar3 + -1;
          puVar1 = puVar1 + 0x34;
        } while (iVar3 != 0);
        if (param_1 != (void *)0x0) {
          operator_delete(param_1);
        }
        *param_13 = unaff_r4;
        param_13[2] = unaff_r4 + param_36;
        param_13[1] = (int)(puVar2 + param_16 * 0x34);
        return;
      }
    } while (in_r12 == (undefined4 *)0x0);
    param_3 = (int)param_2 - (int)param_1;
    param_4 = (int)in_r12 - unaff_r4;
    puVar8 = (undefined4 *)(param_3 + param_21);
    *in_r12 = *param_2;
    puVar5 = (undefined4 *)(param_4 + param_17);
    puVar4 = (undefined4 *)(param_3 + param_24);
    puVar7 = (undefined4 *)(param_4 + param_25);
    puVar2[0x35] = puVar1[0x35];
    puVar6 = (undefined4 *)(param_3 + param_26);
    puVar2[0x36] = puVar1[0x36];
    *puVar5 = *puVar8;
    puVar5[1] = puVar8[1];
    puVar5[2] = puVar8[2];
    puVar1 = (undefined4 *)(param_4 + param_27);
    iVar9 = param_21 + (param_7 - (int)param_1);
    *puVar7 = *puVar4;
    puVar7[1] = puVar4[1];
    puVar7[2] = puVar4[2];
    iVar3 = param_17 + (param_8 - unaff_r4);
    puVar2 = (undefined4 *)(param_3 + param_14);
    *puVar1 = *puVar6;
    puVar1[1] = puVar6[1];
    puVar1[2] = puVar6[2];
    puVar1 = (undefined4 *)(param_4 + param_19);
    unaff_r7 = (undefined4 *)(param_3 + param_28);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar9 + 0x18);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar9 + 0x1c);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar9 + 0x20);
    unaff_r6 = (undefined4 *)(param_4 + param_29);
    unaff_r5 = (undefined4 *)(param_3 + param_30);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    unaff_r11 = (undefined4 *)(param_4 + param_31);
    unaff_r8 = param_14 + (param_9 - (int)param_1);
    unaff_r10 = *unaff_r7;
  } while( true );
}

