// libtasm2.so swingfn_17a414 @ 0x17a414

/* WARNING: Removing unreachable block (ram,0x0017a02c) */
/* WARNING: Removing unreachable block (ram,0x0017a030) */
/* WARNING: Removing unreachable block (ram,0x0017a038) */
/* WARNING: Removing unreachable block (ram,0x0017a03c) */
/* WARNING: Removing unreachable block (ram,0x0017a044) */
/* WARNING: Removing unreachable block (ram,0x0017a050) */

void swingfn_17a414(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_00000020;
  int in_stack_00000030;
  int in_stack_00000068;
  int in_stack_00000098;
  
  DataMemoryBarrier(0xf);
  do {
    iVar3 = *in_r3;
    bVar1 = (bool)hasExclusiveAccess(in_r3);
  } while (!bVar1);
  *in_r3 = iVar3 + -1;
  DataMemoryBarrier(0xf);
  if (iVar3 + -1 == 0) {
    FUN_006c6680(in_r3);
    FUN_001b5a48(in_r3);
  }
  FUN_006d7e54();
  FUN_0068e734();
  if (in_stack_00000030 != 0) {
    FUN_00163740();
  }
  if (((DAT_0135f220 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0135f220), iVar3 != 0)) {
    DAT_0135f224 = 0xff000000;
    __cxa_guard_release(&DAT_0135f220);
  }
  if (((DAT_0135f228 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0135f228), iVar3 != 0)) {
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

