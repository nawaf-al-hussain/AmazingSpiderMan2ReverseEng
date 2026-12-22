// libtasm2.so swingfn_1d2ea4 @ 0x1d2ea4

void swingfn_1d2ea4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t sVar5;
  char *__src;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int in_r3;
  undefined4 *puVar10;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r8;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  
  if ((*(uint *)(in_r3 + 0x1d2f04) != unaff_r8) &&
     (iVar2 = FUN_001bc5b0(*(uint *)(in_r3 + 0x1d2f04),*unaff_r5), iVar2 != 0)) {
    uVar13 = unaff_r5[2];
    uVar8 = unaff_r5[3];
    *(undefined1 *)((int)unaff_r4 + 0x25) = *(undefined1 *)(unaff_r5 + 1);
    unaff_r4[0x13] = uVar13;
    unaff_r4[0x14] = uVar8;
    uVar8 = FUN_004e96b0(0x28);
    FUN_001d2ca8(uVar8,iVar2);
    *unaff_r4 = uVar8;
    if (uVar8 != unaff_r8) {
      for (iVar2 = *(int *)(uVar8 + 0x1c); iVar2 != uVar8 + 0x14; iVar2 = FUN_010f45b0(iVar2)) {
        puVar3 = (undefined4 *)
                 FUN_004e96b0(8,0,
                              "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                              ,"AmbienceInternal");
        pcVar4 = *(char **)(iVar2 + 0x10);
        *puVar3 = 0;
        puVar3[1] = 0;
        sVar5 = strlen(pcVar4);
        pcVar4 = (char *)FUN_004e96b0(sVar5 + 1,0,
                                      "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                      ,"AmbienceInternal");
        __src = *(char **)(iVar2 + 0x10);
        *puVar3 = pcVar4;
        strcpy(pcVar4,__src);
        puVar10 = (undefined4 *)unaff_r4[2];
        puVar6 = (undefined4 *)unaff_r4[3];
        puVar3[1] = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0xc);
        if (puVar10 == puVar6) {
          uVar13 = (int)((int)puVar10 - unaff_r4[1]) >> 2;
          if (uVar13 == 0) {
            iVar11 = 4;
          }
          else if ((uVar13 * 2 < uVar13) || (0x3fffffff < uVar13 * 2)) {
            iVar11 = -4;
          }
          else {
            iVar11 = uVar13 << 3;
          }
          puVar10 = (undefined4 *)
                    FUN_004e96b0(iVar11,0,"../../../../../vox/include/vox_memory.h","internal_new");
          puVar12 = (undefined4 *)unaff_r4[1];
          puVar9 = puVar10 + 1;
          puVar6 = (undefined4 *)unaff_r4[2];
          iVar1 = (int)puVar6 - (int)puVar12 >> 2;
          if (puVar10 + iVar1 != (undefined4 *)0x0) {
            puVar10[iVar1] = puVar3;
            puVar6 = (undefined4 *)unaff_r4[2];
            puVar12 = (undefined4 *)unaff_r4[1];
          }
          if (puVar6 != puVar12) {
            puVar9 = puVar12;
            puVar3 = puVar10;
            do {
              puVar7 = puVar9 + 1;
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = *puVar9;
              }
              puVar3 = puVar3 + 1;
              puVar9 = puVar7;
            } while (puVar6 != puVar7);
            uVar13 = (int)puVar6 - (int)(puVar12 + 1);
            puVar6 = (undefined4 *)unaff_r4[1];
            puVar9 = (undefined4 *)((int)puVar10 + (uVar13 & 0xfffffffc) + 8);
          }
          if (puVar6 != (undefined4 *)0x0) {
            FUN_004e96ec();
          }
          unaff_r4[1] = (uint)puVar10;
          unaff_r4[3] = (int)puVar10 + iVar11;
          unaff_r4[2] = (uint)puVar9;
        }
        else {
          uVar13 = 0;
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = puVar3;
            uVar13 = unaff_r4[2];
          }
          unaff_r4[2] = uVar13 + 4;
        }
        if (unaff_r8 < sVar5) {
          unaff_r8 = sVar5;
        }
      }
      uVar8 = FUN_004e96b0();
      unaff_r4[6] = uVar8;
      if (uVar8 != 0) {
        *(undefined1 *)(unaff_r4 + 7) = 1;
      }
    }
  }
  return;
}

