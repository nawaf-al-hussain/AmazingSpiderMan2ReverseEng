// libtasm2.so swingfn_185d10 @ 0x185d10

/* WARNING: Removing unreachable block (ram,0x00185dc4) */
/* WARNING: Removing unreachable block (ram,0x00185dcc) */
/* WARNING: Removing unreachable block (ram,0x00186108) */
/* WARNING: Removing unreachable block (ram,0x00185ddc) */
/* WARNING: Removing unreachable block (ram,0x00185de4) */

void swingfn_185d10(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  undefined4 *unaff_r7;
  undefined4 *puVar6;
  void *unaff_r8;
  int *unaff_r11;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined *puStack00000020;
  undefined *puStack00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 uStack00000048;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  void *in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined1 in_stack_00000070;
  undefined4 *in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined *in_stack_00000080;
  undefined **in_stack_00000084;
  undefined1 uStack000000a0;
  undefined4 *in_stack_000000a8;
  undefined *in_stack_000000ac;
  int in_stack_0000016c;
  
  puStack00000020 = (undefined *)(in_r3 + 0x185d24);
  puStack00000024 = (undefined *)(in_r3 + 0x185d25);
  FUN_001849ec();
  FUN_0017df40();
  FUN_0016ac5c();
  uVar1 = FUN_00163990();
  iVar2 = FUN_001772b8(uVar1,unaff_r8);
  iVar3 = FUN_00163990();
  in_stack_00000060 = unaff_r8;
  if (iVar2 != iVar3 + 4) {
    in_stack_00000060 = *(void **)(iVar2 + 0x14);
  }
  uVar1 = FUN_00163990();
  iVar2 = FUN_001772b8(uVar1,(int)unaff_r8 + 4);
  iVar3 = FUN_00163990();
  if (iVar2 == iVar3 + 4) {
    in_stack_00000068 = 0;
  }
  else {
    in_stack_00000068 = *(undefined4 *)(iVar2 + 0x14);
  }
  if (unaff_r8 != (void *)0x0) {
    operator_delete(unaff_r8);
  }
  if (0xf < (uint)((int)in_stack_0000002c - (int)in_stack_00000028)) {
    puStack00000020 = &DAT_0119ff24;
    puStack00000024 = &DAT_0119ff25;
    FUN_001849ec();
    FUN_0017df40();
    FUN_0016ac5c();
    in_stack_00000064 = FUN_00177484(0);
    in_stack_0000006c = FUN_00177358(4);
    FUN_0016abfc();
  }
  uVar1 = *in_stack_00000010;
  uVar4 = in_stack_00000010[1];
  *unaff_r7 = uVar1;
  unaff_r7[1] = uVar4;
  *unaff_r4 = uVar1;
  unaff_r4[1] = uVar4;
  iVar2 = FUN_00178944(in_stack_00000008 + 0xc);
  if ((iVar2 == in_stack_00000008 + 0x10) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == -1)) {
    uVar1 = unaff_r7[1];
    *unaff_r4 = *unaff_r7;
    unaff_r4[1] = uVar1;
    puVar5 = (undefined4 *)FUN_00181454(in_stack_00000008);
  }
  else {
    iVar3 = *(int *)(in_stack_00000008 + 4);
    puVar5 = (undefined4 *)(iVar3 + iVar2 + 4);
    *(uint *)(iVar3 + iVar2) =
         *(uint *)(iVar3 + iVar2) & 0xff | ((*(uint *)(iVar3 + iVar2) >> 8) + 1) * 0x100;
  }
  FUN_00173628(puVar5,&uStack00000048);
  if (puVar5 != &uStack00000048) {
    uVar1 = in_stack_00000004[1];
    puVar5[1] = *in_stack_00000004;
    puVar5[2] = uVar1;
  }
  puVar5[3] = in_stack_00000054;
  puVar5[4] = in_stack_00000058;
  puVar5[5] = in_stack_0000005c;
  puVar5[6] = in_stack_00000060;
  puVar5[7] = in_stack_00000064;
  puVar5[8] = in_stack_00000068;
  puVar5[9] = in_stack_0000006c;
  *(undefined1 *)(puVar5 + 10) = in_stack_00000070;
  if (in_stack_00000028 != in_stack_0000002c) {
    puVar5 = in_stack_00000028;
    do {
      puVar6 = puVar5 + 1;
      if ((undefined4 *)*puVar5 != &DAT_0135eddc) {
        FUN_0015fe68();
      }
      puVar5 = puVar6;
    } while (in_stack_0000002c != puVar6);
  }
  if (in_stack_00000028 != (undefined4 *)0x0) {
    operator_delete(in_stack_00000028);
  }
  in_stack_00000078 = (undefined4 *)&DAT_0130034c;
  in_stack_000000ac = &DAT_01300374;
  in_stack_00000080 = &DAT_01300360;
  in_stack_00000084 = &PTR_FUN_01300250;
  if (in_stack_000000a8 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  in_stack_00000084 = (undefined **)(in_stack_0000000c + 8);
  FUN_01116f68(&uStack000000a0);
  in_stack_0000007c = 0;
  in_stack_000000ac = &DAT_01348708;
  in_stack_00000080 = &DAT_01300294;
  in_stack_00000078 = &DAT_013002bc;
  FUN_010f67d8();
  if (uStack00000048 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  if (in_stack_0000016c != *unaff_r11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

