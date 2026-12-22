// libtasm2.so swingfn_17a0d8 @ 0x17a0d8

void swingfn_17a0d8(void)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  code *in_r12;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_00000020;
  int in_stack_00000030;
  int in_stack_00000068;
  int in_stack_00000098;
  
  (*in_r12)();
  (**(code **)(*unaff_r7 + 0x20))();
  (**(code **)(**(int **)(unaff_r6 + 0xa4) + 0x7c))();
  if (in_stack_00000030 != 0) {
    FUN_001549ec();
  }
  uVar2 = unaff_r5[1];
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar2;
  uVar2 = unaff_r9[1];
  unaff_r4[2] = *unaff_r9;
  unaff_r4[3] = uVar2;
  uVar2 = unaff_r10[1];
  unaff_r4[4] = *unaff_r10;
  unaff_r4[5] = uVar2;
  uVar2 = in_stack_00000018[1];
  unaff_r4[6] = *in_stack_00000018;
  unaff_r4[7] = uVar2;
  uVar2 = in_stack_00000020[1];
  unaff_r4[8] = *in_stack_00000020;
  unaff_r4[9] = uVar2;
  unaff_r4[10] = in_stack_00000068;
  if (in_stack_00000068 == 0) {
    *(undefined1 *)(unaff_r4 + 0xb) = 1;
  }
  else {
    piVar3 = (int *)(in_stack_00000068 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
    *(undefined1 *)(unaff_r4 + 0xb) = 1;
    if (in_stack_00000068 != 0) {
      FUN_001549ec();
    }
  }
  if (in_stack_00000098 == 0) {
    return;
  }
  FUN_001549ec(in_stack_00000098);
  return;
}

