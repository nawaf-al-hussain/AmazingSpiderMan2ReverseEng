// libtasm2.so swingfn_1a74cc @ 0x1a74cc

/* WARNING: Removing unreachable block (ram,0x00176d2c) */
/* WARNING: Removing unreachable block (ram,0x00176d1c) */
/* WARNING: Removing unreachable block (ram,0x00176d38) */

void swingfn_1a74cc(void)

{
  undefined4 *unaff_r4;
  char *__dest;
  
  __dest = (char *)*unaff_r4;
  if ((("AY_TIME" <= __dest) || (__dest + *(int *)(__dest + -0xc) <= "")) ||
     (0 < *(int *)(__dest + -4))) {
    FUN_00170748();
    memcpy((void *)*unaff_r4,"DAY_TIME",8);
    return;
  }
  if ((uint)((int)"DAY_TIME" - (int)__dest) < 8) {
    if (__dest != "DAY_TIME") {
      memmove(__dest,"DAY_TIME",8);
      __dest = (char *)*unaff_r4;
    }
  }
  else {
    memcpy(__dest,"DAY_TIME",8);
    __dest = (char *)*unaff_r4;
  }
  if (__dest != (char *)&DAT_0135eddc) {
    __dest[-0xffffffff0000000c] = '\b';
    __dest[-0xffffffff0000000b] = '\0';
    __dest[-0xffffffff0000000a] = '\0';
    __dest[-0xffffffff00000009] = '\0';
    __dest[-0xffffffff00000004] = '\0';
    __dest[-0xffffffff00000003] = '\0';
    __dest[-0xffffffff00000002] = '\0';
    __dest[-0xffffffff00000001] = '\0';
    __dest[8] = '\0';
  }
  return;
}

