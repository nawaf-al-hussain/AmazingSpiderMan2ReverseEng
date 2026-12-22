// libtasm2.so swingfn_17af34 @ 0x17af34

void swingfn_17af34(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined1 *__src;
  undefined1 *__dest;
  size_t unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  size_t __n;
  undefined1 *unaff_r8;
  uint unaff_lr;
  
  if (0x3ffffffcU - unaff_r7 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_01135ca4("basic_string::insert");
  }
  if (((param_3 < unaff_lr) || (unaff_lr + unaff_r7 < param_3)) || (0 < *(int *)(unaff_lr - 4))) {
    FUN_00170748();
    if (unaff_r4 != 0) {
      if (unaff_r4 == 1) {
        *(undefined1 *)(*unaff_r5 + unaff_r6) = *unaff_r8;
      }
      else {
        memcpy((void *)(*unaff_r5 + unaff_r6),unaff_r8,unaff_r4);
      }
    }
  }
  else {
    FUN_00170748(param_1,param_2,0);
    iVar1 = *unaff_r5;
    __src = unaff_r8 + (iVar1 - unaff_lr);
    __dest = (undefined1 *)(iVar1 + unaff_r6);
    if (__src + unaff_r4 <= __dest) {
      if (unaff_r4 == 1) {
        *(undefined1 *)(iVar1 + unaff_r6) = unaff_r8[iVar1 - unaff_lr];
        return;
      }
      memcpy(__dest,__src,unaff_r4);
      return;
    }
    if (__src < __dest) {
      __n = (int)__dest - (int)__src;
      if (__n == 1) {
        *(undefined1 *)(iVar1 + unaff_r6) = unaff_r8[iVar1 - unaff_lr];
      }
      else {
        __dest = memcpy(__dest,__src,__n);
      }
      if (unaff_r4 - __n == 1) {
        __dest[__n] = __dest[unaff_r4];
      }
      else {
        memcpy(__dest + __n,__dest + unaff_r4,unaff_r4 - __n);
      }
    }
    else if (unaff_r4 == 1) {
      *(undefined1 *)(iVar1 + unaff_r6) = __src[1];
    }
    else {
      memcpy(__dest,__src + unaff_r4,unaff_r4);
    }
  }
  return;
}

