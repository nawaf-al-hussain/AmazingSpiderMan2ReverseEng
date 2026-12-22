// libtasm2.so swingfn_1bfbe4 @ 0x1bfbe4

void swingfn_1bfbe4(uint param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int iVar5;
  int iVar6;
  int unaff_r9;
  undefined1 unaff_r10;
  uint uVar7;
  uint unaff_r11;
  float fVar8;
  float fVar9;
  undefined1 *puStack00000000;
  undefined4 *puStack00000004;
  uint in_stack_00000014;
  undefined1 in_stack_00000018;
  int in_stack_00000028;
  undefined1 uStack00000030;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  
  do {
    *(undefined1 *)(param_4 + 8) = 0xff;
    *(undefined1 *)(param_4 + 0xb) = unaff_r10;
    *(undefined1 *)(param_4 + 10) = unaff_r10;
    param_1 = in_stack_00000014 & 0xffff & param_1;
    *(undefined1 *)(param_4 + 9) = in_stack_00000018;
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_2 + param_1 * 0x20);
    *(int *)(param_2 + param_1 * 0x20) = param_3;
    do {
      do {
        do {
          unaff_r4 = unaff_r4 + 1;
          if (*(int *)(unaff_r5[1] + 0x30) <= unaff_r4) {
            return;
          }
          iVar5 = unaff_r5[9] + unaff_r4 * 0x20;
        } while (*(byte *)(iVar5 + 0x1f) != unaff_r11);
        uStack0000003c = *(undefined4 *)(unaff_r5[1] + 0x40);
        puStack00000000 = &uStack00000030;
        uStack00000038 = *(undefined4 *)(iVar5 + 0x18);
        puStack00000004 = &uStack00000048;
        uVar7 = (uint)*(ushort *)(iVar5 + 0x1c);
        iVar6 = unaff_r5[2];
        uStack00000040 = uStack00000038;
        param_1 = FUN_001bf7e4();
      } while ((param_1 == 0) ||
              (fVar9 = uStack00000048 - *(float *)(iVar5 + 0xc),
              fVar8 = in_stack_00000050 - *(float *)(iVar5 + 0x14),
              *(float *)(iVar5 + 0x18) * *(float *)(iVar5 + 0x18) < fVar9 * fVar9 + fVar8 * fVar8));
      iVar2 = *unaff_r5;
      pfVar3 = (float *)(unaff_r5[3] + (uint)*(ushort *)(iVar6 + uVar7 * 0x20 + 6) * 0xc);
      *pfVar3 = uStack00000048;
      pfVar3[1] = in_stack_0000004c;
      pfVar3[2] = in_stack_00000050;
      if (iVar2 != -1) {
        iVar4 = unaff_r5[4] + iVar2 * 0xc;
        *unaff_r5 = *(int *)(iVar4 + 4);
        *(uint *)(unaff_r5[4] + iVar2 * 0xc) = param_1;
        *(char *)(iVar4 + 9) = (char)unaff_r11;
        *(undefined1 *)(iVar4 + 8) = 1;
        *(undefined1 *)(iVar4 + 0xb) = 0;
        *(undefined1 *)(iVar4 + 10) = 0;
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar6 + uVar7 * 0x20);
        *(int *)(iVar6 + uVar7 * 0x20) = iVar2;
      }
    } while (((*(byte *)(iVar5 + 0x1e) & 1) == 0) || (param_3 = *unaff_r6, param_3 == -1));
    uVar1 = *(ushort *)(iVar5 + 0x1c);
    iVar5 = *(int *)(unaff_r9 + 0x38);
    unaff_r10 = 0;
    param_2 = unaff_r6[2];
    param_4 = unaff_r6[4] + param_3 * 0xc;
    *unaff_r6 = *(int *)(param_4 + 4);
    in_stack_00000014 = (1 << (*(uint *)(unaff_r9 + 0x40) & 0xff)) - 1;
    *(uint *)(unaff_r6[4] + param_3 * 0xc) =
         (uint)uVar1 |
         in_stack_00000028 * ((int)unaff_r5 - iVar5 >> 2) + 1 << (*(uint *)(unaff_r9 + 0x40) & 0xff)
    ;
  } while( true );
}

