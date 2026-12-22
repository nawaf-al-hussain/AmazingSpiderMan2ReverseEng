// libtasm2.so swingfn_19b018 @ 0x19b018

void swingfn_19b018(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  *(char *)(param_1 + 4) = (char)unaff_r6;
  *param_1 = param_4;
  puVar1 = (undefined1 *)FUN_0018ad90();
  if (puVar1 + 4 != (undefined1 *)0x0) {
    *(undefined4 *)(puVar1 + 8) = unaff_r6;
    *(undefined4 *)(puVar1 + 0xc) = unaff_r6;
    *(undefined ***)(puVar1 + 4) = &PTR_FUN_01302e00;
    uVar2 = FUN_0018d674(&DAT_0119d13e,&DAT_0119d13e);
    *(undefined4 *)(puVar1 + 0x10) = uVar2;
    *(undefined ***)(puVar1 + 4) = &PTR_FUN_01302e40;
    puVar1[0x14] = (char)unaff_r6;
    *(undefined4 *)(puVar1 + 0x18) = unaff_r6;
    *(undefined4 *)(puVar1 + 0x1c) = unaff_r6;
    *(undefined4 *)(puVar1 + 0x20) = unaff_r6;
    *(undefined1 **)(puVar1 + 0x24) = &DAT_7f7fffff;
    *(undefined1 **)(puVar1 + 0x28) = &DAT_7f7fffff;
    *(undefined1 **)(puVar1 + 0x2c) = &DAT_7f7fffff;
    *(undefined4 *)(puVar1 + 0x30) = 0xff7fffff;
    *(undefined4 *)(puVar1 + 0x34) = 0xff7fffff;
    *(undefined4 *)(puVar1 + 0x38) = 0xff7fffff;
  }
  iVar3 = unaff_r5[1];
  *puVar1 = 1;
  *unaff_r7 = puVar1 + 4;
  unaff_r7[1] = unaff_r5;
  unaff_r5[1] = iVar3;
  if (iVar3 == 0) {
    (**(code **)(*unaff_r5 + 8))();
    iVar3 = unaff_r5[2];
    unaff_r5[2] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)(*unaff_r5 + 0xc))();
      return;
    }
  }
  return;
}

