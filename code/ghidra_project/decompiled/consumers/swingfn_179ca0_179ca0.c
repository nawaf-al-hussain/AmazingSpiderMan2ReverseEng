// libtasm2.so swingfn_179ca0 @ 0x179ca0

void * swingfn_179ca0(void)

{
  void *pvVar1;
  uint uVar2;
  void *unaff_r4;
  void *unaff_r5;
  int unaff_r6;
  void *unaff_r8;
  void *unaff_r9;
  uint unaff_r10;
  uint uVar3;
  bool bVar4;
  void *in_stack_00000000;
  void *in_stack_00000004;
  
  if (*(void **)(unaff_r6 + 0xc) == unaff_r5) {
    in_stack_00000004 = unaff_r5;
LAB_00179c8c:
    in_stack_00000000 = in_stack_00000004;
LAB_00179bbc:
    pvVar1 = in_stack_00000004;
    if (in_stack_00000000 == (void *)0x0) goto swingfn_179bf4;
  }
  else {
    pvVar1 = (void *)thunk_FUN_010f4534();
    uVar2 = *(uint *)((int)pvVar1 + 0x10);
    if (uVar2 == unaff_r10) {
      uVar2 = *(uint *)((int)pvVar1 + 0x14);
      unaff_r10 = *(uint *)((int)unaff_r4 + 0x14);
      if (uVar2 != unaff_r10) goto LAB_00179cd4;
LAB_00179b9c:
      FUN_00179938();
      if (in_stack_00000004 == (void *)0x0) {
        if (*(int *)((int)unaff_r4 + 0x40) != 0) {
          FUN_001549ec();
        }
        operator_delete(unaff_r4);
        return in_stack_00000000;
      }
      goto LAB_00179bbc;
    }
LAB_00179cd4:
    if (unaff_r10 <= uVar2) goto LAB_00179b9c;
    in_stack_00000004 = unaff_r9;
    if (*(int *)((int)pvVar1 + 0xc) != 0) goto LAB_00179c8c;
swingfn_179bf4:
    if (unaff_r8 != pvVar1) {
      uVar2 = *(uint *)((int)unaff_r4 + 0x10);
      uVar3 = *(uint *)((int)pvVar1 + 0x10);
      if (uVar3 == uVar2) {
        uVar2 = *(uint *)((int)unaff_r4 + 0x14);
        uVar3 = *(uint *)((int)pvVar1 + 0x14);
        if (uVar2 == uVar3) {
          bVar4 = false;
          goto LAB_00179bc8;
        }
      }
      bVar4 = uVar2 < uVar3;
      goto LAB_00179bc8;
    }
  }
  bVar4 = true;
LAB_00179bc8:
  FUN_010f4698(bVar4);
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  return unaff_r4;
}

