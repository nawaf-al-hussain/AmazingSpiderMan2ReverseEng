// libtasm2.so swingfn_17b0c4 @ 0x17b0c4

void swingfn_17b0c4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int *unaff_r5;
  uint uVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 8) = param_4;
  uVar4 = param_2 - param_3 >> 3;
  if (uVar4 == 0) {
    puVar2 = (undefined2 *)0x0;
    uVar4 = 0;
  }
  else {
    if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_01135a28();
    }
    uVar4 = uVar4 << 3;
    puVar2 = operator_new(uVar4);
  }
  *unaff_r4 = puVar2;
  unaff_r4[1] = puVar2;
  unaff_r4[2] = (undefined1 *)((int)puVar2 + uVar4);
  iVar5 = *unaff_r5;
  if (iVar5 != unaff_r5[1]) {
    iVar3 = iVar5 + 8;
    uVar4 = (uint)(unaff_r5[1] - iVar3) >> 3;
    puVar1 = puVar2;
    do {
      if (puVar1 + 4 != (undefined2 *)&DAT_00000008) {
        *puVar1 = *(undefined2 *)(iVar3 + -8);
        puVar1[1] = *(undefined2 *)(iVar3 + -6);
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(iVar3 + -4);
      }
      iVar3 = iVar3 + 8;
      puVar1 = puVar1 + 4;
    } while (iVar3 != iVar5 + 0x10 + uVar4 * 8);
    puVar2 = puVar2 + (uVar4 + 1) * 4;
  }
  unaff_r4[1] = puVar2;
  return;
}

