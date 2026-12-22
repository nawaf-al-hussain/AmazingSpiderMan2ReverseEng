// libtasm2.so swingfn_1d3674 @ 0x1d3674

void swingfn_1d3674(void)

{
  undefined4 *unaff_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_00be1e18();
  *(undefined8 *)(unaff_r4 + 0xe) = uVar1;
  *(undefined1 *)(unaff_r4 + 9) = 1;
  FUN_001d31bc();
  if (unaff_r4[8] == 0) {
    if (*(int *)*unaff_r4 != 0) {
      (*(code *)unaff_r4[0x13])(*(int *)*unaff_r4,0,0,0);
    }
  }
  else if (unaff_r4[8] == 2) {
    FUN_001bbdac();
  }
  unaff_r4[8] = 1;
  FUN_00b9de38();
  return;
}

