// libtasm2.so swingfn_17b0ec @ 0x17b0ec

void swingfn_17b0ec(undefined2 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int unaff_r4;
  int in_r12;
  
  if (in_r12 != param_3) {
    iVar3 = in_r12 + 8;
    uVar1 = (uint)(param_3 - iVar3) >> 3;
    puVar2 = param_1;
    do {
      if (puVar2 + 4 != (undefined2 *)&DAT_00000008) {
        *puVar2 = *(undefined2 *)(iVar3 + -8);
        puVar2[1] = *(undefined2 *)(iVar3 + -6);
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(iVar3 + -4);
      }
      iVar3 = iVar3 + 8;
      puVar2 = puVar2 + 4;
    } while (iVar3 != in_r12 + 0x10 + uVar1 * 8);
    param_1 = param_1 + (uVar1 + 1) * 4;
  }
  *(undefined2 **)(unaff_r4 + 4) = param_1;
  return;
}

