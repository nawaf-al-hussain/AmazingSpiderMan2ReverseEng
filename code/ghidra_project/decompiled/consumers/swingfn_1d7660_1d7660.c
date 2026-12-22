// libtasm2.so swingfn_1d7660 @ 0x1d7660

void swingfn_1d7660(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r11;
  undefined4 *in_stack_00000038;
  undefined4 uStack00000050;
  undefined4 in_stack_00000068;
  undefined4 *in_stack_00000094;
  undefined4 *in_stack_0000009c;
  
  piVar4 = (int *)(param_4 + param_3 + 4);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0xf);
  piVar4 = (int *)FUN_001d783c(param_1,param_2,&uStack00000050,1);
  if (uStack00000050 != (int *)0x0) {
    FUN_001549ec((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10));
  }
  if ((0 < (int)piVar4) && (*(uint *)(unaff_r11 + 0x60) = (uint)piVar4 | 0x80000000, 0 < unaff_r5))
  {
    if (DAT_0135f528 == (void *)0x0) {
      pvVar3 = operator_new(0x21c);
      FUN_001c4fbc();
      DAT_0135f528 = pvVar3;
    }
    iVar5 = (int)DAT_0135f528 + 0x1c8;
    uStack00000050 = piVar4;
    iVar2 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4,&uStack00000050);
    if (iVar2 != iVar5) {
      *(int *)(*(int *)(iVar2 + 0x14) + 8) = unaff_r5;
    }
  }
  FUN_0016a450();
  FUN_001a88b0();
  if (in_stack_0000009c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000038 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return;
}

