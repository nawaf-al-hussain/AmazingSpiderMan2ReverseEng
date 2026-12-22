// libtasm2.so swingfn_1beb04 @ 0x1beb04

undefined4
swingfn_1beb04(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
              undefined4 param_6,undefined1 *param_7,undefined1 *param_8,float param_9,
              float param_10,float param_11,float param_12,undefined1 param_13)

{
  int iVar1;
  int extraout_r1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  uint unaff_r5;
  float *unaff_r6;
  float *unaff_r7;
  int in_r12;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 *puVar9;
  float fVar10;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  
  if (param_4 <= (unaff_r5 & param_2)) {
    return 0;
  }
  iVar1 = *(int *)(in_r12 + 8) + (unaff_r5 & param_2) * 0x20;
  if (*(char *)(iVar1 + 0x1e) == '\0') {
    param_5 = &param_13;
    iVar1 = FUN_001bcfe4();
    if (iVar1 != 0) goto LAB_001bedac;
    iVar4 = -1;
    iVar1 = -3;
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(in_r12 + 0xc);
    puVar2 = (undefined4 *)(iVar3 + (uint)*(ushort *)(iVar1 + 4) * 0xc);
    uStack00000038 = *puVar2;
    uStack0000003c = puVar2[1];
    uStack00000040 = puVar2[2];
    if (unaff_r4 < (int)(uint)*(byte *)(iVar1 + 0x1e)) {
      puVar2 = (undefined4 *)(iVar3 + (uint)*(ushort *)(iVar1 + 6) * 0xc);
      in_stack_00000044 = *puVar2;
      in_stack_00000048 = puVar2[1];
      in_stack_0000004c = puVar2[2];
      if (*(byte *)(iVar1 + 0x1e) < 3) {
        unaff_r4 = 2;
      }
      else {
        puVar2 = (undefined4 *)(iVar3 + (uint)*(ushort *)(iVar1 + 8) * 0xc);
        in_stack_00000050 = *puVar2;
        in_stack_00000054 = puVar2[1];
        in_stack_00000058 = puVar2[2];
        if (*(byte *)(iVar1 + 0x1e) < 4) {
          unaff_r4 = 3;
        }
        else {
          puVar2 = (undefined4 *)(iVar3 + (uint)*(ushort *)(iVar1 + 10) * 0xc);
          in_stack_0000005c = *puVar2;
          in_stack_00000060 = puVar2[1];
          in_stack_00000064 = puVar2[2];
          if (*(byte *)(iVar1 + 0x1e) < 5) {
            unaff_r4 = 4;
          }
          else {
            puVar2 = (undefined4 *)(iVar3 + (uint)*(ushort *)(iVar1 + 0xc) * 0xc);
            in_stack_00000068 = *puVar2;
            in_stack_0000006c = puVar2[1];
            in_stack_00000070 = puVar2[2];
            if (*(byte *)(iVar1 + 0x1e) < 6) {
              unaff_r4 = 5;
            }
            else {
              unaff_r4 = 6;
              puVar2 = (undefined4 *)(iVar3 + (uint)*(ushort *)(iVar1 + 0xe) * 0xc);
              in_stack_00000074 = *puVar2;
              in_stack_00000078 = puVar2[1];
              in_stack_0000007c = puVar2[2];
            }
          }
        }
      }
    }
    param_5 = &param_13;
    iVar1 = FUN_001bcfe4();
    if (iVar1 != 0) {
LAB_001bedac:
      *unaff_r6 = *unaff_r7;
      unaff_r6[1] = unaff_r7[1];
      unaff_r6[2] = unaff_r7[2];
      return 1;
    }
    puVar9 = &DAT_7f7fffff;
    if ((float)param_7 <= 3.4028235e+38) {
      puVar9 = param_7;
    }
    if ((float)param_7 < 3.4028235e+38) {
      iVar4 = 0;
    }
    else {
      iVar4 = -1;
    }
    if (1 < unaff_r4) {
      if ((float)param_8 < (float)puVar9) {
        iVar4 = 1;
        puVar9 = param_8;
      }
      if (2 < unaff_r4) {
        if (NAN(param_9) || NAN((float)puVar9)) {
          iVar4 = 2;
        }
        if (3 < unaff_r4) {
          if (NAN(param_10) || NAN(param_9)) {
            iVar4 = 3;
          }
          if (4 < unaff_r4) {
            if (NAN(param_11) || NAN(param_10)) {
              iVar4 = 4;
            }
            if ((5 < unaff_r4) && (param_12 < param_11)) {
              iVar4 = 5;
            }
          }
        }
      }
    }
    __aeabi_idivmod(iVar4 + 1,unaff_r4);
    iVar1 = iVar4 * 3;
    iVar3 = extraout_r1 * 3;
  }
  fVar7 = (float)(&uStack0000003c)[iVar1];
  fVar8 = (float)(&uStack00000040)[iVar1];
  fVar5 = (float)(&uStack0000003c)[iVar3];
  fVar6 = (float)(&uStack00000040)[iVar3];
  fVar10 = *(float *)(&param_13 + iVar4 * 4);
  *unaff_r6 = (float)(&uStack00000038)[iVar1] +
              ((float)(&uStack00000038)[iVar3] - (float)(&uStack00000038)[iVar1]) * fVar10;
  unaff_r6[1] = fVar7 + fVar10 * (fVar5 - fVar7);
  unaff_r6[2] = fVar8 + fVar10 * (fVar6 - fVar8);
  return 1;
}

