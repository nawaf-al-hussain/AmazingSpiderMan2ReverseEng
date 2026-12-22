// libtasm2.so swingfn_1bacd4 @ 0x1bacd4

void swingfn_1bacd4(int param_1,int param_2,uint param_3,void *param_4)

{
  char *unaff_r4;
  uint unaff_r5;
  int iVar1;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  void *unaff_r11;
  int in_r12;
  undefined4 *puVar2;
  undefined1 in_CY;
  
  while( true ) {
    unaff_r4[7] = (char)unaff_r10;
    unaff_r4[8] = (char)*(undefined4 *)(in_r12 + -0x54) + '0';
    if ((bool)in_CY) break;
    HintPreloadData(in_r12);
    in_CY = unaff_r7 <= unaff_r5 + 9;
    unaff_r6 = unaff_r5 + 8;
    unaff_r9 = param_2 + unaff_r5;
    unaff_r4[9] = (char)*(undefined4 *)(in_r12 + -0x50) + '0';
    unaff_r4[10] = (char)*(undefined4 *)(in_r12 + -0x4c) + '0';
    unaff_r4[0xb] = (char)*(undefined4 *)(in_r12 + -0x48) + '0';
    unaff_r4[0xc] = (char)*(undefined4 *)(in_r12 + -0x44) + '0';
    unaff_r4[0xd] = (char)*(undefined4 *)(in_r12 + -0x40) + '0';
    unaff_r4[0xe] = (char)*(undefined4 *)(in_r12 + -0x3c) + '0';
    unaff_r10 = *(int *)(in_r12 + -0x38) + 0x30;
    unaff_r4 = unaff_r4 + 8;
    unaff_r5 = unaff_r6;
    in_r12 = in_r12 + 0x20;
  }
  iVar1 = unaff_r9 - unaff_r6;
  puVar2 = (undefined4 *)((int)unaff_r11 + (unaff_r6 + 0x3fffffff) * 4);
  do {
    puVar2 = puVar2 + 1;
    *(char *)(unaff_r8 + iVar1 + unaff_r6) = (char)*puVar2 + '0';
    unaff_r6 = unaff_r6 + 1;
  } while (unaff_r6 < param_3);
  *(undefined1 *)(unaff_r8 + param_3 + param_1) = 0;
  if (unaff_r11 != (void *)0x0) {
    operator_delete(unaff_r11);
  }
  if (param_4 == (void *)0x0) {
    return;
  }
  operator_delete(param_4);
  return;
}

