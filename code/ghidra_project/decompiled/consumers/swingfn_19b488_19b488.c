// libtasm2.so swingfn_19b488 @ 0x19b488

void swingfn_19b488(undefined4 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  int in_r12;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar2 = 0;
  do {
    uVar2 = uVar2 + 1;
    uVar10 = param_3[1];
    uVar8 = param_3[2];
    uVar9 = param_3[3];
    uVar6 = param_3[4];
    uVar7 = param_3[5];
    *param_4 = *param_3;
    param_4[1] = uVar10;
    param_4[2] = uVar8;
    param_4[3] = uVar9;
    param_4[4] = uVar6;
    param_4[5] = uVar7;
    param_3 = param_3 + 6;
    param_4 = param_4 + 6;
  } while (uVar2 < unaff_r9);
  iVar3 = param_2 - unaff_r8;
  if (param_2 == unaff_r8) {
    iVar3 = unaff_r8 * 2;
  }
  iVar1 = unaff_r8 * 6;
  iVar4 = unaff_r4 + iVar1;
  iVar5 = in_r12 + iVar1;
  if (param_2 != unaff_r8) {
    *(undefined2 *)(in_r12 + iVar1) = *(undefined2 *)(unaff_r4 + iVar1);
    *(undefined2 *)(iVar5 + 2) = *(undefined2 *)(iVar4 + 2);
    *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar4 + 4);
    if (0 < iVar3 + -1) {
      *(undefined2 *)(iVar5 + 6) = *(undefined2 *)(iVar4 + 6);
      *(undefined2 *)(iVar5 + 8) = *(undefined2 *)(iVar4 + 8);
      *(undefined2 *)(iVar5 + 10) = *(undefined2 *)(iVar4 + 10);
      if (iVar3 != 2) {
        *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(iVar4 + 0xc);
        *(undefined2 *)(iVar5 + 0xe) = *(undefined2 *)(iVar4 + 0xe);
        *(undefined2 *)(iVar5 + 0x10) = *(undefined2 *)(iVar4 + 0x10);
        if (iVar3 != 3) {
          *(undefined2 *)(iVar5 + 0x12) = *(undefined2 *)(iVar4 + 0x12);
          *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)(iVar4 + 0x14);
          *(undefined2 *)(iVar5 + 0x16) = *(undefined2 *)(iVar4 + 0x16);
          if (iVar3 != 4) {
            *(undefined2 *)(iVar5 + 0x18) = *(undefined2 *)(iVar4 + 0x18);
            *(undefined2 *)(iVar5 + 0x1a) = *(undefined2 *)(iVar4 + 0x1a);
            *(undefined2 *)(iVar5 + 0x1c) = *(undefined2 *)(iVar4 + 0x1c);
            if (iVar3 != 5) {
              *(undefined2 *)(iVar5 + 0x1e) = *(undefined2 *)(iVar4 + 0x1e);
              *(undefined2 *)(iVar5 + 0x20) = *(undefined2 *)(iVar4 + 0x20);
              *(undefined2 *)(iVar5 + 0x22) = *(undefined2 *)(iVar4 + 0x22);
              if (iVar3 != 6) {
                iVar3 = param_2 << 1;
                *(undefined2 *)(iVar5 + 0x24) = *(undefined2 *)(iVar4 + 0x24);
                *(undefined2 *)(iVar5 + 0x26) = *(undefined2 *)(iVar4 + 0x26);
                *(undefined2 *)(iVar5 + 0x28) = *(undefined2 *)(iVar4 + 0x28);
                goto LAB_0019b5cc;
              }
            }
          }
        }
      }
    }
    iVar3 = param_2 << 1;
  }
LAB_0019b5cc:
  *(int *)(unaff_r6 + 4) = in_r12 + (iVar3 + param_2) * 2;
  return;
}

