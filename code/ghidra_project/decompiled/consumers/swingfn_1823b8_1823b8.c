// libtasm2.so swingfn_1823b8 @ 0x1823b8

void swingfn_1823b8(void)

{
  size_t __n;
  int iVar1;
  void *__dest;
  void *__src;
  int in_r3;
  uint uVar2;
  undefined4 unaff_r6;
  void *pvVar3;
  int unaff_r7;
  
  uVar2 = in_r3 >> 2;
  if (uVar2 == 0) {
    uVar2 = 4;
  }
  else if ((uVar2 * 2 < uVar2) || (0x3fffffff < uVar2 * 2)) {
    uVar2 = 0xfffffffc;
  }
  else {
    uVar2 = uVar2 << 3;
  }
  __dest = operator_new(uVar2);
  __src = *(void **)(unaff_r7 + 4);
  iVar1 = *(int *)(unaff_r7 + 8) - (int)__src >> 2;
  __n = iVar1 * 4;
  if ((void *)((int)__dest + __n) == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    *(undefined4 *)((int)__dest + iVar1 * 4) = unaff_r6;
    __src = *(void **)(unaff_r7 + 4);
    iVar1 = *(int *)(unaff_r7 + 8) - (int)__src >> 2;
    __n = iVar1 * 4;
    pvVar3 = (void *)((int)__dest + __n);
  }
  if (iVar1 != 0) {
    memmove(__dest,__src,__n);
    __src = *(void **)(unaff_r7 + 4);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)(unaff_r7 + 4) = __dest;
  *(uint *)(unaff_r7 + 0xc) = (int)__dest + uVar2;
  *(int *)(unaff_r7 + 8) = (int)pvVar3 + 4;
  return;
}

