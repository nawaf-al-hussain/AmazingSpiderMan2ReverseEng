// libtasm2.so swingfn_157ed0 @ 0x157ed0

void swingfn_157ed0(int param_1,undefined8 *param_2,int param_3,undefined8 *param_4)

{
  uint unaff_r4;
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint unaff_r8;
  int unaff_r9;
  int iVar4;
  undefined8 *unaff_r10;
  undefined8 *unaff_r11;
  int in_r12;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar2 = param_4;
  puVar3 = param_2;
  do {
    uVar5 = *unaff_r11;
    uVar6 = unaff_r11[1];
    unaff_r11 = unaff_r11 + 2;
    unaff_r8 = unaff_r8 + 1;
    *unaff_r10 = uVar5;
    unaff_r10[1] = uVar6;
    unaff_r10 = unaff_r10 + 2;
    uVar7 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    *puVar2 = *puVar3;
    puVar2[1] = uVar7;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    puVar2 = puVar2 + 4;
    puVar3 = puVar3 + 4;
  } while (unaff_r8 < unaff_r4);
  if (in_r12 != unaff_r9) {
    iVar1 = unaff_r9 + 1;
    *(undefined4 *)(param_3 + unaff_r9 * 4) = *(undefined4 *)(param_1 + unaff_r9 * 4);
    *(undefined4 *)(param_4 + unaff_r9) = *(undefined4 *)(param_2 + unaff_r9);
    *(undefined4 *)((int)(param_4 + unaff_r9) + 4) = *(undefined4 *)((int)(param_2 + unaff_r9) + 4);
    if (iVar1 < in_r12) {
      iVar4 = unaff_r9 + 2;
      *(undefined4 *)(param_3 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
      *(undefined4 *)(param_4 + iVar1) = *(undefined4 *)(param_2 + iVar1);
      *(undefined4 *)((int)(param_4 + iVar1) + 4) = *(undefined4 *)((int)(param_2 + iVar1) + 4);
      if (iVar4 < in_r12) {
        *(undefined4 *)(param_3 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_4 + iVar4) = *(undefined4 *)(param_2 + iVar4);
        *(undefined4 *)((int)(param_4 + iVar4) + 4) = *(undefined4 *)((int)(param_2 + iVar4) + 4);
      }
    }
  }
  return;
}

