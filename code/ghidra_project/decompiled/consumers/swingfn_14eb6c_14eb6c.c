// libtasm2.so swingfn_14eb6c @ 0x14eb6c

void swingfn_14eb6c(void)

{
  if (DAT_0135edfc != (int *)0x0) {
    (**(code **)(*DAT_0135edfc + 4))();
    DAT_0135edfc = (int *)0x0;
  }
  if (DAT_0135ec7c == (int *)0x0) {
    return;
  }
  (**(code **)(*DAT_0135ec7c + 4))();
  DAT_0135ec7c = (int *)0x0;
  return;
}

