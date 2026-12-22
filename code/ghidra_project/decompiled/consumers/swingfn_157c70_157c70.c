// libtasm2.so swingfn_157c70 @ 0x157c70

void swingfn_157c70(void *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 *in_r12;
  int iVar3;
  undefined1 in_ZR;
  
  while (!(bool)in_ZR) {
    if (in_r12 != (undefined4 *)0x0) {
      *in_r12 = *param_4;
      in_r12[1] = param_4[1];
    }
    in_r12 = in_r12 + 2;
    in_ZR = param_4 + 2 == param_2;
    param_4 = param_4 + 2;
  }
  puVar1 = (undefined4 *)(unaff_r8 + ((int)param_4 - ((int)param_1 + 8) & 0xfffffff8U) + 8);
  puVar2 = puVar1;
  iVar3 = unaff_r5;
  do {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
    }
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + 2;
  } while (iVar3 != 0);
  if (param_1 != (void *)0x0) {
    operator_delete(param_1);
  }
  *(int *)(unaff_r4 + 0x10) = unaff_r8;
  *(int *)(unaff_r4 + 0x18) = unaff_r8 + unaff_r7;
  *(undefined4 **)(unaff_r4 + 0x14) = puVar1 + unaff_r5 * 2;
  return;
}

