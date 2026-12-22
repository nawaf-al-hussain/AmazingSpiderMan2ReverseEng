// libtasm2.so swingfn_1a7370 @ 0x1a7370

/* WARNING: Removing unreachable block (ram,0x00176d2c) */
/* WARNING: Removing unreachable block (ram,0x00176d1c) */
/* WARNING: Removing unreachable block (ram,0x00176d38) */

void swingfn_1a7370(undefined4 param_1,int param_2)

{
  undefined4 *__src;
  undefined4 *unaff_r4;
  undefined4 *__dest;
  
  __src = (undefined4 *)(&UNK_001a7384 + param_2);
  __dest = (undefined4 *)*unaff_r4;
  if (((__src < __dest) || ((undefined4 *)((int)__dest + __dest[-3]) < __src)) ||
     (0 < (int)__dest[-1])) {
    FUN_00170748();
    memcpy((void *)*unaff_r4,__src,0xc);
    return;
  }
  if ((uint)((int)__src - (int)__dest) < 0xc) {
    if (__src != __dest) {
      memmove(__dest,__src,0xc);
      __dest = (undefined4 *)*unaff_r4;
    }
  }
  else {
    memcpy(__dest,__src,0xc);
    __dest = (undefined4 *)*unaff_r4;
  }
  if (__dest != &DAT_0135eddc) {
    __dest[-3] = 0xc;
    __dest[-1] = 0;
    *(undefined1 *)(__dest + 3) = 0;
  }
  return;
}

