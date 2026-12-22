// libtasm2.so swingfn_1d2f74 @ 0x1d2f74

void swingfn_1d2f74(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *__src;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  int *unaff_r11;
  undefined4 *puVar13;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  while( true ) {
    pcVar2 = *(char **)(unaff_r5 + 0x10);
    *param_1 = unaff_r11;
    param_1[1] = unaff_r11;
    sVar3 = strlen(pcVar2);
    pcVar2 = (char *)FUN_004e96b0(sVar3 + 1,unaff_r11);
    __src = *(char **)(unaff_r5 + 0x10);
    *param_1 = pcVar2;
    strcpy(pcVar2,__src);
    piVar12 = *(int **)(unaff_r4 + 8);
    piVar7 = *(int **)(unaff_r4 + 0xc);
    param_1[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x14) + 0xc);
    if (piVar12 == piVar7) {
      uVar10 = (int)piVar12 - *(int *)(unaff_r4 + 4) >> 2;
      if (uVar10 == 0) {
        iVar4 = 4;
      }
      else if ((uVar10 * 2 < uVar10) || (0x3fffffff < uVar10 * 2)) {
        iVar4 = -4;
      }
      else {
        iVar4 = uVar10 << 3;
      }
      puVar5 = (undefined4 *)FUN_004e96b0(iVar4,0,in_stack_00000018,in_stack_0000001c);
      puVar13 = *(undefined4 **)(unaff_r4 + 4);
      puVar11 = puVar5 + 1;
      puVar6 = *(undefined4 **)(unaff_r4 + 8);
      iVar1 = (int)puVar6 - (int)puVar13 >> 2;
      if (puVar5 + iVar1 != (undefined4 *)0x0) {
        puVar5[iVar1] = param_1;
        puVar6 = *(undefined4 **)(unaff_r4 + 8);
        puVar13 = *(undefined4 **)(unaff_r4 + 4);
      }
      if (puVar6 != puVar13) {
        puVar8 = puVar13;
        puVar11 = puVar5;
        do {
          puVar9 = puVar8 + 1;
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = *puVar8;
          }
          puVar11 = puVar11 + 1;
          puVar8 = puVar9;
        } while (puVar6 != puVar9);
        uVar10 = (int)puVar6 - (int)(puVar13 + 1);
        puVar6 = *(undefined4 **)(unaff_r4 + 4);
        puVar11 = (undefined4 *)((int)puVar5 + (uVar10 & 0xfffffffc) + 8);
      }
      if (puVar6 != (undefined4 *)0x0) {
        FUN_004e96ec();
      }
      *(undefined4 **)(unaff_r4 + 4) = puVar5;
      *(int *)(unaff_r4 + 0xc) = (int)puVar5 + iVar4;
      *(undefined4 **)(unaff_r4 + 8) = puVar11;
    }
    else {
      if (piVar12 != unaff_r11) {
        *piVar12 = (int)param_1;
        piVar12 = *(int **)(unaff_r4 + 8);
      }
      *(int **)(unaff_r4 + 8) = piVar12 + 1;
    }
    if (unaff_r8 < sVar3) {
      unaff_r8 = sVar3;
    }
    unaff_r5 = FUN_010f45b0(unaff_r5);
    if (in_stack_00000014 == unaff_r5) break;
    unaff_r11 = (int *)0x0;
    param_1 = (undefined4 *)FUN_004e96b0(8);
  }
  iVar4 = FUN_004e96b0(unaff_r8 + 1,0,
                       "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                       ,"AmbienceInternal");
  *(int *)(unaff_r4 + 0x18) = iVar4;
  if (iVar4 != 0) {
    *(undefined1 *)(unaff_r4 + 0x1c) = 1;
  }
  return;
}

