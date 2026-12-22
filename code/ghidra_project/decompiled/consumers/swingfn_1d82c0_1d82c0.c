// libtasm2.so swingfn_1d82c0 @ 0x1d82c0

void swingfn_1d82c0(void)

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
  int *unaff_r4;
  undefined4 *puVar10;
  uint uVar11;
  int unaff_r6;
  undefined4 *puVar12;
  
  if (*(int **)(unaff_r6 + 100) == unaff_r4) {
    uVar11 = (int)unaff_r4 - *(int *)(unaff_r6 + 0x5c) >> 2;
    if (uVar11 == 0) {
      uVar11 = 4;
    }
    else if ((uVar11 * 2 < uVar11) || (0x3fffffff < uVar11 * 2)) {
      uVar11 = 0xfffffffc;
    }
    else {
      uVar11 = uVar11 << 3;
    }
    puVar3 = operator_new(uVar11);
    puVar10 = *(undefined4 **)(unaff_r6 + 0x5c);
    puVar12 = *(undefined4 **)(unaff_r6 + 0x60);
    puVar5 = puVar3 + 1;
    iVar7 = (int)puVar12 - (int)puVar10 >> 2;
    if (puVar3 + iVar7 != (undefined4 *)0x0) {
      uVar4 = FUN_001b2110(*(int *)(unaff_r6 + 0xb0) + -0xc);
      puVar12 = *(undefined4 **)(unaff_r6 + 0x60);
      puVar10 = *(undefined4 **)(unaff_r6 + 0x5c);
      puVar3[iVar7] = uVar4;
    }
    if (puVar10 != puVar12) {
      uVar1 = (uint)((int)puVar12 - (int)(puVar10 + 1)) >> 2;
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
      } while (puVar12 != puVar8);
      puVar10 = *(undefined4 **)(unaff_r6 + 0x5c);
    }
    if (puVar10 != (undefined4 *)0x0) {
      operator_delete(puVar10);
    }
    *(undefined4 **)(unaff_r6 + 0x5c) = puVar3;
    *(uint *)(unaff_r6 + 100) = (int)puVar3 + uVar11;
    *(undefined4 **)(unaff_r6 + 0x60) = puVar5;
  }
  else {
    if (unaff_r4 != (int *)0x0) {
      iVar7 = *(int *)(unaff_r6 + 0xb0);
      if (*(int *)(iVar7 + -4) < 0) {
        iVar7 = FUN_001b1e6c((undefined4 *)(iVar7 + -0xc),0);
        piVar6 = *(int **)(unaff_r6 + 0x60);
      }
      else {
        piVar6 = unaff_r4;
        if ((undefined4 *)(iVar7 + -0xc) != &DAT_0135edd0) {
          piVar6 = (int *)(iVar7 + -4);
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar2);
          *piVar6 = *piVar6 + 1;
          DataMemoryBarrier(0xf);
          piVar6 = *(int **)(unaff_r6 + 0x60);
        }
      }
      *unaff_r4 = iVar7;
      unaff_r4 = piVar6;
    }
    *(int **)(unaff_r6 + 0x60) = unaff_r4 + 1;
  }
  return;
}

