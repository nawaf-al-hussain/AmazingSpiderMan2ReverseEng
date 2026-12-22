// libtasm2.so swingfn_17af5c @ 0x17af5c

void swingfn_17af5c(void)

{
  size_t unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r8;
  
  FUN_00170748();
  if (unaff_r4 != 0) {
    if (unaff_r4 == 1) {
      *(undefined1 *)(*unaff_r5 + unaff_r6) = *unaff_r8;
    }
    else {
      memcpy((void *)(*unaff_r5 + unaff_r6),unaff_r8,unaff_r4);
    }
  }
  return;
}

