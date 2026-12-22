// libtasm2.so swingfn_19b1f4 @ 0x19b1f4

void swingfn_19b1f4(void *param_1,undefined4 param_2,size_t param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  void *unaff_r9;
  void *unaff_r10;
  uint unaff_r11;
  undefined1 in_ZR;
  
  do {
    if (!(bool)in_ZR) {
      memmove(unaff_r10,param_1,param_3);
      param_1 = *(void **)(unaff_r4 + 0x14);
    }
    if (param_1 != (void *)0x0) {
      operator_delete(param_1);
    }
    *(void **)(unaff_r4 + 0x14) = unaff_r10;
    *(uint *)(unaff_r4 + 0x1c) = (int)unaff_r10 + unaff_r11;
    *(int *)(unaff_r4 + 0x18) = (int)unaff_r9 + 4;
    while( true ) {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r5 == unaff_r8) {
        return;
      }
      unaff_r4 = *unaff_r6;
      uVar2 = (**(code **)(**(int **)(*(int *)(unaff_r7 + 0x14) + unaff_r5 * 4) + 0xc))();
      puVar3 = *(undefined4 **)(unaff_r4 + 0x18);
      if (puVar3 == *(undefined4 **)(unaff_r4 + 0x1c)) break;
      iVar4 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uVar2;
        iVar4 = *(int *)(unaff_r4 + 0x18);
      }
      *(int *)(unaff_r4 + 0x18) = iVar4 + 4;
    }
    uVar1 = (int)puVar3 - *(int *)(unaff_r4 + 0x14) >> 2;
    if (uVar1 == 0) {
      unaff_r11 = 4;
    }
    else if ((uVar1 * 2 < uVar1) || (0x3fffffff < uVar1 * 2)) {
      unaff_r11 = 0xfffffffc;
    }
    else {
      unaff_r11 = uVar1 << 3;
    }
    unaff_r10 = operator_new(unaff_r11);
    param_1 = *(void **)(unaff_r4 + 0x14);
    iVar4 = *(int *)(unaff_r4 + 0x18) - (int)param_1 >> 2;
    param_3 = iVar4 * 4;
    if ((void *)((int)unaff_r10 + param_3) == (void *)0x0) {
      unaff_r9 = (void *)0x0;
    }
    else {
      *(undefined4 *)((int)unaff_r10 + iVar4 * 4) = uVar2;
      param_1 = *(void **)(unaff_r4 + 0x14);
      iVar4 = *(int *)(unaff_r4 + 0x18) - (int)param_1 >> 2;
      param_3 = iVar4 * 4;
      unaff_r9 = (void *)((int)unaff_r10 + param_3);
    }
    in_ZR = iVar4 == 0;
  } while( true );
}

