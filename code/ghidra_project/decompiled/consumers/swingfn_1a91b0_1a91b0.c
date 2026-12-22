// libtasm2.so swingfn_1a91b0 @ 0x1a91b0

void swingfn_1a91b0(void)

{
  void *__dest;
  void *__src;
  size_t __n;
  uint in_r3;
  int iVar1;
  undefined4 unaff_r5;
  void *pvVar2;
  int unaff_r8;
  bool in_ZR;
  
  if (in_ZR) {
    in_r3 = 4;
  }
  else if ((in_r3 * 2 < in_r3) || (0x3fffffff < in_r3 * 2)) {
    in_r3 = 0xfffffffc;
  }
  else {
    in_r3 = in_r3 << 3;
  }
  __dest = operator_new(in_r3);
  __src = *(void **)(unaff_r8 + 0x18);
  iVar1 = *(int *)(unaff_r8 + 0x1c) - (int)__src >> 2;
  __n = iVar1 * 4;
  pvVar2 = (void *)0x0;
  if ((void *)((int)__dest + __n) != (void *)0x0) {
    *(undefined4 *)((int)__dest + iVar1 * 4) = unaff_r5;
    __src = *(void **)(unaff_r8 + 0x18);
    iVar1 = *(int *)(unaff_r8 + 0x1c) - (int)__src >> 2;
    __n = iVar1 * 4;
    pvVar2 = (void *)((int)__dest + __n);
  }
  if (iVar1 != 0) {
    memmove(__dest,__src,__n);
    __src = *(void **)(unaff_r8 + 0x18);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)(unaff_r8 + 0x18) = __dest;
  *(uint *)(unaff_r8 + 0x20) = (int)__dest + in_r3;
  *(int *)(unaff_r8 + 0x1c) = (int)pvVar2 + 4;
  return;
}

