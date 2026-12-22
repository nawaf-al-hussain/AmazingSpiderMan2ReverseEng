// libtasm2.so swingfn_158190 @ 0x158190

void swingfn_158190(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int iVar4;
  int iVar5;
  
  do {
    iVar5 = unaff_r4[1];
    uVar2 = FUN_004e2c3c();
    iVar4 = unaff_r4[4];
    iVar1 = unaff_r5 * 8;
    iVar3 = unaff_r5 * 4;
    unaff_r5 = unaff_r5 + 1;
    *(undefined4 *)(iVar5 + iVar3) = uVar2;
    uVar2 = FUN_004e2c3c();
    iVar3 = unaff_r4[4];
    *(undefined4 *)(iVar4 + iVar1) = uVar2;
    uVar2 = FUN_004e2c3c();
    iVar4 = *unaff_r4;
    *(undefined4 *)(iVar3 + iVar1 + 4) = uVar2;
  } while (unaff_r5 < iVar4);
  return;
}

