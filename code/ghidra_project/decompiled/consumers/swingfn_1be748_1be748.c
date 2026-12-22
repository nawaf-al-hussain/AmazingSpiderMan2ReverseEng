// libtasm2.so swingfn_1be748 @ 0x1be748

undefined4 swingfn_1be748(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int in_r12;
  int iVar4;
  bool in_ZR;
  
  if (in_ZR) {
    iVar4 = param_2;
  }
  else {
    iVar4 = param_4 * (in_r12 >> 2) + 1 << (param_1 & 0xff);
  }
  iVar1 = *(int *)(param_2 + 4);
  *(int *)(param_3 + 8) = iVar4;
  if (0 < *(int *)(iVar1 + 0x14)) {
    iVar1 = 0;
    iVar4 = iVar1;
    do {
      iVar2 = *(int *)(param_2 + 8) + iVar1 * 0x20;
      iVar1 = iVar1 + 1;
      puVar3 = (undefined2 *)(param_3 + 0xc + iVar4);
      *puVar3 = *(undefined2 *)(iVar2 + 0x1c);
      iVar4 = iVar4 + 4;
      *(byte *)(puVar3 + 1) = *(byte *)(iVar2 + 0x1f) & 0x3f;
    } while (iVar1 < *(int *)(*(int *)(param_2 + 4) + 0x14));
  }
  return 1;
}

