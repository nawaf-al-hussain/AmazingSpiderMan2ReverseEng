// libtasm2.so swingfn_1d2fd0 @ 0x1d2fd0

void swingfn_1d2fd0(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__src;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  size_t unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r11;
  undefined4 *puVar10;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  do {
    if (in_r3 != unaff_r11) {
      *in_r3 = unaff_r6;
      in_r3 = *(undefined4 **)(unaff_r4 + 8);
    }
    *(undefined4 **)(unaff_r4 + 8) = in_r3 + 1;
    while( true ) {
      if (unaff_r8 < unaff_r7) {
        unaff_r8 = unaff_r7;
      }
      unaff_r5 = FUN_010f45b0(unaff_r5);
      if (in_stack_00000014 == unaff_r5) {
        iVar3 = FUN_004e96b0(unaff_r8 + 1,0,
                             "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                             ,"AmbienceInternal");
        *(int *)(unaff_r4 + 0x18) = iVar3;
        if (iVar3 != 0) {
          *(undefined1 *)(unaff_r4 + 0x1c) = 1;
        }
        return;
      }
      unaff_r11 = (undefined4 *)0x0;
      unaff_r6 = (undefined4 *)FUN_004e96b0(8);
      pcVar2 = *(char **)(unaff_r5 + 0x10);
      *unaff_r6 = 0;
      unaff_r6[1] = 0;
      unaff_r7 = strlen(pcVar2);
      pcVar2 = (char *)FUN_004e96b0(unaff_r7 + 1,0);
      __src = *(char **)(unaff_r5 + 0x10);
      *unaff_r6 = pcVar2;
      strcpy(pcVar2,__src);
      in_r3 = *(undefined4 **)(unaff_r4 + 8);
      puVar5 = *(undefined4 **)(unaff_r4 + 0xc);
      unaff_r6[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x14) + 0xc);
      if (in_r3 != puVar5) break;
      uVar8 = (int)in_r3 - *(int *)(unaff_r4 + 4) >> 2;
      if (uVar8 == 0) {
        iVar3 = 4;
      }
      else if ((uVar8 * 2 < uVar8) || (0x3fffffff < uVar8 * 2)) {
        iVar3 = -4;
      }
      else {
        iVar3 = uVar8 << 3;
      }
      puVar4 = (undefined4 *)FUN_004e96b0(iVar3,0,in_stack_00000018,in_stack_0000001c);
      puVar10 = *(undefined4 **)(unaff_r4 + 4);
      puVar9 = puVar4 + 1;
      puVar5 = *(undefined4 **)(unaff_r4 + 8);
      iVar1 = (int)puVar5 - (int)puVar10 >> 2;
      if (puVar4 + iVar1 != (undefined4 *)0x0) {
        puVar4[iVar1] = unaff_r6;
        puVar5 = *(undefined4 **)(unaff_r4 + 8);
        puVar10 = *(undefined4 **)(unaff_r4 + 4);
      }
      if (puVar5 != puVar10) {
        puVar6 = puVar10;
        puVar9 = puVar4;
        do {
          puVar7 = puVar6 + 1;
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *puVar6;
          }
          puVar9 = puVar9 + 1;
          puVar6 = puVar7;
        } while (puVar5 != puVar7);
        uVar8 = (int)puVar5 - (int)(puVar10 + 1);
        puVar5 = *(undefined4 **)(unaff_r4 + 4);
        puVar9 = (undefined4 *)((int)puVar4 + (uVar8 & 0xfffffffc) + 8);
      }
      if (puVar5 != (undefined4 *)0x0) {
        FUN_004e96ec();
      }
      *(undefined4 **)(unaff_r4 + 4) = puVar4;
      *(int *)(unaff_r4 + 0xc) = (int)puVar4 + iVar3;
      *(undefined4 **)(unaff_r4 + 8) = puVar9;
    }
  } while( true );
}

