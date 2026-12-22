// libtasm2.so swingfn_1c94e4 @ 0x1c94e4

void swingfn_1c94e4(void)

{
  void *pvVar1;
  int unaff_r4;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  
  puVar2 = *(undefined4 **)(unaff_r4 + 0x1c94ec);
  pvVar1 = (void *)*puVar2;
  if (pvVar1 == (void *)0x0) {
    pvVar1 = operator_new(0x368);
    FUN_003c147c();
    *puVar2 = pvVar1;
  }
  iVar4 = *(int *)(*(int *)(*(int *)((int)pvVar1 + 0x34c) + 8) + 500);
  if (iVar4 == 0) {
    return;
  }
  iVar3 = *(int *)(unaff_r7 + 0x1a0);
  iVar5 = unaff_r7 + 0x198;
  *(undefined1 *)(iVar4 + 0x98) = 1;
  for (; iVar3 != iVar5; iVar3 = FUN_010f45b0(iVar3)) {
    FUN_006bbe58(iVar4,iVar3 + 0x14);
  }
  *(undefined1 *)(iVar4 + 0x98) = 0;
  FUN_001c9484(unaff_r7 + 0x194,*(undefined4 *)(unaff_r7 + 0x19c));
  *(undefined4 *)(unaff_r7 + 0x19c) = 0;
  *(undefined4 *)(unaff_r7 + 0x1a8) = 0;
  *(int *)(unaff_r7 + 0x1a0) = iVar5;
  *(int *)(unaff_r7 + 0x1a4) = iVar5;
  return;
}

