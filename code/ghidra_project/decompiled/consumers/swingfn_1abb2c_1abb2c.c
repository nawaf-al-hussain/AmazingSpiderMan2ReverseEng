// libtasm2.so swingfn_1abb2c @ 0x1abb2c

/* WARNING: Removing unreachable block (ram,0x001ab9d8) */

void swingfn_1abb2c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int unaff_r4;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  void *pvVar10;
  uint uVar11;
  
  do {
    uVar11 = (int)param_4 - param_3 >> 2;
    if (uVar11 == 0) {
      uVar11 = 4;
    }
    else if ((uVar11 * 2 < uVar11) || (0x3fffffff < uVar11 * 2)) {
      uVar11 = 0xfffffffc;
    }
    else {
      uVar11 = uVar11 << 3;
    }
    pvVar4 = operator_new(uVar11);
    pvVar5 = *(void **)(unaff_r4 + 0x98);
    iVar2 = *(int *)(unaff_r4 + 0x9c) - (int)pvVar5 >> 2;
    sVar1 = iVar2 * 4;
    if ((void *)((int)pvVar4 + sVar1) == (void *)0x0) {
      pvVar10 = (void *)0x0;
    }
    else {
      *(int *)((int)pvVar4 + iVar2 * 4) = unaff_r10;
      pvVar5 = *(void **)(unaff_r4 + 0x98);
      iVar2 = *(int *)(unaff_r4 + 0x9c) - (int)pvVar5 >> 2;
      sVar1 = iVar2 * 4;
      pvVar10 = (void *)((int)pvVar4 + sVar1);
    }
    if (iVar2 != 0) {
      pvVar4 = memmove(pvVar4,pvVar5,sVar1);
      pvVar5 = *(void **)(unaff_r4 + 0x98);
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    *(void **)(unaff_r4 + 0x98) = pvVar4;
    *(uint *)(unaff_r4 + 0xa0) = (int)pvVar4 + uVar11;
    *(int *)(unaff_r4 + 0x9c) = (int)pvVar10 + 4;
    while( true ) {
      do {
        unaff_r5 = unaff_r5 + 1;
        if (*(int *)(unaff_r6 + 0xf8) - *(int *)(unaff_r6 + 0xf4) >> 2 <= unaff_r5) {
          iVar2 = (**(code **)(**(int **)(*(int *)(unaff_r4 + 4) + 4) + 0x110))();
          if (iVar2 == 0) {
            iVar2 = FUN_0028ffb4(DAT_0135f4b0,
                                 *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 4) + 4) + 0x18));
            if ((iVar2 != 0) && (iVar2 = FUN_00189fc4(DAT_0135f4b0), iVar2 != 0)) {
              FUN_0019e4c8();
            }
          }
          else {
            FUN_0029010c(DAT_0135f4b0);
          }
          iVar2 = *(int *)(unaff_r4 + 4);
          puVar8 = *(undefined4 **)(iVar2 + 0x11c);
          if (*(undefined4 **)(iVar2 + 0x11c) != *(undefined4 **)(iVar2 + 0x120)) {
            do {
              puVar9 = puVar8 + 1;
              iVar3 = FUN_00423130(DAT_0135f4b8,*puVar8);
              if ((iVar3 != 0) && (iVar3 = FUN_00189fc4(), iVar3 != 0)) {
                piVar6 = *(int **)(unaff_r4 + 0x9c);
                if (piVar6 == *(int **)(unaff_r4 + 0xa0)) {
                  uVar11 = (int)piVar6 - *(int *)(unaff_r4 + 0x98) >> 2;
                  if (uVar11 == 0) {
                    uVar11 = 4;
                  }
                  else if ((uVar11 * 2 < uVar11) || (0x3fffffff < uVar11 * 2)) {
                    uVar11 = 0xfffffffc;
                  }
                  else {
                    uVar11 = uVar11 << 3;
                  }
                  pvVar4 = operator_new(uVar11);
                  pvVar5 = *(void **)(unaff_r4 + 0x98);
                  iVar7 = *(int *)(unaff_r4 + 0x9c) - (int)pvVar5 >> 2;
                  sVar1 = iVar7 * 4;
                  if ((void *)((int)pvVar4 + sVar1) == (void *)0x0) {
                    pvVar10 = (void *)0x0;
                  }
                  else {
                    *(int *)((int)pvVar4 + iVar7 * 4) = iVar3;
                    pvVar5 = *(void **)(unaff_r4 + 0x98);
                    iVar7 = *(int *)(unaff_r4 + 0x9c) - (int)pvVar5 >> 2;
                    sVar1 = iVar7 * 4;
                    pvVar10 = (void *)((int)pvVar4 + sVar1);
                  }
                  if (iVar7 != 0) {
                    pvVar4 = memmove(pvVar4,pvVar5,sVar1);
                    pvVar5 = *(void **)(unaff_r4 + 0x98);
                  }
                  if (pvVar5 != (void *)0x0) {
                    operator_delete(pvVar5);
                  }
                  *(void **)(unaff_r4 + 0x98) = pvVar4;
                  *(uint *)(unaff_r4 + 0xa0) = (int)pvVar4 + uVar11;
                  *(int *)(unaff_r4 + 0x9c) = (int)pvVar10 + 4;
                }
                else {
                  iVar7 = 0;
                  if (piVar6 != (int *)0x0) {
                    *piVar6 = iVar3;
                    iVar7 = *(int *)(unaff_r4 + 0x9c);
                  }
                  *(int *)(unaff_r4 + 0x9c) = iVar7 + 4;
                }
              }
              puVar8 = puVar9;
            } while (*(undefined4 **)(iVar2 + 0x120) != puVar9);
          }
          *(undefined1 *)(unaff_r4 + 0x8b) = 0;
          FUN_001ab484();
          iVar2 = (**(code **)(**(int **)(*(int *)(unaff_r4 + 4) + 4) + 0xec))();
          if (iVar2 == 0) {
            *(undefined4 *)(unaff_r4 + 0x78) = 0;
            *(undefined4 *)(unaff_r4 + 0x7c) = 0;
            *(undefined1 *)(unaff_r4 + 0x89) = 0;
            *(undefined4 *)(unaff_r4 + 0x80) = 1;
            *(undefined1 *)(unaff_r4 + 0x8a) = 1;
          }
          FUN_001981c4();
          FUN_0019e140();
          iVar3 = *(int *)(unaff_r4 + 0x74);
          iVar2 = iVar3;
          if (0 < iVar3) {
            iVar2 = iVar3 + -1;
          }
          *(undefined4 *)(unaff_r4 + 0x9c) = *(undefined4 *)(unaff_r4 + 0x98);
          if (0 < iVar3) {
            *(int *)(unaff_r4 + 0x74) = iVar2;
          }
          return;
        }
        unaff_r10 = FUN_00189fc4(*(undefined4 *)(*(int *)(unaff_r6 + 0xf4) + unaff_r5 * 4));
      } while (unaff_r10 == 0);
      param_4 = *(int **)(unaff_r4 + 0x9c);
      if (param_4 == *(int **)(unaff_r4 + 0xa0)) break;
      iVar2 = 0;
      if (param_4 != (int *)0x0) {
        *param_4 = unaff_r10;
        iVar2 = *(int *)(unaff_r4 + 0x9c);
      }
      *(int *)(unaff_r4 + 0x9c) = iVar2 + 4;
    }
    param_3 = *(int *)(unaff_r4 + 0x98);
  } while( true );
}

