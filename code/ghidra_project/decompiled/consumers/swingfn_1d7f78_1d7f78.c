// libtasm2.so swingfn_1d7f78 @ 0x1d7f78

undefined4 swingfn_1d7f78(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r10;
  undefined1 uStack00000038;
  undefined4 in_stack_00000048;
  int *in_stack_00000050;
  undefined4 in_stack_00000078;
  undefined4 *in_stack_000000a4;
  undefined4 *in_stack_000000ac;
  int *piStack000000b0;
  
  piStack000000b0 = in_stack_00000050;
  if (in_stack_00000050 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar5 = (int *)((int)in_stack_00000050 + *(int *)(*in_stack_00000050 + -0x10) + 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0xf);
  }
  piVar5 = (int *)FUN_001d783c();
  if (piStack000000b0 != (int *)0x0) {
    FUN_001549ec((int)piStack000000b0 + *(int *)(*piStack000000b0 + -0x10));
  }
  if ((0 < (int)piVar5) && (*(uint *)(unaff_r4 + 0x4c) = (uint)piVar5 | 0x80000000, 0 < unaff_r10))
  {
    if (DAT_0135f528 == (void *)0x0) {
      pvVar4 = operator_new(0x21c);
      FUN_001c4fbc();
      DAT_0135f528 = pvVar4;
    }
    iVar6 = (int)DAT_0135f528 + 0x1c8;
    piStack000000b0 = piVar5;
    iVar3 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4);
    if (iVar3 != iVar6) {
      *(int *)(*(int *)(iVar3 + 0x14) + 8) = unaff_r10;
    }
  }
  FUN_0016a450();
  uVar2 = in_stack_00000048;
  FUN_001c4a94();
  FUN_00174e24();
  FUN_0016a450(&uStack00000038);
  FUN_001a88b0();
  if (in_stack_000000ac != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_000000a4 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return uVar2;
}

