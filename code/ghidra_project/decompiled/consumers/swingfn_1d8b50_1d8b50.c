// libtasm2.so swingfn_1d8b50 @ 0x1d8b50

void swingfn_1d8b50(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  int iVar8;
  undefined1 in_ZR;
  undefined1 uStack00000008;
  int in_stack_0000000c;
  
  while( true ) {
    uVar7 = *(undefined4 *)(unaff_r5 + 0x18);
    *(undefined4 *)(unaff_r5 + 0x18) = *(undefined4 *)(unaff_r9 + 0x18);
    *(undefined4 *)(unaff_r9 + 0x18) = uVar7;
    if (!(bool)in_ZR) {
      FUN_001b5a48();
    }
    *(undefined4 *)(unaff_r5 + 0x20) = unaff_r11;
    *(undefined4 *)(unaff_r5 + 0x24) = unaff_r11;
    iVar2 = *(int *)(unaff_r5 + 0x1c);
    *(undefined4 *)(unaff_r5 + 0x1c) = unaff_r11;
    *(undefined4 *)(unaff_r5 + 0x1c) = *(undefined4 *)(unaff_r9 + 0x1c);
    *(undefined4 *)(unaff_r9 + 0x1c) = unaff_r11;
    uVar7 = *(undefined4 *)(unaff_r5 + 0x20);
    *(undefined4 *)(unaff_r5 + 0x20) = *(undefined4 *)(unaff_r9 + 0x20);
    *(undefined4 *)(unaff_r9 + 0x20) = uVar7;
    uVar7 = *(undefined4 *)(unaff_r5 + 0x24);
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(unaff_r9 + 0x24);
    *(undefined4 *)(unaff_r9 + 0x24) = uVar7;
    if (iVar2 != 0) {
      FUN_001b5a48();
    }
    *(undefined4 *)(unaff_r5 + 0x28) = *(undefined4 *)(unaff_r9 + 0x28);
    if ((unaff_r8 <= unaff_r7) ||
       (iVar2 = (unaff_r8 + -1) / 2, *(int *)(unaff_r10 * iVar2 + unaff_r4 + 4) <= in_stack_0000000c
       )) break;
    iVar1 = unaff_r10 * unaff_r8;
    iVar4 = unaff_r10 * iVar2;
    iVar8 = *(int *)(unaff_r4 + iVar1);
    unaff_r5 = unaff_r4 + iVar1;
    unaff_r9 = unaff_r4 + iVar4;
    if (*(int *)(iVar8 + -4) < 0) {
      *(undefined4 *)(iVar8 + -4) = unaff_r11;
    }
    iVar6 = *(int *)(unaff_r4 + iVar4);
    uVar7 = *(undefined4 *)(unaff_r9 + 8);
    if (*(int *)(iVar6 + -4) < 0) {
      *(undefined4 *)(iVar6 + -4) = unaff_r11;
    }
    *(int *)(unaff_r4 + iVar1) = iVar6;
    uVar3 = *(undefined4 *)(unaff_r9 + 4);
    *(int *)(unaff_r4 + iVar4) = iVar8;
    uVar5 = *(undefined4 *)(unaff_r9 + 0xc);
    iVar1 = *(int *)(unaff_r5 + 0x10);
    *(undefined4 *)(unaff_r5 + 0x14) = unaff_r11;
    *(undefined4 *)(unaff_r5 + 0x18) = unaff_r11;
    *(undefined4 *)(unaff_r5 + 0x10) = unaff_r11;
    in_ZR = iVar1 == 0;
    *(undefined4 *)(unaff_r5 + 8) = uVar7;
    uVar7 = *(undefined4 *)(unaff_r9 + 0x10);
    *(undefined4 *)(unaff_r5 + 0xc) = uVar5;
    *(undefined4 *)(unaff_r5 + 4) = uVar3;
    *(undefined4 *)(unaff_r5 + 0x10) = uVar7;
    *(undefined4 *)(unaff_r9 + 0x10) = unaff_r11;
    uVar7 = *(undefined4 *)(unaff_r5 + 0x14);
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r9 + 0x14);
    *(undefined4 *)(unaff_r9 + 0x14) = uVar7;
    unaff_r8 = iVar2;
  }
  FUN_001cea08(unaff_r9,&uStack00000008);
  FUN_001b5ccc(&uStack00000008);
  return;
}

