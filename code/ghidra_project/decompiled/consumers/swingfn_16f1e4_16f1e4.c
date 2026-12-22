// libtasm2.so swingfn_16f1e4 @ 0x16f1e4

/* WARNING: Removing unreachable block (ram,0x0016f408) */

void swingfn_16f1e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  sbyte sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r9;
  int *unaff_r10;
  bool in_ZR;
  undefined4 in_stack_00000008;
  int *in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000018;
  undefined4 uStack00000028;
  undefined4 uStack00000030;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  int in_stack_00000048;
  undefined2 uStack0000004c;
  undefined2 uStack0000004e;
  undefined4 uStack00000050;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000008c;
  
  if (!in_ZR) {
    FUN_0066f93c(param_3);
  }
  FUN_001549ec(in_stack_00000008);
  if (in_stack_00000018 != 0) {
    memset(&uStack00000050,0,0x40);
    uStack00000050 = 0x3f800000;
    in_stack_00000064 = 0x3f800000;
    in_stack_00000078 = 0x3f800000;
    in_stack_0000008c = 0x3f800000;
    FUN_00679a44(in_stack_0000000c,2,&uStack00000050,0);
    uStack00000038 = *(int **)(unaff_r4 + 0x45c);
    if (uStack00000038 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        bVar2 = (bool)hasExclusiveAccess(uStack00000038);
      } while (!bVar2);
      *uStack00000038 = *uStack00000038 + 1;
      DataMemoryBarrier(0xf);
    }
    uStack00000030 = (int *)0x0;
    FUN_0068e734(in_stack_0000000c,&uStack00000038,&uStack00000030);
    piVar4 = uStack00000030;
    if (uStack00000030 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *uStack00000030;
        bVar2 = (bool)hasExclusiveAccess(uStack00000030);
      } while (!bVar2);
      *uStack00000030 = iVar3 + -1;
      DataMemoryBarrier(0xf);
      if (iVar3 + -1 == 0) {
        FUN_006c6958(uStack00000030);
        FUN_001b5a48(piVar4);
      }
    }
    if (uStack00000038 != (int *)0x0) {
      FUN_00163740();
    }
    iVar3 = *(int *)(unaff_r4 + 0x45c);
    if (iVar3 != 0) {
      sVar1 = *(sbyte *)(*(int *)(iVar3 + 4) + 0x10);
      *(byte *)(iVar3 + 8) =
           *(byte *)(iVar3 + 8) & ~(byte)(-1 << sVar1) | *(char *)(unaff_r4 + 0x460) << sVar1;
    }
    uStack00000028 = *(int **)(unaff_r4 + 0x468);
    if (in_stack_00000010 == 4) {
      if (uStack00000028 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(uStack00000028);
        } while (!bVar2);
        *uStack00000028 = *uStack00000028 + 1;
        DataMemoryBarrier(0xf);
      }
      uStack00000038 = *(int **)(unaff_r4 + 0x46c);
      in_stack_00000040 = *(int *)(unaff_r4 + 0x110) * unaff_r9;
      in_stack_00000048 = *(int *)(unaff_r4 + 0x110) << 2;
      if (uStack00000038 != (int *)0x0) {
        piVar4 = (int *)((int)uStack00000038 + 4);
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
      }
      in_stack_0000003c = 0;
      in_stack_00000044 = 0;
      uStack00000030 = (int *)0x0;
      uStack0000004c = 1;
      uStack0000004e = 6;
      (**(code **)(*in_stack_0000000c + 0x40))(in_stack_0000000c,&uStack00000028,&uStack00000038,0);
      if (uStack00000030 != (int *)0x0) {
        FUN_001549ec();
      }
      if (uStack00000038 != (int *)0x0) {
        FUN_001549ec();
      }
      if (uStack00000028 == (int *)0x0) goto LAB_0016f400;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *uStack00000028 + -1;
        bVar2 = (bool)hasExclusiveAccess(uStack00000028);
      } while (!bVar2);
      *uStack00000028 = iVar3;
    }
    else {
      if (uStack00000028 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(uStack00000028);
        } while (!bVar2);
        *uStack00000028 = *uStack00000028 + 1;
        DataMemoryBarrier(0xf);
      }
      uStack00000038 = (int *)0x0;
      in_stack_0000003c = 0;
      in_stack_00000044 = 0;
      in_stack_00000040 = *(int *)(unaff_r4 + 0x110) * in_stack_00000010;
      uStack00000030 = (int *)0x0;
      uStack0000004c = 0xff;
      uStack0000004e = 6;
      in_stack_00000048 = in_stack_00000040;
      (**(code **)(*in_stack_0000000c + 0x40))(in_stack_0000000c,&uStack00000028,&uStack00000038,0);
      if (uStack00000030 != (int *)0x0) {
        FUN_001549ec();
      }
      if (uStack00000038 != (int *)0x0) {
        FUN_001549ec();
      }
      if (uStack00000028 == (int *)0x0) goto LAB_0016f400;
      DataMemoryBarrier(0xf);
      do {
        iVar3 = *uStack00000028 + -1;
        bVar2 = (bool)hasExclusiveAccess(uStack00000028);
      } while (!bVar2);
      *uStack00000028 = iVar3;
    }
    piVar4 = uStack00000028;
    DataMemoryBarrier(0xf);
    if (iVar3 == 0) {
      FUN_006b84a4(uStack00000028);
      FUN_001b5a48(piVar4);
    }
  }
LAB_0016f400:
  FUN_001549ec((int)unaff_r10 + *(int *)(*unaff_r10 + -0x10));
  return;
}

