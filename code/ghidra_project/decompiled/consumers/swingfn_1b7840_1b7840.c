// libtasm2.so swingfn_1b7840 @ 0x1b7840

void swingfn_1b7840(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  
  uVar1 = (uint)((int)unaff_r6 - (int)(param_1 + 1)) >> 2;
  piVar2 = unaff_r7;
  piVar3 = param_1 + 1;
  do {
    piVar4 = piVar3 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = piVar3[-1];
      piVar3[-1] = 0;
    }
    piVar2 = piVar2 + 1;
    piVar3 = piVar4;
  } while (piVar4 != param_1 + uVar1 + 2);
  do {
    piVar2 = param_1 + 1;
    if (*param_1 != 0) {
      FUN_001549ec();
    }
    param_1 = piVar2;
  } while (unaff_r6 != piVar2);
  if (*(void **)(unaff_r4 + 0x348) != (void *)0x0) {
    operator_delete(*(void **)(unaff_r4 + 0x348));
  }
  *(int **)(unaff_r4 + 0x348) = unaff_r7;
  *(int *)(unaff_r4 + 0x350) = (int)unaff_r7 + unaff_r8;
  *(int **)(unaff_r4 + 0x34c) = unaff_r7 + uVar1 + 2;
  return;
}

