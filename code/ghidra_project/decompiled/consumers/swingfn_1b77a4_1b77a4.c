// libtasm2.so swingfn_1b77a4 @ 0x1b77a4

void swingfn_1b77a4(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r4;
  int *piVar10;
  uint uVar11;
  int *unaff_r9;
  
  *(int *)(param_3 + 0x10) = unaff_r4;
  if (param_2 != param_4) {
    iVar6 = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = param_3;
      piVar4 = (int *)(param_3 + 4);
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
      iVar6 = *(int *)(unaff_r4 + 0x34c);
    }
    *(int *)(unaff_r4 + 0x34c) = iVar6 + 4;
    return;
  }
  uVar11 = (int)param_4 - *(int *)(unaff_r4 + 0x348) >> 2;
  if (uVar11 == 0) {
    uVar11 = 4;
  }
  else if ((uVar11 * 2 < uVar11) || (0x3fffffff < uVar11 * 2)) {
    uVar11 = 0xfffffffc;
  }
  else {
    uVar11 = uVar11 << 3;
  }
  piVar3 = operator_new(uVar11);
  piVar10 = *(int **)(unaff_r4 + 0x34c);
  piVar4 = *(int **)(unaff_r4 + 0x348);
  piVar5 = piVar3 + 1;
  iVar6 = (int)piVar10 - (int)piVar4 >> 2;
  if (piVar3 + iVar6 != (int *)0x0) {
    iVar7 = *unaff_r9;
    piVar3[iVar6] = iVar7;
    if (iVar7 != 0) {
      piVar4 = (int *)(iVar7 + 4);
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0xf);
      piVar4 = *(int **)(unaff_r4 + 0x348);
      piVar10 = *(int **)(unaff_r4 + 0x34c);
    }
  }
  if (piVar10 != piVar4) {
    uVar1 = (uint)((int)piVar10 - (int)(piVar4 + 1)) >> 2;
    piVar5 = piVar3;
    piVar8 = piVar4 + 1;
    do {
      piVar9 = piVar8 + 1;
      if (piVar5 != (int *)0x0) {
        *piVar5 = piVar8[-1];
        piVar8[-1] = 0;
      }
      piVar5 = piVar5 + 1;
      piVar8 = piVar9;
    } while (piVar9 != piVar4 + uVar1 + 2);
    piVar5 = piVar3 + uVar1 + 2;
    do {
      piVar8 = piVar4 + 1;
      if (*piVar4 != 0) {
        FUN_001549ec();
      }
      piVar4 = piVar8;
    } while (piVar10 != piVar8);
    piVar4 = *(int **)(unaff_r4 + 0x348);
  }
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
  }
  *(int **)(unaff_r4 + 0x348) = piVar3;
  *(uint *)(unaff_r4 + 0x350) = (int)piVar3 + uVar11;
  *(int **)(unaff_r4 + 0x34c) = piVar5;
  return;
}

