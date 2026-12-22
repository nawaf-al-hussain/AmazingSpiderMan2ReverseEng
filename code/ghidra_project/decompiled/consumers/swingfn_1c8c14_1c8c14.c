// libtasm2.so swingfn_1c8c14 @ 0x1c8c14

void swingfn_1c8c14(void)

{
  undefined1 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  int unaff_r9;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int iStack00000018;
  int iStack0000001c;
  undefined1 uStack00000040;
  undefined4 uStack00000044;
  
  iStack00000018 = unaff_r9 + 0x80;
  iStack0000001c = unaff_r9 + 0x90;
  *(undefined4 *)(unaff_r9 + 0x60) = unaff_r4;
  FUN_001c8938(in_stack_00000010);
  *(undefined4 *)(unaff_r9 + 0x70) = unaff_r4;
  FUN_001c8938(in_stack_00000014);
  iVar4 = unaff_r9 + 0xa0;
  iVar5 = unaff_r9 + 0xb0;
  *(undefined4 *)(unaff_r9 + 0x80) = unaff_r4;
  FUN_001c899c(iStack00000018);
  *(undefined4 *)(unaff_r9 + 0x90) = unaff_r4;
  FUN_001c899c(iStack0000001c);
  iVar6 = unaff_r9 + 0xc0;
  *(undefined4 *)(unaff_r9 + 0xa0) = unaff_r4;
  FUN_001c899c(iVar4);
  *(undefined4 *)(unaff_r9 + 0xb0) = unaff_r4;
  FUN_001c899c(iVar5);
  iVar7 = unaff_r9 + 0xf8;
  iVar8 = unaff_r9 + 0x108;
  *(undefined4 *)(unaff_r9 + 0xc0) = unaff_r4;
  FUN_001c899c(iVar6);
  *(undefined4 *)(unaff_r9 + 0xd0) = unaff_r4;
  FUN_001c8938();
  uVar9 = unaff_r9 + 0x118;
  *(undefined4 *)(unaff_r9 + 0xe0) = unaff_r6;
  uVar10 = unaff_r9 + 0x128;
  *(undefined4 *)(unaff_r9 + 0xe4) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0xe8) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0xec) = unaff_r6;
  iVar11 = unaff_r9 + 0x138;
  *(undefined4 *)(unaff_r9 + 0xf0) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0xf4) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0xf8) = unaff_r4;
  FUN_001c8938(iVar7);
  *(undefined4 *)(unaff_r9 + 0x108) = unaff_r4;
  FUN_001c8938(iVar8);
  *(undefined4 *)(unaff_r9 + 0x118) = unaff_r4;
  lVar2 = lrand48();
  uVar3 = lrand48();
  uVar1 = (undefined1)unaff_r4;
  uStack00000044 = CONCAT31(uStack00000044._1_3_,uVar1);
  uVar3 = uVar3 | lVar2 << 0x10 | uVar9;
  *(undefined4 *)(unaff_r9 + 0x128) = unaff_r4;
  *(uint *)(unaff_r9 + 0x120) = uVar3;
  *(uint *)(unaff_r9 + 0x11c) = uVar3 ^ uStack00000044;
  *(uint *)(unaff_r9 + 0x124) =
       uStack00000044 ^
       CONCAT22(CONCAT11((char)uVar3,(char)(uVar3 >> 8)),
                CONCAT11((char)(uVar3 >> 0x10),(char)(uVar3 >> 0x18)));
  lVar2 = lrand48();
  uVar3 = lrand48();
  uStack00000044 = CONCAT31(uStack00000044._1_3_,uVar1);
  uVar3 = uVar3 | lVar2 << 0x10 | uVar10;
  *(undefined4 *)(unaff_r9 + 0x138) = unaff_r4;
  *(uint *)(unaff_r9 + 0x130) = uVar3;
  *(uint *)(unaff_r9 + 300) = uVar3 ^ uStack00000044;
  *(uint *)(unaff_r9 + 0x134) =
       uStack00000044 ^
       CONCAT22(CONCAT11((char)uVar3,(char)(uVar3 >> 8)),
                CONCAT11((char)(uVar3 >> 0x10),(char)(uVar3 >> 0x18)));
  FUN_001c8938(iVar11);
  FUN_001c888c();
  FUN_001c8938();
  FUN_001c888c();
  FUN_001c8938();
  FUN_001c888c();
  FUN_001c8938();
  FUN_001c888c();
  FUN_001c8938();
  FUN_001c89fc(in_stack_00000004);
  FUN_001c899c(in_stack_00000004,&uStack00000044);
  uStack00000044 = 0xffffffff;
  FUN_001c888c(in_stack_00000008);
  FUN_001c8938(in_stack_00000008,&uStack00000044);
  uStack00000044 = 1;
  FUN_001c888c(in_stack_0000000c);
  FUN_001c8938(in_stack_0000000c,&uStack00000044);
  uStack00000044 = 0xffffffff;
  FUN_001c888c(in_stack_00000010);
  FUN_001c8938(in_stack_00000010,&uStack00000044);
  FUN_001c888c(in_stack_00000014);
  FUN_001c8938(in_stack_00000014,&uStack00000044);
  uStack00000044 = 0xbf800000;
  FUN_001c89fc(iStack00000018);
  FUN_001c899c(iStack00000018,&uStack00000044);
  uStack00000044 = 0xbf800000;
  FUN_001c89fc(iStack0000001c);
  FUN_001c899c(iStack0000001c,&uStack00000044);
  uStack00000044 = 0xbf800000;
  FUN_001c89fc(iVar4);
  FUN_001c899c(iVar4,&uStack00000044);
  FUN_001c89fc(iVar5);
  FUN_001c899c(iVar5,&uStack00000044);
  FUN_001c89fc(iVar6);
  FUN_001c899c(iVar6,&uStack00000044);
  *(undefined4 *)(unaff_r9 + 0xf0) = 0x3f800000;
  *(undefined4 *)(unaff_r9 + 0xe0) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0xe4) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0xe8) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0xec) = unaff_r6;
  *(undefined4 *)(unaff_r9 + 0xf4) = unaff_r6;
  uStack00000044 = 0xffffffff;
  FUN_001c888c(iVar8);
  FUN_001c8938(iVar8,&uStack00000044);
  FUN_001c8aa8(uVar9,&uStack00000040);
  lVar2 = lrand48();
  uVar3 = lrand48();
  uStack00000044 = CONCAT31(uStack00000044._1_3_,uVar1);
  uVar9 = uVar3 | lVar2 << 0x10 | uVar9;
  *(uint *)(unaff_r9 + 0x120) = uVar9;
  *(uint *)(unaff_r9 + 0x11c) = uVar9 ^ uStack00000044;
  *(uint *)(unaff_r9 + 0x124) =
       uStack00000044 ^
       CONCAT22(CONCAT11((char)uVar9,(char)(uVar9 >> 8)),
                CONCAT11((char)(uVar9 >> 0x10),(char)(uVar9 >> 0x18)));
  FUN_001c8aa8(uVar10,&uStack00000040);
  lVar2 = lrand48();
  uVar3 = lrand48();
  uStack00000044 = CONCAT31(uStack00000044._1_3_,uVar1);
  uVar10 = uVar3 | lVar2 << 0x10 | uVar10;
  *(uint *)(unaff_r9 + 0x130) = uVar10;
  *(uint *)(unaff_r9 + 300) = uVar10 ^ uStack00000044;
  uVar3 = uStack00000044 ^
          CONCAT22(CONCAT11((char)uVar10,(char)(uVar10 >> 8)),
                   CONCAT11((char)(uVar10 >> 0x10),(char)(uVar10 >> 0x18)));
  uStack00000044 = 7;
  *(uint *)(unaff_r9 + 0x134) = uVar3;
  FUN_001c888c(iVar7);
  FUN_001c8938(iVar7,&uStack00000044);
  FUN_001c888c(iVar11);
  FUN_001c8938(iVar11,&uStack00000044);
  return;
}

