// libtasm2.so swingfn_1ab6e0 @ 0x1ab6e0

void swingfn_1ab6e0(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  undefined1 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  bool in_ZR;
  undefined4 uStack00000008;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  if (((!in_ZR) && (iVar1 = FUN_001a68fc(param_1 + 0x28,&uStack00000008), iVar1 != unaff_r6 + 0x2c))
     && (iVar1 != -0x14)) {
    in_stack_00000010 = *(undefined4 *)(unaff_r10 + 0x98);
    in_stack_00000014 = *(undefined4 *)(unaff_r10 + 0x9c);
    uStack00000018 = in_stack_00000010;
    in_stack_0000001c = in_stack_00000014;
    iVar2 = FUN_00178944(iVar1 + 0x20,&uStack00000018);
    if ((iVar2 != iVar1 + 0x24) && (*(int *)(iVar2 + 0x18) != -1)) {
      unaff_r8 = *(undefined4 *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar2 + 0x18) + 4);
    }
  }
  *(undefined4 *)(unaff_r4 + 0x84) = unaff_r8;
  iVar2 = DAT_0135f4b4 + 0x14;
  iVar1 = FUN_001a995c(DAT_0135f4b4 + 0x10,&DAT_0135f3ec);
  if (((iVar1 != iVar2) &&
      (iVar2 = FUN_001a68fc(iVar1 + 0x28,&uStack00000008), iVar2 != iVar1 + 0x2c)) &&
     (iVar2 != -0x14)) {
    in_stack_00000010 = DAT_0135f414;
    in_stack_00000014 = DAT_0135f418;
    uStack00000018 = in_stack_00000010;
    in_stack_0000001c = in_stack_00000014;
    iVar1 = FUN_00178944(iVar2 + 0x20,&uStack00000018);
    if ((iVar1 != iVar2 + 0x24) && (*(int *)(iVar1 + 0x18) != -1)) {
      unaff_r7 = *(undefined1 *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar1 + 0x18) + 4);
    }
  }
  *(undefined1 *)(unaff_r4 + 0x88) = unaff_r7;
  *(undefined1 *)(unaff_r4 + 0x89) = 1;
  if (uStack00000008 != &DAT_0135eddc) {
    FUN_0018d1c8();
  }
  return;
}

