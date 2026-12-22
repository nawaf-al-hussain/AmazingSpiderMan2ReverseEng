// libtasm2.so swingfn_17939c @ 0x17939c

undefined4 * swingfn_17939c(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r11;
  uint in_r12;
  int iVar17;
  bool in_ZR;
  undefined4 uStack0000002c;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000068;
  uint in_stack_0000007c;
  int in_stack_000000ac;
  int in_stack_000000b0;
  undefined4 *in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;
  
  if (in_ZR) {
    (**(code **)(**(int **)(unaff_r9 + 0xa4) + 0x6c))();
    in_stack_00000064 = in_stack_0000007c;
    unaff_r7 = in_stack_0000007c;
  }
  else if (in_r12 == 1) {
    in_stack_0000003c = in_stack_000000f4;
    uStack00000038 = in_r12;
    piVar10 = (int *)FUN_0016acd4();
    FUN_001715dc(&uStack0000002c,*(int *)(*piVar10 + -0xc) + 4);
    FUN_001716a8(&uStack0000002c,&DAT_0119fec4,4);
    FUN_001717dc(&uStack0000002c,piVar10);
    iVar15 = *(int *)(*(int *)(unaff_r9 + 0xa4) + 500);
    iVar4 = iVar15 + 0x9c;
    FUN_00a8d668(iVar4);
    sVar5 = strlen(uStack0000002c);
    if (uStack0000002c != uStack0000002c + sVar5) {
      pcVar11 = uStack0000002c;
      do {
        pcVar12 = pcVar11 + 1;
        unaff_r7 = unaff_r7 ^ (unaff_r7 >> 2) + unaff_r7 * 0x40 + -0x61c88647 + (int)*pcVar11;
        pcVar11 = pcVar12;
      } while (pcVar12 != uStack0000002c + sVar5);
    }
    iVar13 = *(int *)(iVar15 + 0xc);
    iVar17 = *(int *)(iVar15 + 8);
    if (*(int *)(iVar15 + 4) != 0) {
      uVar14 = unaff_r7 & iVar13 - 1U;
      piVar16 = *(int **)(iVar17 + uVar14 * 4);
      piVar10 = (int *)(iVar17 + uVar14 * 4);
      if (piVar10 != piVar16) {
        do {
          if ((unaff_r7 == piVar16[1]) &&
             (iVar6 = strcmp(uStack0000002c,(char *)piVar16[4]), iVar6 == 0)) {
            if (piVar16 != (int *)(iVar17 + iVar13 * 4)) {
              uVar14 = (uint)*(ushort *)((int)piVar16 + 0x16);
              goto LAB_00179760;
            }
            break;
          }
          piVar16 = (int *)*piVar16;
        } while (piVar10 != piVar16);
      }
    }
    uVar14 = 0xffff;
LAB_00179760:
    FUN_00a8d688(iVar4);
    FUN_00a8d668(iVar4);
    if (uVar14 < (uint)(*(int *)(iVar15 + 0x14) - *(int *)(iVar15 + 0x10) >> 2)) {
      iVar15 = *(int *)(*(int *)(iVar15 + 0x10) + uVar14 * 4);
      if (iVar15 == 0) {
        piVar10 = &DAT_0135f358;
      }
      else {
        piVar10 = (int *)(iVar15 + 0xc);
      }
    }
    else {
      piVar10 = &DAT_0135f358;
    }
    iVar15 = *piVar10;
    if (iVar15 != 0) {
      piVar10 = (int *)(iVar15 + 4);
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      DataMemoryBarrier(0xf);
      FUN_00a8d688(iVar4);
      FUN_0016369c(iVar15);
      unaff_r5[1] = 0;
      uVar2 = unaff_r5[1];
      *unaff_r4 = *unaff_r5;
      unaff_r4[1] = uVar2;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      unaff_r4[4] = 0;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
      unaff_r4[8] = 0;
      *(undefined1 *)(unaff_r4 + 9) = 0;
      FUN_00163a44(unaff_r5);
      if (uStack0000002c != (char *)&DAT_0135eddc) {
        FUN_0015fe68();
      }
      goto LAB_00179524;
    }
    FUN_00a8d688(iVar4);
    FUN_006e9220(unaff_r5,*(undefined4 *)(*(int *)(unaff_r9 + 0xa4) + 500),uStack0000002c,
                 &uStack00000038);
    in_stack_00000068 = in_stack_0000007c;
    iVar4 = 0;
    do {
      iVar15 = iVar4 + 1;
      FUN_00672f98(in_stack_0000007c,iVar4,in_stack_000000fc);
      iVar4 = iVar15;
    } while (iVar15 != 3);
    FUN_00672f10(in_stack_0000007c,in_stack_00000100);
    FUN_00672f60(in_stack_0000007c,in_stack_00000104);
    if (uStack0000002c != (char *)&DAT_0135eddc) {
      FUN_0015fe68();
    }
    unaff_r7 = 0;
    in_r12 = in_stack_0000007c;
  }
  else {
    in_r12 = unaff_r7;
  }
  uVar2 = *in_stack_000000f0;
  uVar7 = in_stack_000000f0[1];
  puVar3 = (undefined4 *)FUN_001791c0(unaff_r9 + 0x10);
  if (puVar3 != unaff_r8) {
    uVar8 = unaff_r8[1];
    *puVar3 = *unaff_r8;
    puVar3[1] = uVar8;
  }
  puVar3[2] = in_stack_000000f8;
  if (unaff_r7 != 0) {
    piVar10 = (int *)(unaff_r7 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    DataMemoryBarrier(0xf);
    in_r12 = in_stack_00000068;
  }
  iVar4 = puVar3[3];
  puVar3[3] = unaff_r7;
  if (iVar4 != 0) {
    FUN_001549ec();
  }
  if (in_r12 != 0) {
    piVar10 = (int *)(in_r12 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar4 = puVar3[4];
  puVar3[4] = in_r12;
  if (iVar4 != 0) {
    FUN_0016369c();
  }
  puVar3[5] = unaff_r11;
  puVar3[6] = uVar2;
  puVar3[7] = uVar7;
  uVar8 = *unaff_r8;
  uVar9 = unaff_r8[1];
  puVar3[8] = in_stack_000000f4;
  unaff_r4[3] = in_stack_00000064;
  *unaff_r4 = uVar8;
  unaff_r4[1] = uVar9;
  unaff_r4[2] = in_stack_00000060;
  if (in_stack_00000064 != 0) {
    piVar10 = (int *)(in_stack_00000064 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    DataMemoryBarrier(0xf);
  }
  unaff_r4[4] = in_stack_00000068;
  if (in_stack_00000068 != 0) {
    piVar10 = (int *)(in_stack_00000068 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    DataMemoryBarrier(0xf);
  }
  unaff_r4[5] = unaff_r11;
  unaff_r4[6] = uVar2;
  unaff_r4[7] = uVar7;
  unaff_r4[8] = in_stack_000000f4;
  *(undefined1 *)(unaff_r4 + 9) = 1;
LAB_00179524:
  if (in_stack_00000068 != 0) {
    FUN_0016369c(in_stack_00000068);
  }
  if (in_stack_00000064 != 0) {
    FUN_001549ec();
  }
  if (in_stack_000000b0 != 0) {
    FUN_0016369c();
  }
  if (in_stack_000000ac != 0) {
    FUN_001549ec();
  }
  return unaff_r4;
}

