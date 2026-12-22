// libtasm2.so swingfn_1d3090 @ 0x1d3090

void swingfn_1d3090(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  char *__src;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  size_t unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *in_r12;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  do {
    if (param_4 + param_2 != (undefined4 *)0x0) {
      param_4[param_2] = unaff_r6;
      param_1 = *(undefined4 **)(unaff_r4 + 8);
      in_r12 = *(undefined4 **)(unaff_r4 + 4);
    }
    if (param_1 != in_r12) {
      puVar6 = in_r12;
      puVar3 = param_4;
      do {
        puVar4 = puVar6 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar6;
        }
        puVar3 = puVar3 + 1;
        puVar6 = puVar4;
      } while (param_1 != puVar4);
      uVar5 = (int)param_1 - (int)(in_r12 + 1);
      param_1 = *(undefined4 **)(unaff_r4 + 4);
      param_3 = (undefined4 *)((int)param_4 + (uVar5 & 0xfffffffc) + 8);
    }
    if (param_1 != (undefined4 *)0x0) {
      FUN_004e96ec();
    }
    *(undefined4 **)(unaff_r4 + 4) = param_4;
    *(int *)(unaff_r4 + 0xc) = (int)param_4 + unaff_r11;
    *(undefined4 **)(unaff_r4 + 8) = param_3;
    while( true ) {
      if (unaff_r8 < unaff_r7) {
        unaff_r8 = unaff_r7;
      }
      unaff_r5 = FUN_010f45b0(unaff_r5);
      if (in_stack_00000014 == unaff_r5) {
        iVar2 = FUN_004e96b0(unaff_r8 + 1,0,
                             "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                             ,"AmbienceInternal");
        *(int *)(unaff_r4 + 0x18) = iVar2;
        if (iVar2 != 0) {
          *(undefined1 *)(unaff_r4 + 0x1c) = 1;
        }
        return;
      }
      unaff_r6 = (undefined4 *)FUN_004e96b0(8);
      pcVar1 = *(char **)(unaff_r5 + 0x10);
      *unaff_r6 = 0;
      unaff_r6[1] = 0;
      unaff_r7 = strlen(pcVar1);
      pcVar1 = (char *)FUN_004e96b0(unaff_r7 + 1,0);
      __src = *(char **)(unaff_r5 + 0x10);
      *unaff_r6 = pcVar1;
      strcpy(pcVar1,__src);
      puVar6 = *(undefined4 **)(unaff_r4 + 8);
      puVar3 = *(undefined4 **)(unaff_r4 + 0xc);
      unaff_r6[1] = *(undefined4 *)(*(int *)(unaff_r5 + 0x14) + 0xc);
      if (puVar6 == puVar3) break;
      iVar2 = 0;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = unaff_r6;
        iVar2 = *(int *)(unaff_r4 + 8);
      }
      *(int *)(unaff_r4 + 8) = iVar2 + 4;
    }
    uVar5 = (int)puVar6 - *(int *)(unaff_r4 + 4) >> 2;
    if (uVar5 == 0) {
      unaff_r11 = 4;
    }
    else if ((uVar5 * 2 < uVar5) || (0x3fffffff < uVar5 * 2)) {
      unaff_r11 = -4;
    }
    else {
      unaff_r11 = uVar5 << 3;
    }
    param_4 = (undefined4 *)FUN_004e96b0(unaff_r11,0,in_stack_00000018,in_stack_0000001c);
    in_r12 = *(undefined4 **)(unaff_r4 + 4);
    param_3 = param_4 + 1;
    param_1 = *(undefined4 **)(unaff_r4 + 8);
    param_2 = (int)param_1 - (int)in_r12 >> 2;
  } while( true );
}

