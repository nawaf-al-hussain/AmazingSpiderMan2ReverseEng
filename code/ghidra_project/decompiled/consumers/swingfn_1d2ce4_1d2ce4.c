// libtasm2.so swingfn_1d2ce4 @ 0x1d2ce4

void swingfn_1d2ce4(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  undefined4 *puVar8;
  char *unaff_r5;
  undefined4 *unaff_r9;
  undefined4 uStack00000010;
  
  sVar1 = strlen(param_1);
  pcVar2 = (char *)FUN_004e96b0(sVar1 + 1);
  *unaff_r9 = pcVar2;
  if (pcVar2 != unaff_r5) {
    strcpy(pcVar2,(char *)*unaff_r4);
  }
  uVar4 = unaff_r4[2];
  uVar5 = unaff_r4[3];
  unaff_r9[1] = unaff_r4[1];
  puVar8 = (undefined4 *)unaff_r4[7];
  unaff_r9[3] = uVar5;
  unaff_r9[2] = uVar4;
  for (; puVar8 != unaff_r4 + 5; puVar8 = (undefined4 *)FUN_010f461c(puVar8)) {
    puVar3 = (undefined4 *)
             FUN_004e96b0(0x10,0,
                          "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                          ,"AmbienceFileParams");
    pcVar2 = (char *)puVar8[4];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    sVar1 = strlen(pcVar2);
    uStack00000010 =
         (char *)FUN_004e96b0(sVar1 + 1,0,
                              "D:\\svn\\TASM2\\Externals\\GLLegacyConfig\\_Android\\..\\..\\..\\prj\\\\..\\Externals\\vox\\Plugins\\Ambiences\\vox_ambiences.cpp"
                              ,"AmbienceFileParams");
    if (uStack00000010 != (char *)0x0) {
      strcpy(uStack00000010,(char *)puVar8[4]);
      uStack00000010[sVar1] = '\0';
      puVar6 = (undefined4 *)puVar8[5];
      uVar4 = puVar6[1];
      uVar5 = puVar6[2];
      uVar7 = puVar6[3];
      *puVar3 = *puVar6;
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar7;
      puVar6 = (undefined4 *)FUN_001d2a60(unaff_r9 + 4,&uStack00000010);
      *puVar6 = puVar3;
    }
  }
  return;
}

