// libtasm2.so swingfn_1c4370 @ 0x1c4370

void swingfn_1c4370(void)

{
  bool bVar1;
  int *piVar2;
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *in_stack_00000008;
  
  if (*(int *)(in_r3 + -4) < 0) {
    in_r3 = FUN_001b1e6c((undefined4 *)(in_r3 + -0xc),0);
    piVar2 = *(int **)(unaff_r4 + 0x60);
  }
  else {
    piVar2 = unaff_r5;
    if ((undefined4 *)(in_r3 + -0xc) != &DAT_0135edd0) {
      piVar2 = (int *)(in_r3 + -4);
      DataMemoryBarrier(0xf);
      do {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0xf);
      piVar2 = *(int **)(unaff_r4 + 0x60);
    }
  }
  *unaff_r5 = in_r3;
  *(int **)(unaff_r4 + 0x60) = piVar2 + 1;
  if (in_stack_00000008 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return;
}

