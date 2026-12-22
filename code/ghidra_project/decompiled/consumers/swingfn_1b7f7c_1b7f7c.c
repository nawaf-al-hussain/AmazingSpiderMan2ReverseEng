// libtasm2.so swingfn_1b7f7c @ 0x1b7f7c

void swingfn_1b7f7c(undefined4 param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r4;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piStack00000004;
  
  piStack00000004 = param_2;
  FUN_001b5b18();
  piVar11 = *(int **)(unaff_r4 + 0x60);
  if (*(int **)(unaff_r4 + 100) == piVar11) {
    uVar12 = (int)piVar11 - *(int *)(unaff_r4 + 0x5c) >> 2;
    if (uVar12 == 0) {
      uVar12 = 4;
    }
    else if ((uVar12 * 2 < uVar12) || (0x3fffffff < uVar12 * 2)) {
      uVar12 = 0xfffffffc;
    }
    else {
      uVar12 = uVar12 << 3;
    }
    puVar3 = operator_new(uVar12);
    puVar10 = *(undefined4 **)(unaff_r4 + 0x5c);
    puVar13 = *(undefined4 **)(unaff_r4 + 0x60);
    puVar5 = puVar3 + 1;
    iVar7 = (int)puVar13 - (int)puVar10 >> 2;
    if (puVar3 + iVar7 != (undefined4 *)0x0) {
      uVar4 = FUN_001b2110(*piStack00000004 + -0xc);
      puVar13 = *(undefined4 **)(unaff_r4 + 0x60);
      puVar10 = *(undefined4 **)(unaff_r4 + 0x5c);
      puVar3[iVar7] = uVar4;
    }
    if (puVar10 != puVar13) {
      uVar1 = (uint)((int)puVar13 - (int)(puVar10 + 1)) >> 2;
      puVar5 = puVar3;
      puVar8 = puVar10 + 1;
      do {
        puVar9 = puVar8 + 1;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = puVar8[-1];
          puVar8[-1] = &DAT_0135eddc;
        }
        puVar5 = puVar5 + 1;
        puVar8 = puVar9;
      } while (puVar9 != puVar10 + uVar1 + 2);
      puVar5 = puVar3 + uVar1 + 2;
      do {
        puVar8 = puVar10 + 1;
        if ((undefined4 *)*puVar10 != &DAT_0135eddc) {
          FUN_001b5b18();
        }
        puVar10 = puVar8;
      } while (puVar13 != puVar8);
      puVar10 = *(undefined4 **)(unaff_r4 + 0x5c);
    }
    if (puVar10 != (undefined4 *)0x0) {
      operator_delete(puVar10);
    }
    *(undefined4 **)(unaff_r4 + 0x5c) = puVar3;
    *(uint *)(unaff_r4 + 100) = (int)puVar3 + uVar12;
    *(undefined4 **)(unaff_r4 + 0x60) = puVar5;
  }
  else {
    if (piVar11 != (int *)0x0) {
      iVar7 = *piStack00000004;
      if (*(int *)(iVar7 + -4) < 0) {
        iVar7 = FUN_001b1e6c((undefined4 *)(iVar7 + -0xc),0);
        piVar6 = *(int **)(unaff_r4 + 0x60);
      }
      else {
        piVar6 = piVar11;
        if ((undefined4 *)(iVar7 + -0xc) != &DAT_0135edd0) {
          piVar6 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar2);
          *piVar6 = *piVar6 + 1;
          DataMemoryBarrier(0xf);
          piVar6 = *(int **)(unaff_r4 + 0x60);
        }
      }
      *piVar11 = iVar7;
      piVar11 = piVar6;
    }
    *(int **)(unaff_r4 + 0x60) = piVar11 + 1;
  }
  return;
}

