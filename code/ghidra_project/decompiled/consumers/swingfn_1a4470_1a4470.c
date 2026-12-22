// libtasm2.so swingfn_1a4470 @ 0x1a4470

int swingfn_1a4470(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined1 unaff_r5;
  int iVar5;
  int *piVar6;
  undefined4 unaff_r10;
  undefined4 *puVar7;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  int iStack00000010;
  undefined4 uStack00000018;
  
  iStack00000010 = *(int *)(unaff_r11 + -0x8c);
  iStack00000000 = *(int *)(unaff_r11 + -0xa4);
  uStack00000018 = *(undefined4 *)(unaff_r11 + -0x90);
  uVar3 = *(undefined4 *)(unaff_r11 + -0x88);
  *(int *)(unaff_r11 + -0x90) = unaff_r11 + -0x78;
  *(int *)(unaff_r11 + -0x88) = unaff_r11 + -0x74;
  iStack00000004 = param_4;
  uStack00000008 = in_r12;
  FUN_005ec0fc(param_1,uVar3);
  *(undefined4 *)(unaff_r4 + 0x14) = param_1;
  puVar1 = (undefined4 *)FUN_00617980(0x70);
  piVar6 = *(int **)(unaff_r4 + 0x14);
  *(int *)(unaff_r11 + -0xa4) = unaff_r11 + -0x70;
  FUN_005ddfb8(puVar1,piVar6);
  uVar3 = *(undefined4 *)(unaff_r11 + -0xa4);
  *(undefined1 *)(puVar1 + 0x17) = unaff_r5;
  *(int *)(unaff_r11 + -0x9c) = unaff_r4;
  *(undefined4 *)(unaff_r11 + -0xa0) = unaff_r10;
  puVar1[1] = 0x1a;
  puVar1[0x16] = 0;
  *puVar1 = &PTR_FUN_013023d0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  for (iVar5 = 0; iVar2 = (**(code **)(*piVar6 + 0x1c))(piVar6), iVar5 < iVar2; iVar5 = iVar5 + 1) {
    iStack00000000 = unaff_r11 + -0x78;
    iStack00000010 = unaff_r11 + -0x68;
    iStack00000004 = unaff_r11 + -0x74;
    uStack00000008 = uVar3;
    (**(code **)(*(int *)puVar1[0xc] + 0x10))
              ((int *)puVar1[0xc],unaff_r11 + -0x84,unaff_r11 + -0x80,unaff_r11 + -0x7c);
  }
  puVar7 = *(undefined4 **)(unaff_r11 + -0xa0);
  puVar9 = *(undefined4 **)(unaff_r11 + -0x98);
  iVar2 = *(int *)(unaff_r11 + -0x9c);
  uVar8 = *puVar7;
  uVar4 = puVar7[2];
  uVar3 = puVar7[1];
  *(undefined4 **)(iVar2 + 4) = puVar1;
  puVar1[2] = iVar2;
  *puVar9 = uVar8;
  puVar9[1] = uVar3;
  puVar9[2] = uVar4;
  puVar9[3] = 0;
  iVar5 = FUN_00617980(0x30,0x10);
  FUN_005eb458(iVar5,puVar1,*(undefined4 *)(unaff_r11 + -0x98));
  *(int *)(iVar2 + 4) = iVar5;
  *(int *)(iVar5 + 8) = iVar2;
  puVar7 = operator_new(0x6c);
  puVar7[0x15] = 0;
  *puVar7 = &PTR_FUN_01302320;
  puVar7[0x16] = 0x38d1b717;
  puVar7[0x18] = 0x3dcccccd;
  puVar7[0x19] = 0x40c90fdb;
  *(undefined1 *)(puVar7 + 5) = 1;
  *(undefined1 *)(puVar7 + 10) = 1;
  *(undefined1 *)(puVar7 + 0xf) = 1;
  *(undefined1 *)(puVar7 + 0x14) = 1;
  puVar7[4] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[9] = 0;
  puVar7[7] = 0;
  puVar7[8] = 0;
  puVar7[0xe] = 0;
  puVar7[0xc] = 0;
  puVar7[0xd] = 0;
  puVar7[0x13] = 0;
  puVar7[0x11] = 0;
  puVar7[0x12] = 0;
  puVar7[0x17] = 0x322bcc76;
  puVar7[0x1a] = 0x322bcc76;
  *(undefined4 **)(iVar2 + 0x18) = puVar7;
  FUN_005d5708(puVar1,puVar7);
  if (*(void **)(unaff_r11 + -100) == (void *)0x0) {
    return iVar2;
  }
  operator_delete(*(void **)(unaff_r11 + -100));
  return iVar2;
}

