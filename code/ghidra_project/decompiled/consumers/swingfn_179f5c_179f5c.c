// libtasm2.so swingfn_179f5c @ 0x179f5c

/* WARNING: Removing unreachable block (ram,0x0017a02c) */
/* WARNING: Removing unreachable block (ram,0x0017a030) */
/* WARNING: Removing unreachable block (ram,0x0017a038) */
/* WARNING: Removing unreachable block (ram,0x0017a03c) */
/* WARNING: Removing unreachable block (ram,0x0017a044) */
/* WARNING: Removing unreachable block (ram,0x0017a050) */

void swingfn_179f5c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *in_r12;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_00000020;
  int *in_stack_00000030;
  undefined4 uStack00000068;
  int in_stack_00000098;
  
  uVar3 = in_r12[1];
  *unaff_r7 = *in_r12;
  unaff_r7[1] = uVar3;
  uVar3 = in_stack_00000020[1];
  *param_3 = *in_stack_00000020;
  param_3[1] = uVar3;
  if (uStack00000068 != 0) {
    piVar4 = (int *)(uStack00000068 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
  }
  iVar2 = *(int *)(param_4 + 0x40);
  *(int *)(param_4 + 0x40) = uStack00000068;
  if (iVar2 != 0) {
    FUN_001549ec();
  }
  (**(code **)(**(int **)(unaff_r6 + 0xa4) + 0x78))(*(int **)(unaff_r6 + 0xa4),&uStack00000068);
  FUN_0068cfd0(*(undefined4 *)(unaff_r6 + 0xa4),0xffffffff);
  piVar4 = *(int **)(unaff_r6 + 0xa4);
  (**(code **)(*piVar4 + 0x1c))(piVar4);
  if (*(short *)(piVar4[0x7c] + 0x24) == -1) {
    FUN_007005c8();
    DataMemoryBarrier(0xf);
    do {
      iVar2 = *in_stack_00000030;
      bVar1 = (bool)hasExclusiveAccess(in_stack_00000030);
    } while (!bVar1);
    *in_stack_00000030 = iVar2 + -1;
    DataMemoryBarrier(0xf);
    if (iVar2 + -1 == 0) {
      FUN_006c6680(in_stack_00000030);
      FUN_001b5a48(in_stack_00000030);
    }
  }
  FUN_006d7e54();
  FUN_0068e734(piVar4);
  if (in_stack_00000030 != (int *)0x0) {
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
  (**(code **)(*piVar4 + 0x3c))(piVar4);
  (**(code **)(*piVar4 + 0x20))(piVar4);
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
  unaff_r4[10] = uStack00000068;
  if (uStack00000068 == 0) {
    *(undefined1 *)(unaff_r4 + 0xb) = 1;
  }
  else {
    piVar4 = (int *)(uStack00000068 + 4);
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0xf);
    *(undefined1 *)(unaff_r4 + 0xb) = 1;
    if (uStack00000068 != 0) {
      FUN_001549ec();
    }
  }
  if (in_stack_00000098 == 0) {
    return;
  }
  FUN_001549ec(in_stack_00000098);
  return;
}

