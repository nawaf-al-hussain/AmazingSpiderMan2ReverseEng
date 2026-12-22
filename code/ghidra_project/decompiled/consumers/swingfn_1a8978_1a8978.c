// libtasm2.so swingfn_1a8978 @ 0x1a8978

void swingfn_1a8978(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r7;
  void *pvVar5;
  void *unaff_r8;
  int unaff_r9;
  undefined1 in_ZR;
  
  while (!(bool)in_ZR) {
    FUN_001a88b0();
    iVar4 = (int)unaff_r8 + 0x24;
    pvVar5 = *(void **)((int)unaff_r8 + 8);
    for (iVar3 = *(int *)((int)unaff_r8 + 0x2c); iVar3 != iVar4; iVar3 = FUN_010f45b0(iVar3)) {
      iVar1 = *(int *)(iVar3 + 0x18);
      iVar2 = iVar1 + 4;
      if (iVar1 != -1) {
        iVar1 = (int)*(char *)(*(int *)((int)unaff_r8 + 0x18) + iVar1);
      }
      FUN_001994fc(iVar1,*(int *)((int)unaff_r8 + 0x18) + iVar2);
    }
    free(*(void **)((int)unaff_r8 + 0x18));
    *(undefined4 *)((int)unaff_r8 + 0x18) = unaff_r7;
    FUN_001a8690((int)unaff_r8 + 0x20,*(undefined4 *)((int)unaff_r8 + 0x28));
    *(int *)((int)unaff_r8 + 0x2c) = iVar4;
    *(undefined4 *)((int)unaff_r8 + 0x28) = unaff_r7;
    *(int *)((int)unaff_r8 + 0x30) = iVar4;
    *(undefined4 *)((int)unaff_r8 + 0x34) = unaff_r7;
    *(undefined4 *)((int)unaff_r8 + 0x14) = unaff_r7;
    FUN_001a8690((int)unaff_r8 + 0x20,0);
    if (*(int *)((int)unaff_r8 + 0x10) + -0xc != unaff_r9) {
      FUN_0018d1c8();
    }
    operator_delete(unaff_r8);
    unaff_r8 = pvVar5;
    in_ZR = pvVar5 == (void *)0x0;
  }
  return;
}

