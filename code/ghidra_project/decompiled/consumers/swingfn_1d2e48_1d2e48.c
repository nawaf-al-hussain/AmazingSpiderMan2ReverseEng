// libtasm2.so swingfn_1d2e48 @ 0x1d2e48

void swingfn_1d2e48(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *__src;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *unaff_r4;
  undefined4 *puVar12;
  undefined4 *unaff_r8;
  undefined4 *puVar13;
  int iVar14;
  
  *(int *)(param_1 + 0x10) = param_1 + 0x10;
  unaff_r4[5] = param_1 + 0x10;
  *unaff_r4 = (int)unaff_r8;
  unaff_r4[1] = (int)unaff_r8;
  unaff_r4[2] = (int)unaff_r8;
  unaff_r4[3] = (int)unaff_r8;
  unaff_r4[6] = (int)unaff_r8;
  *(char *)(unaff_r4 + 7) = (char)unaff_r8;
  unaff_r4[8] = (int)unaff_r8;
  *(undefined1 *)(unaff_r4 + 9) = 1;
  unaff_r4[10] = param_4;
  unaff_r4[0xb] = param_4;
  unaff_r4[0xc] = param_4;
  unaff_r4[0x12] = param_4;
  FUN_00b9dd8c(param_1 + 0x54);
  if (((param_2 != unaff_r8) && (DAT_0135f530 != unaff_r8)) &&
     (iVar1 = FUN_001bc5b0(DAT_0135f530,*param_2), iVar1 != 0)) {
    iVar14 = param_2[2];
    iVar8 = param_2[3];
    *(undefined1 *)((int)unaff_r4 + 0x25) = *(undefined1 *)(param_2 + 1);
    unaff_r4[0x13] = iVar14;
    unaff_r4[0x14] = iVar8;
    puVar2 = (undefined4 *)FUN_004e96b0(0x28);
    FUN_001d2ca8(puVar2,iVar1);
    *unaff_r4 = (int)puVar2;
    if (puVar2 != unaff_r8) {
      puVar12 = (undefined4 *)puVar2[7];
      if (puVar12 == puVar2 + 5) {
        iVar1 = 1;
      }
      else {
        do {
          puVar3 = (undefined4 *)
                   FUN_004e96b0(8,0,
                                "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                ,"AmbienceInternal",0x10d);
          pcVar4 = (char *)puVar12[4];
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar5 = (undefined4 *)strlen(pcVar4);
          pcVar4 = (char *)FUN_004e96b0((int)puVar5 + 1,0,
                                        "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                                        ,"AmbienceInternal",0x111);
          __src = (char *)puVar12[4];
          *puVar3 = pcVar4;
          strcpy(pcVar4,__src);
          puVar11 = (undefined4 *)unaff_r4[2];
          puVar6 = (undefined4 *)unaff_r4[3];
          puVar3[1] = *(undefined4 *)(puVar12[5] + 0xc);
          if (puVar11 == puVar6) {
            uVar9 = (int)puVar11 - unaff_r4[1] >> 2;
            if (uVar9 == 0) {
              iVar1 = 4;
            }
            else if ((uVar9 * 2 < uVar9) || (0x3fffffff < uVar9 * 2)) {
              iVar1 = -4;
            }
            else {
              iVar1 = uVar9 << 3;
            }
            puVar11 = (undefined4 *)
                      FUN_004e96b0(iVar1,0,"../../../../../vox/include/vox_memory.h","internal_new",
                                   0xac);
            puVar13 = (undefined4 *)unaff_r4[1];
            puVar10 = puVar11 + 1;
            puVar6 = (undefined4 *)unaff_r4[2];
            iVar8 = (int)puVar6 - (int)puVar13 >> 2;
            if (puVar11 + iVar8 != (undefined4 *)0x0) {
              puVar11[iVar8] = puVar3;
              puVar6 = (undefined4 *)unaff_r4[2];
              puVar13 = (undefined4 *)unaff_r4[1];
            }
            if (puVar6 != puVar13) {
              puVar10 = puVar13;
              puVar3 = puVar11;
              do {
                puVar7 = puVar10 + 1;
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = *puVar10;
                }
                puVar3 = puVar3 + 1;
                puVar10 = puVar7;
              } while (puVar6 != puVar7);
              uVar9 = (int)puVar6 - (int)(puVar13 + 1);
              puVar6 = (undefined4 *)unaff_r4[1];
              puVar10 = (undefined4 *)((int)puVar11 + (uVar9 & 0xfffffffc) + 8);
            }
            if (puVar6 != (undefined4 *)0x0) {
              FUN_004e96ec();
            }
            unaff_r4[1] = (int)puVar11;
            unaff_r4[3] = (int)puVar11 + iVar1;
            unaff_r4[2] = (int)puVar10;
          }
          else {
            iVar1 = 0;
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = puVar3;
              iVar1 = unaff_r4[2];
            }
            unaff_r4[2] = iVar1 + 4;
          }
          if (unaff_r8 < puVar5) {
            unaff_r8 = puVar5;
          }
          puVar12 = (undefined4 *)FUN_010f45b0(puVar12);
        } while (puVar2 + 5 != puVar12);
        iVar1 = (int)unaff_r8 + 1;
      }
      iVar1 = FUN_004e96b0(iVar1,0,
                           "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                           ,"AmbienceInternal",0x122);
      unaff_r4[6] = iVar1;
      if (iVar1 != 0) {
        *(undefined1 *)(unaff_r4 + 7) = 1;
      }
    }
  }
  return;
}

