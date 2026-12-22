// libtasm2.so swingfn_1c03b8 @ 0x1c03b8

int swingfn_1c03b8(void)

{
  int iVar1;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  int unaff_r9;
  int iVar3;
  int iVar4;
  undefined4 uStack00000000;
  int iStack00000004;
  int iStack00000008;
  int in_stack_00000014;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000090;
  
  iVar4 = in_stack_0000001c;
  do {
    do {
      in_stack_0000001c = iVar4;
      iVar4 = in_stack_0000001c + 1;
      in_stack_00000028 = in_stack_00000028 + 0x3400;
      if (in_stack_0000002c < iVar4) {
        return unaff_r5;
      }
    } while ((in_stack_00000014 < in_stack_00000024) || (0xff < in_stack_0000001c + 0x81U));
    iVar1 = in_stack_00000024;
    iVar2 = in_stack_00000028;
    do {
      iStack00000008 = unaff_r9 - unaff_r5;
      iStack00000004 = in_stack_00000090 + unaff_r5 * 4;
      if ((((iVar1 + 0x80U < 0x100) &&
           (iVar3 = *(int *)(*(int *)(unaff_r7 + 0x38) + iVar2 + 4), iVar3 != 0)) &&
          (iVar1 == *(int *)(iVar3 + 8))) && (iVar4 == *(int *)(iVar3 + 0xc))) {
        uStack00000000 = in_stack_00000020;
        iVar3 = FUN_001bf1b4();
        unaff_r5 = unaff_r5 + iVar3;
        if (unaff_r9 <= unaff_r5) {
          return unaff_r5;
        }
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x34;
    } while (iVar1 <= in_stack_00000014);
  } while( true );
}

