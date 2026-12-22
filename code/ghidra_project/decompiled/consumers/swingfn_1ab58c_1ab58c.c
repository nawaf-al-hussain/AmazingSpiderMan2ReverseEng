// libtasm2.so swingfn_1ab58c @ 0x1ab58c

void swingfn_1ab58c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 uStack00000008;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  *(undefined4 *)(unaff_r4 + 0x78) = param_3;
  iVar1 = FUN_001a995c(unaff_r5 + 0x10,unaff_r11 + 0x78);
  if (((iVar1 != unaff_r5 + 0x14) &&
      (iVar2 = FUN_001a68fc(iVar1 + 0x28,&uStack00000008), iVar2 != iVar1 + 0x2c)) &&
     (iVar2 != -0x14)) {
    in_stack_00000010 = *(undefined4 *)(unaff_r11 + 0x88);
    in_stack_00000014 = *(undefined4 *)(unaff_r11 + 0x8c);
    uStack00000018 = in_stack_00000010;
    in_stack_0000001c = in_stack_00000014;
    iVar1 = FUN_00178944(iVar2 + 0x20,&uStack00000018);
    if ((iVar1 != iVar2 + 0x24) && (*(int *)(iVar1 + 0x18) != -1)) {
      unaff_r10 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar1 + 0x18) + 4);
    }
  }
  *(undefined4 *)(unaff_r4 + 0x7c) = unaff_r10;
  iVar2 = DAT_0135f4b4 + 0x14;
  iVar1 = FUN_001a995c(DAT_0135f4b4 + 0x10,&DAT_0135f3ec);
  if (((iVar1 != iVar2) &&
      (iVar2 = FUN_001a68fc(iVar1 + 0x28,&uStack00000008), iVar2 != iVar1 + 0x2c)) &&
     (iVar2 != -0x14)) {
    in_stack_00000010 = DAT_0135f404;
    in_stack_00000014 = DAT_0135f408;
    uStack00000018 = in_stack_00000010;
    in_stack_0000001c = in_stack_00000014;
    iVar1 = FUN_00178944(iVar2 + 0x20,&uStack00000018);
    if ((iVar1 != iVar2 + 0x24) && (*(int *)(iVar1 + 0x18) != -1)) {
      unaff_r9 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar1 + 0x18) + 4);
    }
  }
  *(undefined4 *)(unaff_r4 + 0x80) = unaff_r9;
  iVar2 = DAT_0135f4b4 + 0x14;
  iVar1 = FUN_001a995c(DAT_0135f4b4 + 0x10,&DAT_0135f3ec);
  if (((iVar1 != iVar2) &&
      (iVar2 = FUN_001a68fc(iVar1 + 0x28,&uStack00000008), iVar2 != iVar1 + 0x2c)) &&
     (iVar2 != -0x14)) {
    in_stack_00000010 = DAT_0135f40c;
    in_stack_00000014 = DAT_0135f410;
    uStack00000018 = in_stack_00000010;
    in_stack_0000001c = in_stack_00000014;
    iVar1 = FUN_00178944(iVar2 + 0x20,&uStack00000018);
    if ((iVar1 != iVar2 + 0x24) && (*(int *)(iVar1 + 0x18) != -1)) {
      unaff_r8 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + *(int *)(iVar1 + 0x18) + 4);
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

