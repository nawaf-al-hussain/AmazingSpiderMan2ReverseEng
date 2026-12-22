// libtasm2.so swingfn_1ab29c @ 0x1ab29c

undefined4 * swingfn_1ab29c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int in_stack_00000000;
  int in_stack_00000004;
  
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  uVar1 = FUN_001910c0(param_1 + -0xc);
  unaff_r4[4] = uVar1;
  unaff_r4[6] = 0;
  unaff_r4[7] = 0;
  unaff_r4[10] = 0;
  unaff_r4[8] = unaff_r4 + 6;
  unaff_r4[9] = unaff_r4 + 6;
  puVar5 = unaff_r4 + 4;
  if (unaff_r9 == unaff_r6) {
    if (*(int *)(unaff_r8 + 0x14) == 0) {
LAB_001ab390:
      FUN_001aa3b0();
      unaff_r6 = in_stack_00000000;
      goto LAB_001ab3a8;
    }
    iVar3 = *(int *)(unaff_r8 + 0x10);
    iVar4 = FUN_001701c4(iVar3 + 0x10,puVar5);
    if (-1 < iVar4) goto LAB_001ab390;
    unaff_r6 = 0;
    if (iVar3 == 0) goto LAB_001ab30c;
LAB_001ab448:
    if (unaff_r9 == iVar3) {
LAB_001ab3b8:
      uVar2 = 1;
      goto LAB_001ab3bc;
    }
    uVar2 = FUN_001701c4(puVar5,iVar3 + 0x10);
  }
  else {
    uVar2 = FUN_001701c4(puVar5,unaff_r6 + 0x10);
    if ((int)uVar2 < 0) {
      if (unaff_r6 != *(int *)(unaff_r8 + 0xc)) {
        iVar3 = thunk_FUN_010f4534();
        iVar4 = FUN_001701c4(iVar3 + 0x10,puVar5);
        if (-1 < iVar4) goto LAB_001ab390;
        if (*(int *)(iVar3 + 0xc) == 0) goto LAB_001ab448;
      }
      in_stack_00000004 = unaff_r6;
LAB_001ab3a8:
      if (in_stack_00000004 == 0) {
LAB_001ab30c:
        FUN_001aa47c(unaff_r4 + 5,unaff_r4[7]);
        if ((undefined4 *)unaff_r4[4] != &DAT_0135eddc) {
          FUN_0018d1c8();
        }
        operator_delete(unaff_r4);
        return (undefined4 *)(unaff_r6 + 0x14);
      }
      iVar3 = in_stack_00000004;
      if (unaff_r6 == 0) goto LAB_001ab448;
      goto LAB_001ab3b8;
    }
    iVar3 = FUN_001701c4(unaff_r6 + 0x10,puVar5);
    if (-1 < iVar3) goto LAB_001ab30c;
    if (unaff_r6 != *(int *)(unaff_r8 + 0x10)) {
      iVar3 = FUN_010f45b0();
      iVar4 = FUN_001701c4(puVar5,iVar3 + 0x10);
      if (-1 < iVar4) goto LAB_001ab390;
      if (*(int *)(unaff_r6 + 0xc) != 0) {
        in_stack_00000004 = iVar3;
        unaff_r6 = iVar3;
        goto LAB_001ab3a8;
      }
    }
    if (unaff_r6 == 0) goto LAB_001ab30c;
  }
  uVar2 = uVar2 >> 0x1f;
LAB_001ab3bc:
  FUN_010f4698(uVar2);
  *(int *)(unaff_r8 + 0x14) = *(int *)(unaff_r8 + 0x14) + 1;
  return unaff_r4 + 5;
}

