// libtasm2.so swingfn_1d8604 @ 0x1d8604

void swingfn_1d8604(void)

{
  uint uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 in_r3;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int unaff_r6;
  undefined4 *puVar13;
  float unaff_s16;
  undefined4 in_stack_00000008;
  undefined4 *in_stack_00000020;
  
  *(undefined4 *)(unaff_r6 + 0xa0) = in_r3;
  FUN_00159cb4();
  *(float *)(unaff_r6 + 0xa4) = unaff_s16;
  *(undefined1 *)(unaff_r6 + 0x98) = 1;
  *(undefined4 *)(unaff_r6 + 0x9c) = in_stack_00000008;
  *(float *)(unaff_r6 + 0xa8) = unaff_s16 - *(float *)(unaff_r6 + 0xa0);
  FUN_00173628(unaff_r6 + 0xb0);
  if (in_stack_00000020 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  iVar7 = *(int *)(unaff_r6 + 0x60);
  piVar10 = (int *)(iVar7 + -4);
  *(int **)(unaff_r6 + 0x60) = piVar10;
  if (*(undefined4 **)(iVar7 + -4) != &DAT_0135eddc) {
    FUN_001b5b18();
    piVar10 = *(int **)(unaff_r6 + 0x60);
  }
  if (*(int **)(unaff_r6 + 100) == piVar10) {
    uVar12 = (int)piVar10 - *(int *)(unaff_r6 + 0x5c) >> 2;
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
    puVar11 = *(undefined4 **)(unaff_r6 + 0x5c);
    puVar13 = *(undefined4 **)(unaff_r6 + 0x60);
    puVar5 = puVar3 + 1;
    iVar7 = (int)puVar13 - (int)puVar11 >> 2;
    if (puVar3 + iVar7 != (undefined4 *)0x0) {
      uVar4 = FUN_001b2110(*(int *)(unaff_r6 + 0xb0) + -0xc);
      puVar13 = *(undefined4 **)(unaff_r6 + 0x60);
      puVar11 = *(undefined4 **)(unaff_r6 + 0x5c);
      puVar3[iVar7] = uVar4;
    }
    if (puVar11 != puVar13) {
      uVar1 = (uint)((int)puVar13 - (int)(puVar11 + 1)) >> 2;
      puVar5 = puVar3;
      puVar8 = puVar11 + 1;
      do {
        puVar9 = puVar8 + 1;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = puVar8[-1];
          puVar8[-1] = &DAT_0135eddc;
        }
        puVar5 = puVar5 + 1;
        puVar8 = puVar9;
      } while (puVar9 != puVar11 + uVar1 + 2);
      puVar5 = puVar3 + uVar1 + 2;
      do {
        puVar8 = puVar11 + 1;
        if ((undefined4 *)*puVar11 != &DAT_0135eddc) {
          FUN_001b5b18();
        }
        puVar11 = puVar8;
      } while (puVar13 != puVar8);
      puVar11 = *(undefined4 **)(unaff_r6 + 0x5c);
    }
    if (puVar11 != (undefined4 *)0x0) {
      operator_delete(puVar11);
    }
    *(undefined4 **)(unaff_r6 + 0x5c) = puVar3;
    *(uint *)(unaff_r6 + 100) = (int)puVar3 + uVar12;
    *(undefined4 **)(unaff_r6 + 0x60) = puVar5;
  }
  else {
    if (piVar10 != (int *)0x0) {
      iVar7 = *(int *)(unaff_r6 + 0xb0);
      if (*(int *)(iVar7 + -4) < 0) {
        iVar7 = FUN_001b1e6c((undefined4 *)(iVar7 + -0xc),0);
        piVar6 = *(int **)(unaff_r6 + 0x60);
      }
      else {
        piVar6 = piVar10;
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
      *piVar10 = iVar7;
      piVar10 = piVar6;
    }
    *(int **)(unaff_r6 + 0x60) = piVar10 + 1;
  }
  return;
}

