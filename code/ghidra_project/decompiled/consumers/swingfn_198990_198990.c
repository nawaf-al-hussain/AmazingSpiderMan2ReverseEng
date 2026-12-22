// libtasm2.so swingfn_198990 @ 0x198990

void swingfn_198990(void)

{
  void *__src;
  size_t __n;
  int in_r3;
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  void *unaff_r6;
  int unaff_r7;
  void *pvVar2;
  
  __src = *(void **)(unaff_r4 + 0x2c);
  iVar1 = in_r3 - (int)__src >> 2;
  __n = iVar1 * 4;
  pvVar2 = (void *)0x0;
  if ((void *)((int)unaff_r6 + __n) != (void *)0x0) {
    *(undefined4 *)((int)unaff_r6 + iVar1 * 4) = unaff_r5;
    __src = *(void **)(unaff_r4 + 0x2c);
    iVar1 = *(int *)(unaff_r4 + 0x30) - (int)__src >> 2;
    __n = iVar1 * 4;
    pvVar2 = (void *)((int)unaff_r6 + __n);
  }
  if (iVar1 != 0) {
    memmove(unaff_r6,__src,__n);
    __src = *(void **)(unaff_r4 + 0x2c);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)(unaff_r4 + 0x2c) = unaff_r6;
  *(int *)(unaff_r4 + 0x34) = (int)unaff_r6 + unaff_r7;
  *(int *)(unaff_r4 + 0x30) = (int)pvVar2 + 4;
  return;
}

