// libtasm2.so swingfn_1d28cc @ 0x1d28cc

void swingfn_1d28cc(void)

{
  uint uVar1;
  undefined4 *in_r3;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *puVar3;
  int unaff_lr;
  undefined4 *in_stack_00000010;
  
  uVar1 = (uint)((int)unaff_r10 - (int)in_r3) >> 2;
  puVar3 = unaff_r8;
  do {
    puVar2 = in_r3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = in_r3[-1];
      in_r3[-1] = unaff_lr + 0x1d28f0;
    }
    puVar3 = puVar3 + 1;
    in_r3 = puVar2;
  } while (puVar2 != unaff_r5 + uVar1 + 2);
  do {
    puVar3 = unaff_r5 + 1;
    if ((undefined4 *)*unaff_r5 != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    unaff_r5 = puVar3;
  } while (unaff_r10 != puVar3);
  if ((void *)*unaff_r4 != (void *)0x0) {
    operator_delete((void *)*unaff_r4);
  }
  unaff_r4[2] = (int)unaff_r8 + unaff_r9;
  *unaff_r4 = unaff_r8;
  unaff_r4[1] = unaff_r8 + uVar1 + 2;
  if (in_stack_00000010 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  FUN_001d206c();
  return;
}

