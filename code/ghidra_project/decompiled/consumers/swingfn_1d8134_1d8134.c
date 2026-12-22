// libtasm2.so swingfn_1d8134 @ 0x1d8134

void swingfn_1d8134(undefined4 param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *unaff_r4;
  int *piVar12;
  undefined4 *puVar13;
  int unaff_r5;
  uint uVar14;
  int unaff_r6;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  float unaff_s16;
  undefined4 in_stack_00000008;
  undefined4 uStack00000018;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  
  FUN_00159cb4(param_1,param_2 + 0x1d813c);
  iVar3 = FUN_001aa2e0(unaff_r5 + 0xc,&uStack00000018);
  iVar4 = FUN_001aa2e0(*unaff_r4 + 0xc);
  iVar17 = *(int *)(iVar4 + 0x18);
  if (iVar17 != iVar4 + 0x10) {
    do {
      iVar15 = *(int *)(iVar17 + 0x18);
      uStack00000020 = *(undefined4 **)(iVar17 + 0x10);
      in_stack_00000024 = *(undefined4 *)(iVar17 + 0x14);
      if (iVar15 != -1) {
        iVar15 = (int)*(char *)(*(int *)(iVar4 + 4) + iVar15);
      }
      iVar5 = FUN_00178944(iVar3 + 0xc,&uStack00000020);
      if ((iVar5 == iVar3 + 0x10) || (*(int *)(iVar5 + 0x18) == -1)) {
        uStack00000020 = *(undefined4 **)(iVar17 + 0x10);
        in_stack_00000024 = *(undefined4 *)(iVar17 + 0x14);
        FUN_00181454(iVar3,&uStack00000020,iVar15);
      }
      FUN_001a0304(iVar15,*(int *)(iVar4 + 4) + *(int *)(iVar17 + 0x18) + 4);
      iVar17 = FUN_010f461c(iVar17);
    } while (iVar4 + 0x10 != iVar17);
  }
  if (uStack00000018 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  *(undefined4 *)(unaff_r6 + 0xa0) = 0;
  FUN_00159cb4(&uStack00000020,"Compose_Twisted",&uStack00000018);
  *(float *)(unaff_r6 + 0xa4) = unaff_s16;
  *(undefined1 *)(unaff_r6 + 0x98) = 1;
  *(undefined4 *)(unaff_r6 + 0x9c) = in_stack_00000008;
  *(float *)(unaff_r6 + 0xa8) = unaff_s16 - *(float *)(unaff_r6 + 0xa0);
  FUN_00173628(unaff_r6 + 0xb0,&uStack00000020);
  if (uStack00000020 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  iVar3 = *(int *)(unaff_r6 + 0x60);
  piVar12 = (int *)(iVar3 + -4);
  *(int **)(unaff_r6 + 0x60) = piVar12;
  if (*(undefined4 **)(iVar3 + -4) != &DAT_0135eddc) {
    FUN_001b5b18();
    piVar12 = *(int **)(unaff_r6 + 0x60);
  }
  if (*(int **)(unaff_r6 + 100) == piVar12) {
    uVar14 = (int)piVar12 - *(int *)(unaff_r6 + 0x5c) >> 2;
    if (uVar14 == 0) {
      uVar14 = 4;
    }
    else if ((uVar14 * 2 < uVar14) || (0x3fffffff < uVar14 * 2)) {
      uVar14 = 0xfffffffc;
    }
    else {
      uVar14 = uVar14 << 3;
    }
    puVar6 = operator_new(uVar14);
    puVar13 = *(undefined4 **)(unaff_r6 + 0x5c);
    puVar16 = *(undefined4 **)(unaff_r6 + 0x60);
    puVar8 = puVar6 + 1;
    iVar3 = (int)puVar16 - (int)puVar13 >> 2;
    if (puVar6 + iVar3 != (undefined4 *)0x0) {
      uVar7 = FUN_001b2110(*(int *)(unaff_r6 + 0xb0) + -0xc);
      puVar16 = *(undefined4 **)(unaff_r6 + 0x60);
      puVar13 = *(undefined4 **)(unaff_r6 + 0x5c);
      puVar6[iVar3] = uVar7;
    }
    if (puVar13 != puVar16) {
      uVar1 = (uint)((int)puVar16 - (int)(puVar13 + 1)) >> 2;
      puVar8 = puVar6;
      puVar10 = puVar13 + 1;
      do {
        puVar11 = puVar10 + 1;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = puVar10[-1];
          puVar10[-1] = &DAT_0135eddc;
        }
        puVar8 = puVar8 + 1;
        puVar10 = puVar11;
      } while (puVar11 != puVar13 + uVar1 + 2);
      puVar8 = puVar6 + uVar1 + 2;
      do {
        puVar10 = puVar13 + 1;
        if ((undefined4 *)*puVar13 != &DAT_0135eddc) {
          FUN_001b5b18();
        }
        puVar13 = puVar10;
      } while (puVar16 != puVar10);
      puVar13 = *(undefined4 **)(unaff_r6 + 0x5c);
    }
    if (puVar13 != (undefined4 *)0x0) {
      operator_delete(puVar13);
    }
    *(undefined4 **)(unaff_r6 + 0x5c) = puVar6;
    *(uint *)(unaff_r6 + 100) = (int)puVar6 + uVar14;
    *(undefined4 **)(unaff_r6 + 0x60) = puVar8;
  }
  else {
    if (piVar12 != (int *)0x0) {
      iVar3 = *(int *)(unaff_r6 + 0xb0);
      if (*(int *)(iVar3 + -4) < 0) {
        iVar3 = FUN_001b1e6c((undefined4 *)(iVar3 + -0xc),0);
        piVar9 = *(int **)(unaff_r6 + 0x60);
      }
      else {
        piVar9 = piVar12;
        if ((undefined4 *)(iVar3 + -0xc) != &DAT_0135edd0) {
          piVar9 = (int *)(iVar3 + -4);
          DataMemoryBarrier(0xf);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = *piVar9 + 1;
          DataMemoryBarrier(0xf);
          piVar9 = *(int **)(unaff_r6 + 0x60);
        }
      }
      *piVar12 = iVar3;
      piVar12 = piVar9;
    }
    *(int **)(unaff_r6 + 0x60) = piVar12 + 1;
  }
  return;
}

