// libtasm2.so swingfn_1a1e6c @ 0x1a1e6c

void swingfn_1a1e6c(uint param_1)

{
  size_t sVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  float *pfVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *unaff_r4;
  int iVar13;
  int unaff_r5;
  int iVar14;
  float *unaff_r6;
  float *unaff_r8;
  uint uVar15;
  undefined4 uStack00000000;
  
  pvVar6 = operator_new(param_1);
  FUN_003c147c();
  *unaff_r4 = pvVar6;
  piVar12 = *(int **)(*(int *)(*(int *)((int)pvVar6 + 0x34c) + 0x18) + 0x104);
  if (piVar12 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar4 = (int *)((int)piVar12 + *(int *)(*piVar12 + -0x10) + 4);
    do {
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
    pfVar5 = (float *)(**(code **)(*piVar12 + 0xb4))(piVar12);
    if (ABS(unaff_r6[1] - pfVar5[1]) + ABS(*unaff_r6 - *pfVar5) + ABS(unaff_r6[2] - pfVar5[2]) <=
        *(float *)(unaff_r5 + 8)) {
      psVar10 = *(short **)(unaff_r5 + 0x1c);
      sVar3 = (short)(*(int *)(unaff_r5 + 0x10) - *(int *)(unaff_r5 + 0xc) >> 2) * -0x5555;
      uStack00000000 =
           CONCAT13(0xff,(uint3)CONCAT11((0.0 < unaff_r8[2] * 255.0) *
                                         (char)(int)(unaff_r8[2] * 255.0),
                                         (0.0 < unaff_r8[1] * 255.0) *
                                         (char)(int)(unaff_r8[1] * 255.0)) << 8);
      uStack00000000 =
           CONCAT31(uStack00000000._1_3_,(0.0 < *unaff_r8 * 255.0) * (char)(int)(*unaff_r8 * 255.0))
      ;
      if (psVar10 == *(short **)(unaff_r5 + 0x20)) {
        uVar15 = (int)psVar10 - *(int *)(unaff_r5 + 0x18) >> 1;
        if (uVar15 == 0) {
          uVar15 = 2;
        }
        else if ((uVar15 * 2 < uVar15) || (0x7fffffff < uVar15 * 2)) {
          uVar15 = 0xfffffffe;
        }
        else {
          uVar15 = uVar15 << 2;
        }
        pvVar6 = operator_new(uVar15);
        pvVar7 = *(void **)(unaff_r5 + 0x18);
        iVar13 = *(int *)(unaff_r5 + 0x1c) - (int)pvVar7 >> 1;
        sVar1 = iVar13 * 2;
        if ((void *)((int)pvVar6 + sVar1) != (void *)0x0) {
          *(short *)((int)pvVar6 + sVar1) = sVar3;
        }
        if (iVar13 != 0) {
          memmove(pvVar6,pvVar7,sVar1);
          pvVar7 = *(void **)(unaff_r5 + 0x18);
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
        *(void **)(unaff_r5 + 0x18) = pvVar6;
        *(uint *)(unaff_r5 + 0x20) = (int)pvVar6 + uVar15;
        *(int *)(unaff_r5 + 0x1c) = (int)((int)pvVar6 + sVar1) + 2;
      }
      else {
        if (psVar10 != (short *)0x0) {
          *psVar10 = sVar3;
        }
        *(short **)(unaff_r5 + 0x1c) = psVar10 + 1;
      }
      FUN_0019a68c(unaff_r5 + 0xc);
      psVar10 = *(short **)(unaff_r5 + 0x1c);
      sVar3 = (short)(*(int *)(unaff_r5 + 0x10) - *(int *)(unaff_r5 + 0xc) >> 2) * -0x5555;
      if (psVar10 == *(short **)(unaff_r5 + 0x20)) {
        uVar15 = (int)psVar10 - *(int *)(unaff_r5 + 0x18) >> 1;
        if (uVar15 == 0) {
          uVar15 = 2;
        }
        else if ((uVar15 * 2 < uVar15) || (0x7fffffff < uVar15 * 2)) {
          uVar15 = 0xfffffffe;
        }
        else {
          uVar15 = uVar15 << 2;
        }
        pvVar6 = operator_new(uVar15);
        pvVar7 = *(void **)(unaff_r5 + 0x18);
        iVar13 = *(int *)(unaff_r5 + 0x1c) - (int)pvVar7 >> 1;
        sVar1 = iVar13 * 2;
        if ((void *)((int)pvVar6 + sVar1) != (void *)0x0) {
          *(short *)((int)pvVar6 + sVar1) = sVar3;
        }
        if (iVar13 != 0) {
          memmove(pvVar6,pvVar7,sVar1);
          pvVar7 = *(void **)(unaff_r5 + 0x18);
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
        *(void **)(unaff_r5 + 0x18) = pvVar6;
        *(uint *)(unaff_r5 + 0x20) = (int)pvVar6 + uVar15;
        *(int *)(unaff_r5 + 0x1c) = (int)((int)pvVar6 + sVar1) + 2;
      }
      else {
        if (psVar10 != (short *)0x0) {
          *psVar10 = sVar3;
        }
        *(short **)(unaff_r5 + 0x1c) = psVar10 + 1;
      }
      FUN_0019a68c(unaff_r5 + 0xc);
      puVar11 = *(undefined4 **)(unaff_r5 + 0x28);
      puVar9 = *(undefined4 **)(unaff_r5 + 0x2c);
      if (puVar11 == puVar9) {
        FUN_001a1af8(unaff_r5 + 0x24);
        puVar11 = *(undefined4 **)(unaff_r5 + 0x28);
        puVar9 = *(undefined4 **)(unaff_r5 + 0x2c);
      }
      else {
        iVar13 = 0;
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = uStack00000000;
          iVar13 = *(int *)(unaff_r5 + 0x28);
          puVar9 = *(undefined4 **)(unaff_r5 + 0x2c);
        }
        puVar11 = (undefined4 *)(iVar13 + 4);
        *(undefined4 **)(unaff_r5 + 0x28) = puVar11;
      }
      if (puVar11 == puVar9) {
        FUN_001a1af8(unaff_r5 + 0x24);
      }
      else {
        iVar13 = 0;
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = uStack00000000;
          iVar13 = *(int *)(unaff_r5 + 0x28);
        }
        *(int *)(unaff_r5 + 0x28) = iVar13 + 4;
      }
      iVar13 = *piVar12;
      *(int *)(unaff_r5 + 0x30) = *(int *)(unaff_r5 + 0x30) + 1;
      FUN_001549ec((int)piVar12 + *(int *)(iVar13 + -0x10));
      return;
    }
    iVar14 = *(int *)(*piVar12 + -0x10);
    DataMemoryBarrier(0xf);
    iVar13 = (int)piVar12 + iVar14;
    piVar4 = (int *)(iVar13 + 4);
    do {
      iVar8 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar8 + -1;
    DataMemoryBarrier(0xf);
    if (iVar8 + -1 == 0) {
      (**(code **)(*(int *)((int)piVar12 + iVar14) + 8))(iVar13);
      (**(code **)(*(int *)((int)piVar12 + iVar14) + 4))(iVar13);
      return;
    }
  }
  return;
}

