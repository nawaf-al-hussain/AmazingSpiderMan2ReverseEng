// libtasm2.so swingfn_1a18a4 @ 0x1a18a4

undefined4 swingfn_1a18a4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined *puStack_e0;
  undefined **ppuStack_dc;
  undefined4 uStack_d8;
  uint auStack_d4 [5];
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined *apuStack_b4 [28];
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar5 = *(int *)(param_3 + 4) + param_4 + 4;
  bVar1 = *(byte *)(*(int *)(param_3 + 4) + param_4 + 4);
  bVar2 = *(byte *)(iVar5 + 1);
  bVar3 = *(byte *)(iVar5 + 2);
  bVar4 = *(byte *)(iVar5 + 3);
  FUN_010f64c4(apuStack_b4);
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3f = 0;
  apuStack_b4[0] = &DAT_013002d0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  FUN_010f3b64(apuStack_b4,0);
  puStack_e0 = &DAT_01300294;
  apuStack_b4[0] = &DAT_013002a8;
  FUN_010f3b64(apuStack_b4,0);
  uStack_d8 = 0;
  auStack_d4[0] = 0;
  auStack_d4[1] = 0;
  ppuStack_dc = &PTR_LAB_01348890;
  auStack_d4[2] = 0;
  auStack_d4[3] = 0;
  auStack_d4[4] = 0;
  apuStack_b4[0] = &DAT_01300374;
  puStack_e0 = &DAT_01300360;
  FUN_01113a28(auStack_c0);
  puStack_b8 = &DAT_0135eddc;
  uStack_bc = 0x18;
  ppuStack_dc = &PTR_FUN_01300250;
  FUN_010f3b64(apuStack_b4,&ppuStack_dc);
  *(uint *)((int)auStack_d4 + *(int *)(puStack_e0 + -0xc)) =
       *(uint *)((int)auStack_d4 + *(int *)(puStack_e0 + -0xc)) & 0xffffffb5 | 8;
  FUN_01128f6c(&puStack_e0,
               (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18);
  FUN_00174740(param_1,&ppuStack_dc);
  apuStack_b4[0] = &DAT_01300374;
  puStack_e0 = &DAT_01300360;
  ppuStack_dc = &PTR_FUN_01300250;
  if (puStack_b8 != &DAT_0135eddc) {
    FUN_0018d1c8();
  }
  ppuStack_dc = &PTR_LAB_01348890;
  FUN_01116f68(auStack_c0);
  apuStack_b4[0] = &DAT_01348708;
  puStack_e0 = &DAT_01300294;
  FUN_010f67d8(apuStack_b4);
  return param_1;
}

