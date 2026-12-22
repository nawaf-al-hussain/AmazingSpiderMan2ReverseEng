// libtasm2.so swingfn_1ab798 @ 0x1ab798

void swingfn_1ab798(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r7;
  int unaff_r9;
  bool in_ZR;
  undefined4 *in_stack_00000008;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  
  if ((!in_ZR) && (param_1 != -0x14)) {
    uStack00000018 = *(undefined4 *)(unaff_r9 + 0xa0);
    in_stack_0000001c = *(undefined4 *)(unaff_r9 + 0xa4);
    iVar1 = FUN_00178944(unaff_r5 + 0x20,&uStack00000018);
    if ((iVar1 != unaff_r5 + 0x24) && (*(int *)(iVar1 + 0x18) != -1)) {
      unaff_r7 = *(undefined1 *)(*(int *)(unaff_r5 + 0x18) + *(int *)(iVar1 + 0x18) + 4);
    }
  }
  *(undefined1 *)(unaff_r4 + 0x88) = unaff_r7;
  *(undefined1 *)(unaff_r4 + 0x89) = 1;
  if (in_stack_00000008 != &DAT_0135eddc) {
    FUN_0018d1c8();
  }
  return;
}

