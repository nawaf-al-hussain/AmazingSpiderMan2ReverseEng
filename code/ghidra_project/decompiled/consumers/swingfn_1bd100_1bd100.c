// libtasm2.so swingfn_1bd100 @ 0x1bd100

void swingfn_1bd100(undefined4 param_1,void *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int in_r12;
  bool bVar11;
  bool bVar12;
  
  while( true ) {
    unaff_r6 = unaff_r6 + 1;
    if ((*(uint *)(param_4 + 0x30) & 1) != 0) {
      if (*(void **)(param_4 + 0x28) != (void *)0x0) {
        operator_delete__(*(void **)(param_4 + 0x28));
        param_2 = *(void **)(unaff_r4 + 0x38);
        in_r12 = *(int *)(unaff_r4 + 0x34);
        param_4 = (int)param_2 + unaff_r5;
      }
      *(undefined4 *)(param_4 + 0x28) = unaff_r7;
      *(undefined4 *)(param_4 + 0x2c) = unaff_r7;
    }
    unaff_r5 = unaff_r5 + 0x34;
    if (in_r12 <= unaff_r6) break;
    param_4 = (int)param_2 + unaff_r5;
  }
  if (param_2 != (void *)0x0) {
    operator_delete__(param_2);
  }
  iVar1 = *(int *)(unaff_r4 + 0x168);
  pvVar2 = *(void **)(unaff_r4 + 0x160);
  pvVar3 = *(void **)(unaff_r4 + 0x15c);
  while (((int)pvVar3 - (int)pvVar2 >> 2) + ((iVar1 - *(int *)(unaff_r4 + 0x158) >> 2) + -1) * 0x80
         + (*(int *)(unaff_r4 + 0x154) - *(int *)(unaff_r4 + 0x14c) >> 2) != 0) {
    pvVar5 = pvVar3;
    if (pvVar3 == pvVar2) {
      pvVar5 = (void *)(*(int *)(iVar1 + -4) + 0x200);
    }
    pvVar5 = *(void **)((int)pvVar5 + -4);
    if (pvVar5 != (void *)0x0) {
      FUN_00192738(pvVar5);
      operator_delete(pvVar5);
      pvVar3 = *(void **)(unaff_r4 + 0x15c);
      pvVar2 = *(void **)(unaff_r4 + 0x160);
    }
    if (pvVar3 == pvVar2) {
      operator_delete(pvVar3);
      iVar4 = *(int *)(unaff_r4 + 0x168);
      iVar1 = iVar4 + -4;
      *(int *)(unaff_r4 + 0x168) = iVar1;
      pvVar2 = *(void **)(iVar4 + -4);
      pvVar3 = (void *)((int)pvVar2 + 0x1fc);
      *(void **)(unaff_r4 + 0x160) = pvVar2;
      *(void **)(unaff_r4 + 0x15c) = pvVar3;
      *(int *)(unaff_r4 + 0x164) = (int)pvVar2 + 0x200;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 0x168);
      pvVar3 = (void *)((int)pvVar3 + -4);
      *(void **)(unaff_r4 + 0x15c) = pvVar3;
    }
  }
  iVar1 = *(int *)(unaff_r4 + 400);
  pvVar2 = *(void **)(unaff_r4 + 0x188);
  pvVar3 = *(void **)(unaff_r4 + 0x184);
  while (puVar6 = *(undefined4 **)(unaff_r4 + 0x180),
        ((int)pvVar3 - (int)pvVar2 >> 2) + ((iVar1 - (int)puVar6 >> 2) + -1) * 0x80 +
        (*(int *)(unaff_r4 + 0x17c) - *(int *)(unaff_r4 + 0x174) >> 2) != 0) {
    pvVar5 = pvVar3;
    if (pvVar3 == pvVar2) {
      pvVar5 = (void *)(*(int *)(iVar1 + -4) + 0x200);
    }
    pvVar5 = *(void **)((int)pvVar5 + -4);
    if (pvVar5 != (void *)0x0) {
      FUN_00192988(pvVar5);
      operator_delete(pvVar5);
      pvVar3 = *(void **)(unaff_r4 + 0x184);
      pvVar2 = *(void **)(unaff_r4 + 0x188);
    }
    if (pvVar3 == pvVar2) {
      operator_delete(pvVar3);
      iVar4 = *(int *)(unaff_r4 + 400);
      iVar1 = iVar4 + -4;
      *(int *)(unaff_r4 + 400) = iVar1;
      pvVar2 = *(void **)(iVar4 + -4);
      pvVar3 = (void *)((int)pvVar2 + 0x1fc);
      *(void **)(unaff_r4 + 0x188) = pvVar2;
      *(void **)(unaff_r4 + 0x184) = pvVar3;
      *(int *)(unaff_r4 + 0x18c) = (int)pvVar2 + 0x200;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 400);
      pvVar3 = (void *)((int)pvVar3 + -4);
      *(void **)(unaff_r4 + 0x184) = pvVar3;
    }
  }
  pvVar3 = *(void **)(unaff_r4 + 0x16c);
  if (pvVar3 != (void *)0x0) {
    puVar8 = (undefined4 *)(iVar1 + 4);
    if (puVar6 < puVar8) {
      puVar9 = (undefined4 *)(iVar1 + -0x18);
      puVar7 = puVar6 + 1;
      bVar12 = puVar7 <= puVar9;
      bVar11 = puVar9 == puVar7;
      if (bVar12 && !bVar11) {
        bVar12 = &DAT_0000001a < puVar8;
        bVar11 = puVar8 == (undefined4 *)&DAT_0000001b;
      }
      puVar10 = puVar6;
      if (bVar12 && !bVar11) {
        do {
          HintPreloadData(puVar6 + 0xe);
          puVar7 = puVar6 + 9;
          operator_delete((void *)*puVar6);
          operator_delete((void *)puVar6[1]);
          operator_delete((void *)puVar6[2]);
          operator_delete((void *)puVar6[3]);
          operator_delete((void *)puVar6[4]);
          operator_delete((void *)puVar6[5]);
          operator_delete((void *)puVar6[6]);
          operator_delete((void *)puVar6[7]);
          puVar10 = puVar6 + 8;
          puVar6 = puVar6 + 8;
        } while (puVar7 < puVar9);
      }
      do {
        operator_delete((void *)*puVar10);
        bVar11 = puVar7 < puVar8;
        puVar10 = puVar7;
        puVar7 = puVar7 + 1;
      } while (bVar11);
      pvVar3 = *(void **)(unaff_r4 + 0x16c);
    }
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(unaff_r4 + 0x144);
  if (pvVar3 != (void *)0x0) {
    puVar6 = *(undefined4 **)(unaff_r4 + 0x158);
    puVar8 = (undefined4 *)(*(int *)(unaff_r4 + 0x168) + 4);
    if (puVar6 < puVar8) {
      puVar10 = (undefined4 *)(*(int *)(unaff_r4 + 0x168) + -0x18);
      puVar7 = puVar6;
      puVar9 = puVar6 + 1;
      if (&DAT_0000001c <= puVar8 && puVar6 + 1 < puVar10) {
        do {
          HintPreloadData(puVar6 + 0xe);
          puVar9 = puVar6 + 9;
          operator_delete((void *)*puVar6);
          operator_delete((void *)puVar6[1]);
          operator_delete((void *)puVar6[2]);
          operator_delete((void *)puVar6[3]);
          operator_delete((void *)puVar6[4]);
          operator_delete((void *)puVar6[5]);
          operator_delete((void *)puVar6[6]);
          operator_delete((void *)puVar6[7]);
          puVar7 = puVar6 + 8;
          puVar6 = puVar6 + 8;
        } while (puVar9 < puVar10);
      }
      do {
        operator_delete((void *)*puVar7);
        bVar11 = puVar9 < puVar8;
        puVar7 = puVar9;
        puVar9 = puVar9 + 1;
      } while (bVar11);
      pvVar3 = *(void **)(unaff_r4 + 0x144);
    }
    operator_delete(pvVar3);
  }
  return;
}

