// libtasm2.so swingfn_1b4038 @ 0x1b4038

void swingfn_1b4038(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fStack_18;
  float fStack_14;
  
  if (*(float *)(param_1 + 0x14) != 0.0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar1 + 0x3aa) == '\0') {
      fVar2 = *(float *)(iVar1 + 0x3c0);
    }
    else {
      fVar2 = *(float *)(iVar1 + 0x3cc) * *(float *)(iVar1 + 0x3c0);
    }
    FUN_001b3c38(iVar1,-*(float *)(param_1 + 0x14) * 0.001 * param_2 * fVar2);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x364) != '\0') {
    FUN_001b3100(&fStack_18,*(int *)(param_1 + 0x10) + 0x378);
    fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 0x3b8);
    FUN_001b39dc(*(int *)(param_1 + 0x10),-(fStack_18 * fVar2 * 0.001) * param_2,
                 fVar2 * fStack_14 * 0.001 * param_2);
  }
  return;
}

