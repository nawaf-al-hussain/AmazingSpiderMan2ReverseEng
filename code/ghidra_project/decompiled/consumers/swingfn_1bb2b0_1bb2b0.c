// libtasm2.so swingfn_1bb2b0 @ 0x1bb2b0

void swingfn_1bb2b0(int *param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  size_t sVar2;
  char *__dest;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  int *piVar7;
  undefined4 *in_r12;
  undefined4 *unaff_lr;
  int iStack_4;
  
  *param_1 = unaff_r5 + 0x1bb694;
  *(undefined4 *)(unaff_r4 + 4) = 0;
  *unaff_lr = 0;
  unaff_lr[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  unaff_lr[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  unaff_lr[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *in_r12 = 0;
  in_r12[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  in_r12[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  in_r12[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  sVar2 = strlen(param_2);
  __dest = operator_new__(sVar2 + 1);
  *(char **)(unaff_r4 + 0x28) = __dest;
  strcpy(__dest,param_2);
  if (DAT_01360430 == (void *)0x0) {
    pvVar4 = operator_new(0x368);
    FUN_003c147c();
    DAT_01360430 = pvVar4;
  }
  piVar7 = *(int **)(*(int *)((int)DAT_01360430 + 0x34c) + 8);
  (**(code **)(*piVar7 + 0xa4))(piVar7,1,0);
  *(undefined4 *)(unaff_r4 + 8) = *param_4;
  *(undefined4 *)(unaff_r4 + 0xc) = param_4[1];
  *(undefined4 *)(unaff_r4 + 0x10) = param_4[2];
  *(undefined4 *)(unaff_r4 + 0x14) = param_4[3];
  FUN_006e81f8(&iStack_4,piVar7[0x7d],param_3,param_3);
  iVar1 = iStack_4;
  iVar3 = *(int *)(unaff_r4 + 4);
  iStack_4 = 0;
  *(int *)(unaff_r4 + 4) = iVar1;
  if (iVar3 != 0) {
    FUN_0016369c();
    if (iStack_4 != 0) {
      FUN_0016369c();
    }
  }
  if (*(int *)(unaff_r4 + 4) != 0) {
    FUN_00672f10(*(int *)(unaff_r4 + 4),0);
    FUN_00672f60(*(undefined4 *)(unaff_r4 + 4),0);
    uVar5 = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x14);
    uVar6 = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x18);
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
    *(undefined4 *)(unaff_r4 + 0x20) = uVar5;
    *(undefined4 *)(unaff_r4 + 0x24) = uVar6;
    *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  }
  (**(code **)(*piVar7 + 0xa4))(piVar7,1,1);
  operator_delete(*(void **)(unaff_r4 + 0x28));
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  return;
}

