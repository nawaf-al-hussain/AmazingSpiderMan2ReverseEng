// libtasm2.so swingfn_17b6f4 @ 0x17b6f4

void swingfn_17b6f4(void)

{
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  void *pvVar1;
  int unaff_r6;
  void *pvVar2;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  void *pvVar3;
  bool bVar4;
  
  while (unaff_r10 != in_r3) {
    bVar4 = unaff_r7 != 0;
    unaff_r7 = unaff_r7 + 0x18;
    if (bVar4) {
      *(undefined4 *)(unaff_r6 + -0xc) = *(undefined4 *)(unaff_r5 + 0xc);
      *(undefined4 *)(unaff_r6 + -8) = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 *)(unaff_r6 + -4) = *(undefined4 *)(unaff_r5 + 0x14);
      FUN_0017b0a4(unaff_r6,unaff_r5 + 0x18);
    }
    unaff_r6 = unaff_r6 + 0x18;
    in_r3 = unaff_r5 + 0x24;
    unaff_r5 = unaff_r5 + 0x18;
  }
  pvVar2 = (void *)*unaff_r4;
  pvVar3 = (void *)unaff_r4[1];
  if (pvVar2 != pvVar3) {
    do {
      pvVar1 = (void *)((int)pvVar2 + 0x18);
      if (*(void **)((int)pvVar2 + 0xc) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar2 + 0xc));
      }
      pvVar2 = pvVar1;
    } while (pvVar3 != pvVar1);
    pvVar2 = (void *)*unaff_r4;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  *unaff_r4 = unaff_r8;
  unaff_r4[1] = unaff_r7 + 0x18;
  unaff_r4[2] = unaff_r8 + unaff_r9;
  return;
}

