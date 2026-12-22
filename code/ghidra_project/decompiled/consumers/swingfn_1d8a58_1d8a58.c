// libtasm2.so swingfn_1d8a58 @ 0x1d8a58

void swingfn_1d8a58(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
                   ,undefined4 param_6,undefined1 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char in_NG;
  char in_OV;
  
  *(undefined4 *)(unaff_r6 + 0x10) = param_4;
  *(undefined4 *)(unaff_r6 + 0x14) = param_4;
  *(undefined4 *)(unaff_r6 + 0x18) = param_4;
  *(undefined4 *)(unaff_r6 + 0x1c) = param_4;
  *(undefined4 *)(unaff_r6 + 0x20) = param_4;
  *(undefined4 *)(unaff_r6 + 0x24) = param_4;
  if ((in_NG != in_OV) &&
     (iVar7 = (unaff_r5 + -1) / 2, param_3 < *(int *)(iVar7 * 0x2c + unaff_r4 + 4))) {
    while( true ) {
      iVar1 = unaff_r5 * 0x2c;
      iVar3 = iVar7 * 0x2c;
      iVar9 = *(int *)(unaff_r4 + iVar1);
      iVar6 = unaff_r4 + iVar1;
      param_1 = unaff_r4 + iVar3;
      if (*(int *)(iVar9 + -4) < 0) {
        *(undefined4 *)(iVar9 + -4) = param_4;
      }
      iVar5 = *(int *)(unaff_r4 + iVar3);
      uVar8 = *(undefined4 *)(param_1 + 8);
      if (*(int *)(iVar5 + -4) < 0) {
        *(undefined4 *)(iVar5 + -4) = param_4;
      }
      *(int *)(unaff_r4 + iVar1) = iVar5;
      uVar2 = *(undefined4 *)(param_1 + 4);
      *(int *)(unaff_r4 + iVar3) = iVar9;
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      iVar1 = *(int *)(iVar6 + 0x10);
      *(undefined4 *)(iVar6 + 0x14) = param_4;
      *(undefined4 *)(iVar6 + 0x18) = param_4;
      *(undefined4 *)(iVar6 + 0x10) = param_4;
      *(undefined4 *)(iVar6 + 8) = uVar8;
      uVar8 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(iVar6 + 0xc) = uVar4;
      *(undefined4 *)(iVar6 + 4) = uVar2;
      *(undefined4 *)(iVar6 + 0x10) = uVar8;
      *(undefined4 *)(param_1 + 0x10) = param_4;
      uVar8 = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x14) = uVar8;
      uVar8 = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = uVar8;
      if (iVar1 != 0) {
        FUN_001b5a48();
      }
      *(undefined4 *)(iVar6 + 0x20) = param_4;
      *(undefined4 *)(iVar6 + 0x24) = param_4;
      iVar1 = *(int *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar6 + 0x1c) = param_4;
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x1c) = param_4;
      uVar8 = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x20) = uVar8;
      uVar8 = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x24) = uVar8;
      if (iVar1 != 0) {
        FUN_001b5a48();
      }
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(param_1 + 0x28);
      if ((iVar7 <= unaff_r7) ||
         (iVar1 = (iVar7 + -1) / 2, *(int *)(iVar1 * 0x2c + unaff_r4 + 4) <= param_8)) break;
      unaff_r5 = iVar7;
      iVar7 = iVar1;
    }
  }
  FUN_001cea08(param_1,&param_7);
  FUN_001b5ccc(&param_7);
  return;
}

