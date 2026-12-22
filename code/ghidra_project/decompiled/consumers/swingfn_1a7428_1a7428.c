// libtasm2.so swingfn_1a7428 @ 0x1a7428

undefined4 *
swingfn_1a7428(undefined4 *param_1,int param_2,size_t param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *__src;
  undefined4 *__dest;
  
  __src = (undefined4 *)(&UNK_001a7434 + param_2);
  __dest = (undefined4 *)*param_1;
  if (0x3ffffffc < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_01135ca4("basic_string::assign");
  }
  if (((__src < __dest) || ((undefined4 *)((int)__dest + __dest[-3]) < __src)) ||
     (0 < (int)__dest[-1])) {
    FUN_00170748(param_1,0,__dest[-3],param_3,param_5);
    if (param_3 != 0) {
      if (param_3 == 1) {
        *(undefined1 *)*param_1 = *(undefined1 *)__src;
      }
      else {
        memcpy((undefined1 *)*param_1,__src,param_3);
      }
    }
    return param_1;
  }
  if ((uint)((int)__src - (int)__dest) < param_3) {
    if (__src == __dest) goto LAB_00176cd4;
    if (param_3 != 1) {
      memmove(__dest,__src,param_3);
      __dest = (undefined4 *)*param_1;
      goto LAB_00176cd4;
    }
  }
  else if (param_3 != 1) {
    memcpy(__dest,__src,param_3);
    __dest = (undefined4 *)*param_1;
    goto LAB_00176cd4;
  }
  *(undefined1 *)__dest = *(undefined1 *)__src;
  __dest = (undefined4 *)*param_1;
LAB_00176cd4:
  if (__dest != &DAT_0135eddc) {
    __dest[-3] = param_3;
    __dest[-1] = 0;
    *(undefined1 *)((int)__dest + param_3) = 0;
  }
  return param_1;
}

