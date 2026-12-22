// libtasm2.so swingfn_17a068 @ 0x17a068

void swingfn_17a068(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  bool in_ZR;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_00000020;
  int in_stack_00000068;
  int in_stack_00000098;
  
  if (!in_ZR) {
    FUN_00163740();
  }
  if (((DAT_0135f220 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0135f220), iVar2 != 0)) {
    DAT_0135f224 = 0xff000000;
    __cxa_guard_release(&DAT_0135f220);
  }
  if (((DAT_0135f228 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0135f228), iVar2 != 0)) {
    DAT_0135f230 = DAT_0135f224;
    DAT_0135f234 = DAT_0135f224;
    DAT_0135f238 = DAT_0135f224;
    DAT_0135f23c = DAT_0135f224;
    __cxa_guard_release(&DAT_0135f228);
  }
  (**(code **)(*unaff_r7 + 0x3c))();
  (**(code **)(*unaff_r7 + 0x20))();
  (**(code **)(**(int **)(unaff_r6 + 0xa4) + 0x7c))();
  FUN_001549ec();
  uVar3 = unaff_r5[1];
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar3;
  uVar3 = unaff_r9[1];
  unaff_r4[2] = *unaff_r9;
  unaff_r4[3] = uVar3;
  uVar3 = unaff_r10[1];
  unaff_r4[4] = *unaff_r10;
  unaff_r4[5] = uVar3;
  uVar3 = in_stack_00000018[1];
  unaff_r4[6] = *in_stack_00000018;
  unaff_r4[7] = uVar3;
  uVar3 = in_stack_00000020[1];
  unaff_r4[8] = *in_stack_00000020;
  unaff_r4[9] = uVar3;
  unaff_r4[10] = in_stack_00000068;
  if (in_stack_00000068 == 0) {
    *(undefined1 *)(unaff_r4 + 0xb) = 1;
  }
  else {
    piVar4 = (int *)(in_stack_00000068 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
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

