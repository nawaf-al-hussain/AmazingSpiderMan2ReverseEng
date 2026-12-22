// libtasm2.so swingfn_1d3334 @ 0x1d3334

void swingfn_1d3334(void)

{
  int in_r3;
  undefined4 *unaff_r4;
  
  if (in_r3 == 0) {
    if (*(int *)*unaff_r4 != 0) {
      (*(code *)unaff_r4[0x13])(*(int *)*unaff_r4,0,0,0);
    }
  }
  else if (in_r3 == 2) {
    FUN_001bbdac();
  }
  unaff_r4[8] = 1;
  FUN_00b9de38();
  return;
}

