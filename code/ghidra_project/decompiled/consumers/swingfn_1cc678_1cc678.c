// libtasm2.so swingfn_1cc678 @ 0x1cc678

void swingfn_1cc678(uint param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int *__dest;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  pvVar1 = operator_new(param_1);
  __dest = (int *)((int)pvVar1 + (unaff_r5 >> 1) * 4);
  iVar2 = (unaff_r4[9] + 4) - (int)unaff_r4[5] >> 2;
  if (iVar2 != 0) {
    memmove(__dest,(void *)unaff_r4[5],iVar2 << 2);
  }
  operator_delete((void *)*unaff_r4);
  *unaff_r4 = pvVar1;
  unaff_r4[1] = unaff_r8;
  unaff_r4[5] = __dest;
  iVar2 = *__dest;
  unaff_r4[9] = __dest + unaff_r7 + 0x3fffffff;
  unaff_r4[3] = iVar2;
  unaff_r4[4] = iVar2 + 0x200;
  iVar2 = __dest[unaff_r7 + 0x3fffffff];
  unaff_r4[7] = iVar2;
  unaff_r4[8] = iVar2 + 0x200;
  pvVar1 = operator_new(0x200);
  (__dest + unaff_r7 + 0x3fffffff)[1] = (int)pvVar1;
  if ((undefined4 *)unaff_r4[6] != (undefined4 *)0x0) {
    *(undefined4 *)unaff_r4[6] = *unaff_r6;
  }
  iVar2 = unaff_r4[9];
  unaff_r4[9] = iVar2 + 4;
  iVar2 = *(int *)(iVar2 + 4);
  unaff_r4[7] = iVar2;
  unaff_r4[6] = iVar2;
  unaff_r4[8] = iVar2 + 0x200;
  return;
}

