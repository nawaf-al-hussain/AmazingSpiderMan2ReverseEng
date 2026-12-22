// libtasm2.so swingfn_1d461c @ 0x1d461c

void swingfn_1d461c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int in_stack_00000000;
  
  FUN_0017ebe0();
  uVar3 = unaff_r4[1];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar3;
  FUN_001cf26c();
  uVar3 = FUN_001aa2e0(*unaff_r8 + 0x50);
  FUN_0017ebe0();
  uVar4 = unaff_r4[1];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar4;
  FUN_001cf26c(uVar3);
  uVar3 = FUN_001aa2e0(*unaff_r8 + 0x50);
  FUN_0017ebe0();
  uVar4 = unaff_r4[1];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar4;
  FUN_001cf26c(uVar3);
  uVar3 = FUN_001aa2e0(*unaff_r8 + 0x50);
  FUN_0017ebe0();
  uVar4 = unaff_r4[1];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar4;
  FUN_001cf26c(uVar3);
  uVar3 = FUN_001aa2e0(*unaff_r8 + 0x50);
  FUN_0017ebe0();
  uVar4 = unaff_r4[1];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar4;
  FUN_001cf26c(uVar3);
  uVar3 = FUN_001aa2e0(*unaff_r8 + 0x50);
  FUN_0017ebe0();
  uVar4 = unaff_r4[1];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar4;
  FUN_001cf26c(uVar3);
  iVar1 = FUN_001aa2e0(*unaff_r8 + 0x50);
  FUN_0017ebe0();
  uVar3 = unaff_r4[1];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar3;
  iVar2 = FUN_00178944(iVar1 + 0xc);
  if ((iVar2 != iVar1 + 0x10) && (*(int *)(iVar2 + 0x18) != -1)) {
    *(undefined4 *)(unaff_r6 + 0x14c) =
         *(undefined4 *)(*(int *)(iVar1 + 4) + *(int *)(iVar2 + 0x18) + 4);
  }
  iVar1 = FUN_001aa2e0(DAT_0135f768 + 0x50);
  FUN_0017ebe0();
  uVar3 = unaff_r4[1];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar3;
  iVar2 = FUN_00178944(iVar1 + 0xc);
  if ((iVar2 != iVar1 + 0x10) && (*(int *)(iVar2 + 0x18) != -1)) {
    *(undefined4 *)(unaff_r6 + 0x150) =
         *(undefined4 *)(*(int *)(iVar1 + 4) + *(int *)(iVar2 + 0x18) + 4);
  }
  if (unaff_r9 < 0xc351) {
    *(undefined8 *)(unaff_r6 + 0x144) = 0x471c4000465ac000;
    *(undefined8 *)(unaff_r6 + 0x14c) = 0x471c4000465ac000;
    *(undefined1 *)(unaff_r6 + 0x140) = 1;
  }
  if (in_stack_00000000 != 0) {
    FUN_001549ec();
  }
  return;
}

