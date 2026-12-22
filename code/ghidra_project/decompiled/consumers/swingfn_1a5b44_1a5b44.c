// libtasm2.so swingfn_1a5b44 @ 0x1a5b44

void swingfn_1a5b44(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,int param_7,int param_8,int param_9,
                   int param_10,int param_11,int param_12,int *param_13,int param_14,void *param_15,
                   int param_16,int param_17)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_stack_0000007c;
  
  do {
    unaff_r6[1] = param_4;
    unaff_r6[2] = param_4;
    puVar1 = (undefined4 *)(param_3 + unaff_r7);
    *puVar1 = param_4;
    puVar1[1] = param_4;
    puVar1[2] = param_4;
    puVar1 = (undefined4 *)(param_3 + param_10);
    *puVar1 = param_4;
    puVar1[1] = param_4;
    puVar1[2] = param_4;
    puVar1 = (undefined4 *)(param_3 + param_11);
    *puVar1 = param_4;
    puVar1[1] = param_4;
    puVar1[2] = param_4;
    puVar1 = (undefined4 *)(param_3 + param_12);
    *puVar1 = param_4;
    puVar1[1] = param_4;
    puVar1[2] = param_4;
    puVar2 = (undefined4 *)(param_3 + param_17);
    puVar1 = (undefined4 *)(param_3 + unaff_r8);
    *puVar2 = param_4;
    puVar2[1] = param_4;
    puVar2[2] = param_4;
    *puVar1 = param_4;
    puVar1[1] = param_4;
    puVar1[2] = param_4;
    *unaff_r4 = param_4;
    unaff_r4[1] = param_4;
    unaff_r4[2] = param_4;
    *param_1 = param_4;
    param_1[1] = param_4;
    param_1[2] = param_4;
    param_2[0x33] = unaff_r5;
    do {
      puVar1 = param_2;
      unaff_r9 = unaff_r9 + -1;
      param_2 = puVar1 + 0x34;
      if (unaff_r9 == 0) {
        if (param_15 != (void *)0x0) {
          operator_delete(param_15);
        }
        *param_13 = param_14;
        param_13[2] = param_14 + in_stack_0000007c;
        param_13[1] = param_16 * 0xd0 + in_r12;
        return;
      }
    } while (param_2 == (undefined4 *)0x0);
    param_3 = (int)param_2 - in_r12;
    puVar2 = (undefined4 *)(param_3 + unaff_r11);
    *param_2 = unaff_r5;
    puVar1[0x35] = unaff_r5;
    puVar1[0x36] = unaff_r5;
    *puVar2 = param_4;
    unaff_r4 = (undefined4 *)(param_3 + in_r12 + 0xa8);
    puVar2[1] = param_4;
    param_1 = (undefined4 *)(param_3 + in_r12 + 0xb4);
    puVar2[2] = param_4;
    puVar1 = (undefined4 *)(param_3 + unaff_r10);
    *puVar1 = param_4;
    puVar1[1] = param_4;
    puVar1[2] = param_4;
    puVar1 = (undefined4 *)(param_3 + param_7);
    *puVar1 = param_4;
    puVar1[1] = param_4;
    puVar1[2] = param_4;
    unaff_r6 = (undefined4 *)(param_3 + param_8);
    *unaff_r6 = param_4;
    unaff_r7 = param_9;
  } while( true );
}

