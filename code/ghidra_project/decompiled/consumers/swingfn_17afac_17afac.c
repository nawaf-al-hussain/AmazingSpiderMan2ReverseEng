// libtasm2.so swingfn_17afac @ 0x17afac

void swingfn_17afac(void)

{
  int iVar1;
  void *__src;
  void *__dest;
  size_t unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  size_t __n;
  int unaff_r8;
  int iVar2;
  int unaff_lr;
  
  iVar2 = unaff_r8 - unaff_lr;
  FUN_00170748();
  iVar1 = *unaff_r5;
  __src = (void *)(iVar1 + iVar2);
  __dest = (void *)(iVar1 + unaff_r6);
  if (__dest < (void *)((int)__src + unaff_r4)) {
    if (__src < __dest) {
      __n = (int)__dest - (int)__src;
      if (__n == 1) {
        *(undefined1 *)(iVar1 + unaff_r6) = *(undefined1 *)(iVar1 + iVar2);
      }
      else {
        __dest = memcpy(__dest,__src,__n);
      }
      if (unaff_r4 - __n == 1) {
        *(undefined1 *)((int)__dest + __n) = *(undefined1 *)((int)__dest + unaff_r4);
      }
      else {
        memcpy((void *)((int)__dest + __n),(void *)((int)__dest + unaff_r4),unaff_r4 - __n);
      }
    }
    else if (unaff_r4 == 1) {
      *(undefined1 *)(iVar1 + unaff_r6) = *(undefined1 *)((int)__src + 1);
    }
    else {
      memcpy(__dest,(void *)((int)__src + unaff_r4),unaff_r4);
    }
    return;
  }
  if (unaff_r4 == 1) {
    *(undefined1 *)(iVar1 + unaff_r6) = *(undefined1 *)(iVar1 + iVar2);
    return;
  }
  memcpy(__dest,__src,unaff_r4);
  return;
}

