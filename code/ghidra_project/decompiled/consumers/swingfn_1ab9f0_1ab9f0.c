// libtasm2.so swingfn_1ab9f0 @ 0x1ab9f0

void swingfn_1ab9f0(void)

{
  size_t __n;
  int iVar1;
  void *__dest;
  void *__src;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  bool in_ZR;
  
  if (!in_ZR) {
    FUN_0019e4c8();
  }
  iVar6 = *(int *)(unaff_r4 + 4);
  puVar4 = *(undefined4 **)(iVar6 + 0x11c);
  if (*(undefined4 **)(iVar6 + 0x11c) != *(undefined4 **)(iVar6 + 0x120)) {
    do {
      puVar5 = puVar4 + 1;
      iVar1 = FUN_00423130(DAT_0135f4b8,*puVar4);
      if ((iVar1 != 0) && (iVar1 = FUN_00189fc4(), iVar1 != 0)) {
        piVar2 = *(int **)(unaff_r4 + 0x9c);
        if (piVar2 == *(int **)(unaff_r4 + 0xa0)) {
          uVar8 = (int)piVar2 - *(int *)(unaff_r4 + 0x98) >> 2;
          if (uVar8 == 0) {
            uVar8 = 4;
          }
          else if ((uVar8 * 2 < uVar8) || (0x3fffffff < uVar8 * 2)) {
            uVar8 = 0xfffffffc;
          }
          else {
            uVar8 = uVar8 << 3;
          }
          __dest = operator_new(uVar8);
          __src = *(void **)(unaff_r4 + 0x98);
          iVar3 = *(int *)(unaff_r4 + 0x9c) - (int)__src >> 2;
          __n = iVar3 * 4;
          if ((void *)((int)__dest + __n) == (void *)0x0) {
            pvVar7 = (void *)0x0;
          }
          else {
            *(int *)((int)__dest + iVar3 * 4) = iVar1;
            __src = *(void **)(unaff_r4 + 0x98);
            iVar3 = *(int *)(unaff_r4 + 0x9c) - (int)__src >> 2;
            __n = iVar3 * 4;
            pvVar7 = (void *)((int)__dest + __n);
          }
          if (iVar3 != 0) {
            __dest = memmove(__dest,__src,__n);
            __src = *(void **)(unaff_r4 + 0x98);
          }
          if (__src != (void *)0x0) {
            operator_delete(__src);
          }
          *(void **)(unaff_r4 + 0x98) = __dest;
          *(uint *)(unaff_r4 + 0xa0) = (int)__dest + uVar8;
          *(int *)(unaff_r4 + 0x9c) = (int)pvVar7 + 4;
        }
        else {
          iVar3 = 0;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar1;
            iVar3 = *(int *)(unaff_r4 + 0x9c);
          }
          *(int *)(unaff_r4 + 0x9c) = iVar3 + 4;
        }
      }
      puVar4 = puVar5;
    } while (*(undefined4 **)(iVar6 + 0x120) != puVar5);
  }
  *(undefined1 *)(unaff_r4 + 0x8b) = 0;
  FUN_001ab484();
  iVar6 = (**(code **)(**(int **)(*(int *)(unaff_r4 + 4) + 4) + 0xec))();
  if (iVar6 == 0) {
    *(undefined4 *)(unaff_r4 + 0x78) = 0;
    *(undefined4 *)(unaff_r4 + 0x7c) = 0;
    *(undefined1 *)(unaff_r4 + 0x89) = 0;
    *(undefined4 *)(unaff_r4 + 0x80) = 1;
    *(undefined1 *)(unaff_r4 + 0x8a) = 1;
  }
  FUN_001981c4();
  FUN_0019e140();
  iVar1 = *(int *)(unaff_r4 + 0x74);
  iVar6 = iVar1;
  if (0 < iVar1) {
    iVar6 = iVar1 + -1;
  }
  *(undefined4 *)(unaff_r4 + 0x9c) = *(undefined4 *)(unaff_r4 + 0x98);
  if (0 < iVar1) {
    *(int *)(unaff_r4 + 0x74) = iVar6;
  }
  return;
}

