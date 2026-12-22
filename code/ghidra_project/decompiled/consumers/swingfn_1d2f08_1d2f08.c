// libtasm2.so swingfn_1d2f08 @ 0x1d2f08

void swingfn_1d2f08(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t sVar5;
  char *__src;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *unaff_r4;
  int iVar11;
  uint unaff_r8;
  int iVar12;
  undefined4 *puVar13;
  
  uVar2 = FUN_004e96b0();
  FUN_001d2ca8();
  *unaff_r4 = uVar2;
  if (uVar2 != unaff_r8) {
    for (iVar11 = *(int *)(uVar2 + 0x1c); iVar11 != uVar2 + 0x14; iVar11 = FUN_010f45b0(iVar11)) {
      puVar3 = (undefined4 *)FUN_004e96b0(8);
      pcVar4 = *(char **)(iVar11 + 0x10);
      *puVar3 = 0;
      puVar3[1] = 0;
      sVar5 = strlen(pcVar4);
      pcVar4 = (char *)FUN_004e96b0(sVar5 + 1,0);
      __src = *(char **)(iVar11 + 0x10);
      *puVar3 = pcVar4;
      strcpy(pcVar4,__src);
      puVar9 = (undefined4 *)unaff_r4[2];
      puVar6 = (undefined4 *)unaff_r4[3];
      puVar3[1] = *(undefined4 *)(*(int *)(iVar11 + 0x14) + 0xc);
      if (puVar9 == puVar6) {
        uVar10 = (int)((int)puVar9 - unaff_r4[1]) >> 2;
        if (uVar10 == 0) {
          iVar12 = 4;
        }
        else if ((uVar10 * 2 < uVar10) || (0x3fffffff < uVar10 * 2)) {
          iVar12 = -4;
        }
        else {
          iVar12 = uVar10 << 3;
        }
        puVar9 = (undefined4 *)
                 FUN_004e96b0(iVar12,0,"../../../../../vox/include/vox_memory.h","internal_new");
        puVar13 = (undefined4 *)unaff_r4[1];
        puVar8 = puVar9 + 1;
        puVar6 = (undefined4 *)unaff_r4[2];
        iVar1 = (int)puVar6 - (int)puVar13 >> 2;
        if (puVar9 + iVar1 != (undefined4 *)0x0) {
          puVar9[iVar1] = puVar3;
          puVar6 = (undefined4 *)unaff_r4[2];
          puVar13 = (undefined4 *)unaff_r4[1];
        }
        if (puVar6 != puVar13) {
          puVar8 = puVar13;
          puVar3 = puVar9;
          do {
            puVar7 = puVar8 + 1;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar8;
            }
            puVar3 = puVar3 + 1;
            puVar8 = puVar7;
          } while (puVar6 != puVar7);
          uVar10 = (int)puVar6 - (int)(puVar13 + 1);
          puVar6 = (undefined4 *)unaff_r4[1];
          puVar8 = (undefined4 *)((int)puVar9 + (uVar10 & 0xfffffffc) + 8);
        }
        if (puVar6 != (undefined4 *)0x0) {
          FUN_004e96ec();
        }
        unaff_r4[1] = (uint)puVar9;
        unaff_r4[3] = (int)puVar9 + iVar12;
        unaff_r4[2] = (uint)puVar8;
      }
      else {
        uVar10 = 0;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = puVar3;
          uVar10 = unaff_r4[2];
        }
        unaff_r4[2] = uVar10 + 4;
      }
      if (unaff_r8 < sVar5) {
        unaff_r8 = sVar5;
      }
    }
    uVar2 = FUN_004e96b0();
    unaff_r4[6] = uVar2;
    if (uVar2 != 0) {
      *(undefined1 *)(unaff_r4 + 7) = 1;
    }
  }
  return;
}

