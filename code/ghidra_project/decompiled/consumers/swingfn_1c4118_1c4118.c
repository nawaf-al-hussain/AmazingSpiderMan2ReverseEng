// libtasm2.so swingfn_1c4118 @ 0x1c4118

void swingfn_1c4118(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
                   ,undefined4 param_6,int *param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 unaff_r5;
  undefined4 uVar5;
  int unaff_r7;
  
  uVar5 = *(undefined4 *)(param_4 + 4);
  piVar2 = (int *)FUN_00872c3c(param_1 + 0x1c4124);
  iVar3 = FUN_006aea18(uVar5);
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    do {
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    DataMemoryBarrier(0xf);
    if (iVar4 + -1 == 0) {
      FUN_008729b4();
    }
  }
  if (iVar3 == 0xff) {
    *(undefined1 *)(unaff_r7 + 0x168) = 1;
    if (param_7 == (int *)0x0) {
      return;
    }
  }
  else {
    *(byte *)(param_7 + 2) =
         *(byte *)(param_7 + 2) & ~(byte)(-1 << *(sbyte *)(param_7[1] + 0x10)) |
         (byte)(iVar3 << *(sbyte *)(param_7[1] + 0x10));
    *(undefined1 *)(unaff_r7 + 0x168) = unaff_r5;
  }
  DataMemoryBarrier(0xf);
  if (*param_7 == 2) {
    FUN_006ae734(param_7);
  }
  DataMemoryBarrier(0xf);
  do {
    iVar3 = *param_7;
    bVar1 = (bool)hasExclusiveAccess(param_7);
  } while (!bVar1);
  *param_7 = iVar3 + -1;
  DataMemoryBarrier(0xf);
  if (iVar3 + -1 == 0) {
    FUN_006c68ac(param_7);
    FUN_001b5a48(param_7);
    return;
  }
  return;
}

