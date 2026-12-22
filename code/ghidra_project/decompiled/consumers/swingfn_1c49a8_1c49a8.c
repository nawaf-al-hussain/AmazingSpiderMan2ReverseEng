// libtasm2.so swingfn_1c49a8 @ 0x1c49a8

void swingfn_1c49a8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                   undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *unaff_r6;
  int iVar3;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  undefined4 unaff_lr;
  undefined1 in_ZR;
  undefined4 *in_stack_00000018;
  char cStack0000001c;
  int in_stack_0000021c;
  
  while( true ) {
    iVar1 = param_4;
    puVar2 = param_3 + 1;
    if (!(bool)in_ZR) {
      *param_3 = param_2;
      *(undefined4 *)(iVar1 + -8) = unaff_lr;
    }
    if (iVar1 == in_r12) break;
    in_ZR = puVar2 == (undefined4 *)0x0;
    param_3 = puVar2;
    param_4 = iVar1 + 4;
    if (!(bool)in_ZR) {
      param_2 = *(undefined4 *)(iVar1 + -4);
    }
  }
  do {
    puVar2 = param_1 + 1;
    if ((undefined4 *)*param_1 != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    param_1 = puVar2;
  } while (unaff_r8 != puVar2);
  if (*(void **)(unaff_r4 + 0x210) != (void *)0x0) {
    operator_delete(*(void **)(unaff_r4 + 0x210));
  }
  *(int *)(unaff_r4 + 0x218) = unaff_r9 + unaff_r10;
  *(int *)(unaff_r4 + 0x210) = unaff_r9;
  *(int *)(unaff_r4 + 0x214) = unaff_r9 + unaff_r11 * 4 + 8;
  if (in_stack_00000018 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  iVar1 = FUN_00503e18(DAT_0135f764,param_5);
  if (0 < iVar1) {
    memset(&cStack0000001c,0,0x200);
    iVar3 = 1;
    FUN_01138de8();
    iVar1 = *(int *)(unaff_r4 + 0x210);
    if (7 < *(int *)(unaff_r4 + 0x214) - iVar1) {
      do {
        sprintf(&cStack0000001c,";%d=%s",iVar3,*(undefined4 *)(iVar1 + iVar3 * 4));
        iVar3 = iVar3 + 1;
        strlen(&cStack0000001c);
        FUN_011380dc();
        iVar1 = *(int *)(unaff_r4 + 0x210);
      } while (iVar3 < *(int *)(unaff_r4 + 0x214) - iVar1 >> 2);
    }
    FUN_011372fc(in_stack_00000018 + -3);
  }
  if (in_stack_0000021c != *unaff_r6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

