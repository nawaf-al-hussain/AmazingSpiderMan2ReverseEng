// libtasm2.so swingfn_1bf844 @ 0x1bf844

undefined4 swingfn_1bf844(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *unaff_r5;
  int unaff_r10;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 in_s7;
  undefined4 in_s8;
  undefined4 in_s9;
  undefined4 in_s11;
  undefined4 in_s13;
  undefined4 in_s15;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puStack00000000;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  undefined4 uStack00000044;
  float *in_stack_0000027c;
  
  uStack00000018 = in_s7;
  uStack0000001c = in_s8;
  uStack00000020 = in_s9;
  uStack00000028 = in_s11;
  uStack0000002c = in_s13;
  uStack00000030 = in_s15;
  iVar1 = FUN_001bf1b4();
  if (iVar1 < 1) {
    uStack00000014 = 0;
  }
  else {
    puVar7 = &DAT_7f7fffff;
    if (in_stack_0000027c == (float *)0x0) {
      puVar5 = &uStack00000044;
      iVar3 = 0;
      uStack00000014 = 0;
      do {
        puVar5 = puVar5 + 1;
        uVar4 = *puVar5;
        iVar3 = iVar3 + 1;
        puStack00000000 = &uStack00000038;
        iVar2 = FUN_001be8a8();
        if (iVar2 != 0) {
          puVar6 = (undefined1 *)
                   ((in_stack_00000040 - unaff_r5[2]) * (in_stack_00000040 - unaff_r5[2]) +
                    (in_stack_0000003c - unaff_r5[1]) * (in_stack_0000003c - unaff_r5[1]) +
                   (uStack00000038 - *unaff_r5) * (uStack00000038 - *unaff_r5));
          if ((float)puVar6 < (float)puVar7) {
            puVar7 = puVar6;
            uStack00000014 = uVar4;
          }
        }
      } while (iVar3 != iVar1);
    }
    else {
      iVar3 = 0;
      uStack00000014 = 0;
      do {
        uVar4 = *(undefined4 *)(unaff_r10 + iVar3 * 4);
        iVar3 = iVar3 + 1;
        puStack00000000 = &uStack00000038;
        iVar2 = FUN_001be8a8();
        if (iVar2 != 0) {
          puVar6 = (undefined1 *)
                   ((uStack00000038 - *unaff_r5) * (uStack00000038 - *unaff_r5) +
                    (in_stack_0000003c - unaff_r5[1]) * (in_stack_0000003c - unaff_r5[1]) +
                   (in_stack_00000040 - unaff_r5[2]) * (in_stack_00000040 - unaff_r5[2]));
          if ((float)puVar6 < (float)puVar7) {
            *in_stack_0000027c = uStack00000038;
            in_stack_0000027c[1] = in_stack_0000003c;
            in_stack_0000027c[2] = in_stack_00000040;
            puVar7 = puVar6;
            uStack00000014 = uVar4;
          }
        }
      } while (iVar3 != iVar1);
    }
  }
  return uStack00000014;
}

