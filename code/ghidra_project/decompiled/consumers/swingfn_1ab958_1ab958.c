// libtasm2.so swingfn_1ab958 @ 0x1ab958

/* WARNING: Removing unreachable block (ram,0x001ab9d8) */

void swingfn_1ab958(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  size_t sVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r6;
  int unaff_r10;
  void *pvVar10;
  uint uVar11;
  
  do {
    if (param_4 == param_3) {
      uVar11 = (int)param_4 - *(int *)(unaff_r4 + 0x98) >> 2;
      if (uVar11 == 0) {
        uVar11 = 4;
      }
      else if ((uVar11 * 2 < uVar11) || (0x3fffffff < uVar11 * 2)) {
        uVar11 = 0xfffffffc;
      }
      else {
        uVar11 = uVar11 << 3;
      }
      pvVar3 = operator_new(uVar11);
      pvVar4 = *(void **)(unaff_r4 + 0x98);
      iVar5 = *(int *)(unaff_r4 + 0x9c) - (int)pvVar4 >> 2;
      sVar1 = iVar5 * 4;
      if ((void *)((int)pvVar3 + sVar1) == (void *)0x0) {
        pvVar10 = (void *)0x0;
      }
      else {
        *(int *)((int)pvVar3 + iVar5 * 4) = unaff_r10;
        pvVar4 = *(void **)(unaff_r4 + 0x98);
        iVar5 = *(int *)(unaff_r4 + 0x9c) - (int)pvVar4 >> 2;
        sVar1 = iVar5 * 4;
        pvVar10 = (void *)((int)pvVar3 + sVar1);
      }
      if (iVar5 != 0) {
        pvVar3 = memmove(pvVar3,pvVar4,sVar1);
        pvVar4 = *(void **)(unaff_r4 + 0x98);
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      *(void **)(unaff_r4 + 0x98) = pvVar3;
      *(uint *)(unaff_r4 + 0xa0) = (int)pvVar3 + uVar11;
      *(int *)(unaff_r4 + 0x9c) = (int)pvVar10 + 4;
    }
    else {
      iVar5 = 0;
      if (param_4 != (int *)0x0) {
        *param_4 = unaff_r10;
        iVar5 = *(int *)(unaff_r4 + 0x9c);
      }
      *(int *)(unaff_r4 + 0x9c) = iVar5 + 4;
    }
    do {
      unaff_r5 = unaff_r5 + 1;
      if (*(int *)(unaff_r6 + 0xf8) - *(int *)(unaff_r6 + 0xf4) >> 2 <= unaff_r5) {
        iVar5 = (**(code **)(**(int **)(*(int *)(unaff_r4 + 4) + 4) + 0x110))();
        if (iVar5 == 0) {
          iVar5 = FUN_0028ffb4(DAT_0135f4b0,
                               *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 4) + 4) + 0x18));
          if ((iVar5 != 0) && (iVar5 = FUN_00189fc4(DAT_0135f4b0), iVar5 != 0)) {
            FUN_0019e4c8();
          }
        }
        else {
          FUN_0029010c(DAT_0135f4b0);
        }
        iVar5 = *(int *)(unaff_r4 + 4);
        puVar8 = *(undefined4 **)(iVar5 + 0x11c);
        if (*(undefined4 **)(iVar5 + 0x11c) != *(undefined4 **)(iVar5 + 0x120)) {
          do {
            puVar9 = puVar8 + 1;
            iVar2 = FUN_00423130(DAT_0135f4b8,*puVar8);
            if ((iVar2 != 0) && (iVar2 = FUN_00189fc4(), iVar2 != 0)) {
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
                pvVar3 = operator_new(uVar11);
                pvVar4 = *(void **)(unaff_r4 + 0x98);
                iVar7 = *(int *)(unaff_r4 + 0x9c) - (int)pvVar4 >> 2;
                sVar1 = iVar7 * 4;
                if ((void *)((int)pvVar3 + sVar1) == (void *)0x0) {
                  pvVar10 = (void *)0x0;
                }
                else {
                  *(int *)((int)pvVar3 + iVar7 * 4) = iVar2;
                  pvVar4 = *(void **)(unaff_r4 + 0x98);
                  iVar7 = *(int *)(unaff_r4 + 0x9c) - (int)pvVar4 >> 2;
                  sVar1 = iVar7 * 4;
                  pvVar10 = (void *)((int)pvVar3 + sVar1);
                }
                if (iVar7 != 0) {
                  pvVar3 = memmove(pvVar3,pvVar4,sVar1);
                  pvVar4 = *(void **)(unaff_r4 + 0x98);
                }
                if (pvVar4 != (void *)0x0) {
                  operator_delete(pvVar4);
                }
                *(void **)(unaff_r4 + 0x98) = pvVar3;
                *(uint *)(unaff_r4 + 0xa0) = (int)pvVar3 + uVar11;
                *(int *)(unaff_r4 + 0x9c) = (int)pvVar10 + 4;
              }
              else {
                iVar7 = 0;
                if (piVar6 != (int *)0x0) {
                  *piVar6 = iVar2;
                  iVar7 = *(int *)(unaff_r4 + 0x9c);
                }
                *(int *)(unaff_r4 + 0x9c) = iVar7 + 4;
              }
            }
            puVar8 = puVar9;
          } while (*(undefined4 **)(iVar5 + 0x120) != puVar9);
        }
        *(undefined1 *)(unaff_r4 + 0x8b) = 0;
        FUN_001ab484();
        iVar5 = (**(code **)(**(int **)(*(int *)(unaff_r4 + 4) + 4) + 0xec))();
        if (iVar5 == 0) {
          *(undefined4 *)(unaff_r4 + 0x78) = 0;
          *(undefined4 *)(unaff_r4 + 0x7c) = 0;
          *(undefined1 *)(unaff_r4 + 0x89) = 0;
          *(undefined4 *)(unaff_r4 + 0x80) = 1;
          *(undefined1 *)(unaff_r4 + 0x8a) = 1;
        }
        FUN_001981c4();
        FUN_0019e140();
        iVar2 = *(int *)(unaff_r4 + 0x74);
        iVar5 = iVar2;
        if (0 < iVar2) {
          iVar5 = iVar2 + -1;
        }
        *(undefined4 *)(unaff_r4 + 0x9c) = *(undefined4 *)(unaff_r4 + 0x98);
        if (0 < iVar2) {
          *(int *)(unaff_r4 + 0x74) = iVar5;
        }
        return;
      }
      unaff_r10 = FUN_00189fc4(*(undefined4 *)(*(int *)(unaff_r6 + 0xf4) + unaff_r5 * 4));
    } while (unaff_r10 == 0);
    param_4 = *(int **)(unaff_r4 + 0x9c);
    param_3 = *(int **)(unaff_r4 + 0xa0);
  } while( true );
}

