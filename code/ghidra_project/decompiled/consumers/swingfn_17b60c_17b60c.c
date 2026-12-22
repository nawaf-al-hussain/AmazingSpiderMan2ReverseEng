// libtasm2.so swingfn_17b60c @ 0x17b60c

void swingfn_17b60c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *unaff_r4;
  void *pvVar5;
  undefined4 *unaff_r6;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  
  iVar7 = param_4 - param_3 >> 3;
  if (iVar7 * -0x55555555 == 0) {
    uVar8 = 0x18;
  }
  else if (((uint)(iVar7 * 0x55555556) < (uint)(iVar7 * -0x55555555)) ||
          (0xaaaaaaa < (uint)(iVar7 * 0x55555556))) {
    uVar8 = 0xfffffff0;
  }
  else {
    uVar8 = iVar7 * 0x10;
  }
  pvVar1 = operator_new(uVar8);
  pvVar9 = (void *)unaff_r4[1];
  pvVar2 = (void *)*unaff_r4;
  iVar7 = (int)pvVar1 + 0x18;
  puVar3 = (undefined4 *)((int)pvVar1 + ((int)pvVar9 - (int)pvVar2 >> 3) * 8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *unaff_r6;
    puVar3[1] = unaff_r6[1];
    puVar3[2] = unaff_r6[2];
    FUN_0017b0a4(puVar3 + 3,unaff_r6 + 3);
    pvVar2 = (void *)*unaff_r4;
    pvVar9 = (void *)unaff_r4[1];
  }
  if (pvVar2 != pvVar9) {
    iVar7 = (int)pvVar2 + 0xc;
    iVar6 = (int)pvVar1 + 0xc;
    pvVar2 = pvVar1;
    do {
      pvVar5 = pvVar2;
      if (pvVar5 != (void *)0x0) {
        *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(iVar7 + -0xc);
        *(undefined4 *)(iVar6 + -8) = *(undefined4 *)(iVar7 + -8);
        *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar7 + -4);
        FUN_0017b0a4(iVar6,iVar7);
      }
      pvVar4 = (void *)(iVar7 + 0xc);
      iVar6 = iVar6 + 0x18;
      iVar7 = iVar7 + 0x18;
      pvVar2 = (void *)((int)pvVar5 + 0x18);
    } while (pvVar9 != pvVar4);
    pvVar2 = (void *)*unaff_r4;
    iVar7 = (int)pvVar5 + 0x30;
    pvVar9 = (void *)unaff_r4[1];
    if (pvVar2 != pvVar9) {
      do {
        pvVar5 = (void *)((int)pvVar2 + 0x18);
        if (*(void **)((int)pvVar2 + 0xc) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar2 + 0xc));
        }
        pvVar2 = pvVar5;
      } while (pvVar9 != pvVar5);
      pvVar2 = (void *)*unaff_r4;
    }
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  *unaff_r4 = (int)pvVar1;
  unaff_r4[1] = iVar7;
  unaff_r4[2] = (int)pvVar1 + uVar8;
  return;
}

