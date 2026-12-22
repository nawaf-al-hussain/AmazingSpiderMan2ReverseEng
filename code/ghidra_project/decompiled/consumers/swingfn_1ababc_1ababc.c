// libtasm2.so swingfn_1ababc @ 0x1ababc

void swingfn_1ababc(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  FUN_0019e140();
  iVar1 = *(int *)(unaff_r4 + 0x74);
  iVar2 = iVar1;
  if (0 < iVar1) {
    iVar2 = iVar1 + -1;
  }
  *(undefined4 *)(unaff_r4 + 0x9c) = *(undefined4 *)(unaff_r4 + 0x98);
  if (0 < iVar1) {
    *(int *)(unaff_r4 + 0x74) = iVar2;
  }
  return;
}

