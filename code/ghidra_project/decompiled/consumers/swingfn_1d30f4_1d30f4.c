// libtasm2.so swingfn_1d30f4 @ 0x1d30f4

void swingfn_1d30f4(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  char *__src;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r5;
  size_t unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *in_stack_0000000c;
  undefined4 *puStack00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  do {
    puStack00000010 = in_r3;
    FUN_004e96ec();
    in_r3 = puStack00000010;
    do {
      *(undefined4 **)(unaff_r4 + 4) = in_r3;
      *(int *)(unaff_r4 + 0xc) = (int)in_r3 + unaff_r11;
      *(undefined4 **)(unaff_r4 + 8) = in_stack_0000000c;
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
        puVar1 = (undefined4 *)FUN_004e96b0(8);
        pcVar2 = *(char **)(unaff_r5 + 0x10);
        *puVar1 = 0;
        puVar1[1] = 0;
        unaff_r7 = strlen(pcVar2);
        pcVar2 = (char *)FUN_004e96b0(unaff_r7 + 1,0);
        __src = *(char **)(unaff_r5 + 0x10);
        *puVar1 = pcVar2;
        strcpy(pcVar2,__src);
        puVar8 = *(undefined4 **)(unaff_r4 + 8);
        puVar4 = *(undefined4 **)(unaff_r4 + 0xc);
        puVar1[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x14) + 0xc);
        if (puVar8 == puVar4) break;
        iVar3 = 0;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = puVar1;
          iVar3 = *(int *)(unaff_r4 + 8);
        }
        *(int *)(unaff_r4 + 8) = iVar3 + 4;
      }
      uVar7 = (int)puVar8 - *(int *)(unaff_r4 + 4) >> 2;
      if (uVar7 == 0) {
        unaff_r11 = 4;
      }
      else if ((uVar7 * 2 < uVar7) || (0x3fffffff < uVar7 * 2)) {
        unaff_r11 = -4;
      }
      else {
        unaff_r11 = uVar7 << 3;
      }
      in_r3 = (undefined4 *)FUN_004e96b0(unaff_r11,0,in_stack_00000018,in_stack_0000001c);
      puVar8 = *(undefined4 **)(unaff_r4 + 4);
      in_stack_0000000c = in_r3 + 1;
      puVar4 = *(undefined4 **)(unaff_r4 + 8);
      iVar3 = (int)puVar4 - (int)puVar8 >> 2;
      if (in_r3 + iVar3 != (undefined4 *)0x0) {
        in_r3[iVar3] = puVar1;
        puVar4 = *(undefined4 **)(unaff_r4 + 8);
        puVar8 = *(undefined4 **)(unaff_r4 + 4);
      }
      if (puVar4 != puVar8) {
        puVar5 = puVar8;
        puVar1 = in_r3;
        do {
          puVar6 = puVar5 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar5;
          }
          puVar1 = puVar1 + 1;
          puVar5 = puVar6;
        } while (puVar4 != puVar6);
        uVar7 = (int)puVar4 - (int)(puVar8 + 1);
        puVar4 = *(undefined4 **)(unaff_r4 + 4);
        in_stack_0000000c = (undefined4 *)((int)in_r3 + (uVar7 & 0xfffffffc) + 8);
      }
    } while (puVar4 == (undefined4 *)0x0);
  } while( true );
}

