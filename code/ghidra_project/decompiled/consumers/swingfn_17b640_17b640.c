// libtasm2.so swingfn_17b640 @ 0x17b640

void swingfn_17b640(void)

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
  uint unaff_r9;
  void *pvVar8;
  
  pvVar1 = operator_new(unaff_r9);
  pvVar8 = (void *)unaff_r4[1];
  pvVar2 = (void *)*unaff_r4;
  iVar7 = (int)pvVar1 + 0x18;
  puVar3 = (undefined4 *)((int)pvVar1 + ((int)pvVar8 - (int)pvVar2 >> 3) * 8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *unaff_r6;
    puVar3[1] = unaff_r6[1];
    puVar3[2] = unaff_r6[2];
    FUN_0017b0a4(puVar3 + 3,unaff_r6 + 3);
    pvVar2 = (void *)*unaff_r4;
    pvVar8 = (void *)unaff_r4[1];
  }
  if (pvVar2 != pvVar8) {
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
    } while (pvVar8 != pvVar4);
    pvVar2 = (void *)*unaff_r4;
    iVar7 = (int)pvVar5 + 0x30;
    pvVar8 = (void *)unaff_r4[1];
    if (pvVar2 != pvVar8) {
      do {
        pvVar5 = (void *)((int)pvVar2 + 0x18);
        if (*(void **)((int)pvVar2 + 0xc) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar2 + 0xc));
        }
        pvVar2 = pvVar5;
      } while (pvVar8 != pvVar5);
      pvVar2 = (void *)*unaff_r4;
    }
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  *unaff_r4 = (int)pvVar1;
  unaff_r4[1] = iVar7;
  unaff_r4[2] = (int)pvVar1 + unaff_r9;
  return;
}

