// libtasm2.so swingfn_1d74d4 @ 0x1d74d4

void swingfn_1d74d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r11;
  undefined4 *in_stack_00000038;
  undefined1 uStack00000050;
  undefined4 in_stack_00000068;
  undefined4 *in_stack_00000094;
  undefined4 *in_stack_0000009c;
  
  if (param_4 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar4 = (int *)((int)param_4 + *(int *)(*param_4 + -0x10) + 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  _uStack00000050 = param_4;
  iVar2 = FUN_001d6cd4(param_1,param_2,&uStack00000050,1);
  if (_uStack00000050 != (int *)0x0) {
    FUN_001549ec((int)_uStack00000050 + *(int *)(*_uStack00000050 + -0x10));
  }
  if ((0 < iVar2) && (*(int *)(unaff_r11 + 0x60) = iVar2, 0 < unaff_r5)) {
    if (DAT_0135f528 == (void *)0x0) {
      pvVar3 = operator_new(0x21c);
      FUN_001c4fbc();
      DAT_0135f528 = pvVar3;
    }
    iVar5 = (int)DAT_0135f528 + 0x1b0;
    iVar2 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
    if (iVar2 != iVar5) {
      *(int *)(*(int *)(iVar2 + 0x14) + 0xc) = unaff_r5;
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

