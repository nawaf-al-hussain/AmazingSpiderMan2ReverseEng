// libtasm2.so swingfn_17b67c @ 0x17b67c

void swingfn_17b67c(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  void *pvVar2;
  int *unaff_r4;
  int iVar3;
  void *pvVar4;
  undefined4 *unaff_r6;
  int iVar5;
  int unaff_r7;
  int iVar6;
  int unaff_r8;
  int unaff_r9;
  void *unaff_r10;
  bool in_ZR;
  
  if (!in_ZR) {
    *param_4 = *unaff_r6;
    param_4[1] = unaff_r6[1];
    param_4[2] = unaff_r6[2];
    FUN_0017b0a4(param_4 + 3,unaff_r6 + 3);
    param_1 = (void *)*unaff_r4;
    unaff_r10 = (void *)unaff_r4[1];
  }
  if (param_1 != unaff_r10) {
    iVar3 = (int)param_1 + 0xc;
    iVar5 = unaff_r8 + 0xc;
    iVar1 = unaff_r8;
    do {
      iVar6 = iVar1;
      if (iVar6 != 0) {
        *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(iVar3 + -0xc);
        *(undefined4 *)(iVar5 + -8) = *(undefined4 *)(iVar3 + -8);
        *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(iVar3 + -4);
        FUN_0017b0a4(iVar5,iVar3);
      }
      pvVar2 = (void *)(iVar3 + 0xc);
      iVar5 = iVar5 + 0x18;
      iVar3 = iVar3 + 0x18;
      iVar1 = iVar6 + 0x18;
    } while (unaff_r10 != pvVar2);
    param_1 = (void *)*unaff_r4;
    unaff_r7 = iVar6 + 0x30;
    pvVar2 = (void *)unaff_r4[1];
    if (param_1 != pvVar2) {
      do {
        pvVar4 = (void *)((int)param_1 + 0x18);
        if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
          operator_delete(*(void **)((int)param_1 + 0xc));
        }
        param_1 = pvVar4;
      } while (pvVar2 != pvVar4);
      param_1 = (void *)*unaff_r4;
    }
  }
  if (param_1 != (void *)0x0) {
    operator_delete(param_1);
  }
  *unaff_r4 = unaff_r8;
  unaff_r4[1] = unaff_r7;
  unaff_r4[2] = unaff_r8 + unaff_r9;
  return;
}

