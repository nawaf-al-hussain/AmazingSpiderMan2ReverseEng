// libtasm2.so swingfn_190a6c @ 0x190a6c

void swingfn_190a6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  if (!in_CY || in_ZR) {
    uVar6 = param_4 << 4;
  }
  else {
    uVar6 = 0xfffffff8;
  }
  uStack00000000 = param_2;
  uStack00000004 = param_3;
  puVar2 = operator_new(uVar6);
  puVar5 = *(undefined4 **)(unaff_r4 + 4);
  puVar8 = *(undefined4 **)(unaff_r4 + 8);
  puVar7 = puVar2 + 2;
  iVar1 = (int)puVar8 - (int)puVar5 >> 3;
  if (puVar2 + iVar1 * 2 != (undefined4 *)0x0) {
    puVar2[iVar1 * 2] = uStack00000000;
    *(char *)(puVar2 + iVar1 * 2 + 1) = (char)uStack00000004;
  }
  if (puVar8 != puVar5) {
    puVar7 = puVar5;
    puVar4 = puVar2;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        uVar3 = puVar7[1];
        *puVar4 = *puVar7;
        puVar4[1] = uVar3;
      }
      puVar7 = puVar7 + 2;
      puVar4 = puVar4 + 2;
    } while (puVar8 != puVar7);
    puVar7 = (undefined4 *)((int)puVar2 + ((int)puVar8 - (int)(puVar5 + 2) & 0xfffffff8U) + 0x10);
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  *(undefined4 **)(unaff_r4 + 4) = puVar2;
  *(uint *)(unaff_r4 + 0xc) = (int)puVar2 + uVar6;
  *(undefined4 **)(unaff_r4 + 8) = puVar7;
  return;
}

