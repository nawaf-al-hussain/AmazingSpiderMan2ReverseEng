// libtasm2.so swingfn_145148 @ 0x145148

void swingfn_145148(void *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
  while( true ) {
    unaff_r4[-6] = param_1;
    pvVar1 = operator_new(0x200);
    unaff_r4[-5] = pvVar1;
    pvVar1 = operator_new(0x200);
    unaff_r4[-4] = pvVar1;
    pvVar1 = operator_new(0x200);
    unaff_r4[-3] = pvVar1;
    pvVar1 = operator_new(0x200);
    unaff_r4[-2] = pvVar1;
    pvVar1 = operator_new(0x200);
    unaff_r4[-1] = pvVar1;
    if (unaff_r7 <= unaff_r4 + 1) break;
    HintPreloadData(unaff_r4 + 0xd);
    pvVar1 = operator_new(0x200);
    *unaff_r4 = pvVar1;
    pvVar1 = operator_new(0x200);
    unaff_r4[1] = pvVar1;
    param_1 = operator_new(0x200);
    unaff_r4 = unaff_r4 + 8;
  }
  do {
    pvVar1 = operator_new(0x200);
    puVar4 = unaff_r4 + 1;
    *unaff_r4 = pvVar1;
    unaff_r4 = puVar4;
  } while (puVar4 < unaff_r5);
  *(undefined4 *)(unaff_r6 + 0x14) = unaff_r8;
  iVar2 = *(int *)(unaff_r9 + unaff_r11 * 4);
  *(undefined4 **)(unaff_r6 + 0x24) = unaff_r5 + -1;
  *(int *)(unaff_r6 + 0xc) = iVar2;
  *(int *)(unaff_r6 + 0x10) = iVar2 + 0x200;
  iVar3 = unaff_r5[-1];
  *(int *)(unaff_r6 + 8) = iVar2;
  *(int *)(unaff_r6 + 0x1c) = iVar3;
  *(int *)(unaff_r6 + 0x20) = iVar3 + 0x200;
  *(uint *)(unaff_r6 + 0x18) = iVar3 + (unaff_r10 & 0x7f) * 4;
  return;
}

