// libtasm2.so swingfn_145c60 @ 0x145c60

void swingfn_145c60(undefined4 param_1,undefined4 param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r7;
  undefined4 uVar4;
  undefined4 *unaff_r8;
  undefined4 uVar5;
  int unaff_r11;
  undefined1 uStack00000008;
  undefined1 uStack0000000c;
  undefined4 uStack00000010;
  char cStack00000014;
  int in_stack_00000214;
  
  __aeabi_atexit(param_1,param_2,param_3 + 0x145c68);
  uVar5 = *(undefined4 *)*unaff_r8;
  puVar3 = &DAT_0135eb7c;
  if (DAT_0135eb80 != '\0') {
    puVar3 = (undefined4 *)0x0;
  }
  uVar4 = puVar3[0xf];
  pvVar1 = operator_new(0x54);
  FUN_00c08f34(pvVar1,uVar5);
  *(void **)(unaff_r11 + 0xb8) = pvVar1;
  FUN_01138de8(&uStack00000010,DAT_0134c024,&uStack00000008);
  iVar2 = FUN_00c13140(uVar4,&uStack00000010,*(undefined4 *)(unaff_r11 + 0xb8),1);
  FUN_011372fc(uStack00000010 + -0xc,&uStack0000000c);
  if (iVar2 == 0) {
    *(undefined1 *)(unaff_r11 + 0xb2) = 1;
  }
  else {
    sprintf(&cStack00000014,
            "A problem was encountered when trying to restore a cloud save. (Error Code: %d)",iVar2)
    ;
    FUN_01138de8(&uStack00000010,&cStack00000014,&uStack00000008);
    FUN_001406e8(&uStack00000010);
    FUN_011372fc(uStack00000010 + -0xc,&uStack0000000c);
  }
  if (in_stack_00000214 != *unaff_r7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

