// libtasm2.so swingfn_1d2d88 @ 0x1d2d88

void swingfn_1d2d88(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char *__s;
  size_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r9;
  undefined4 unaff_r10;
  int in_stack_0000000c;
  undefined4 uStack00000010;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_004e96b0(param_1,param_2);
    __s = *(char **)(unaff_r4 + 0x10);
    *puVar1 = unaff_r5;
    puVar1[1] = unaff_r5;
    puVar1[2] = unaff_r5;
    puVar1[3] = unaff_r10;
    sVar2 = strlen(__s);
    uStack00000010 = (char *)FUN_004e96b0(sVar2 + 1,0);
    if (uStack00000010 != (char *)0x0) {
      strcpy(uStack00000010,*(char **)(unaff_r4 + 0x10));
      uStack00000010[sVar2] = (char)unaff_r10;
      puVar6 = *(undefined4 **)(unaff_r4 + 0x14);
      uVar4 = puVar6[1];
      uVar5 = puVar6[2];
      uVar7 = puVar6[3];
      *puVar1 = *puVar6;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar7;
      piVar3 = (int *)FUN_001d2a60(unaff_r9 + 0x10,&uStack00000010);
      *piVar3 = (int)puVar1;
    }
    unaff_r4 = FUN_010f461c(unaff_r4);
    if (in_stack_0000000c == unaff_r4) break;
    param_2 = 0;
    param_1 = 0x10;
  }
  return;
}

