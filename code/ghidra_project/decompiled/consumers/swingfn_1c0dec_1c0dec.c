// libtasm2.so swingfn_1c0dec @ 0x1c0dec

int swingfn_1c0dec(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int extraout_r1;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r4;
  int iVar7;
  int unaff_r5;
  float *unaff_r6;
  uint *unaff_r8;
  uint *puVar8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 *in_s14;
  float fVar12;
  float fVar13;
  undefined8 unaff_d8;
  undefined1 *puStack00000000;
  undefined1 *puStack00000004;
  undefined1 *puStack00000008;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  float *in_stack_00000024;
  undefined1 uStack0000002a;
  undefined1 uStack0000002b;
  undefined1 uStack0000002c;
  undefined1 uStack0000003c;
  undefined4 uStack00000048;
  undefined1 *in_stack_0000004c;
  undefined1 *in_stack_00000050;
  undefined1 *in_stack_00000054;
  undefined1 *in_stack_00000058;
  float in_stack_0000005c;
  undefined1 uStack00000060;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000f0;
  int in_stack_000000f4;
  
  do {
    puVar8 = unaff_r8;
    iVar7 = unaff_r9;
    if (unaff_r4 == 3) {
      iVar2 = (param_4 +
              ((int)((ulonglong)((longlong)in_stack_00000020 * (longlong)(int)param_4) >> 0x20) -
              ((int)param_4 >> 0x1f)) * -3) * 3;
    }
    else {
      if ((float)in_stack_00000054 < (float)in_s14) {
        param_4 = 4;
        param_3 = 9;
        param_1 = 3;
        in_s14 = in_stack_00000054;
      }
      if (unaff_r4 == 4) {
        iVar2 = ((int)param_4 % 4) * 3;
      }
      else {
        if ((float)in_stack_00000058 < (float)in_s14) {
          param_4 = 5;
          param_3 = 0xc;
          param_1 = 4;
          in_s14 = in_stack_00000058;
        }
        if (unaff_r4 == 6) {
          if (in_stack_0000005c < (float)in_s14) {
            iVar2 = 0;
            param_3 = 0xf;
            param_1 = 5;
          }
          else {
            iVar2 = (param_4 +
                    ((int)((ulonglong)((longlong)in_stack_00000018 * (longlong)(int)param_4) >> 0x20
                          ) - ((int)param_4 >> 0x1f)) * -6) * 3;
          }
        }
        else {
          iVar2 = (param_4 +
                  ((int)((longlong)in_stack_0000001c * (longlong)(int)param_4 >> 0x21) -
                  ((int)param_4 >> 0x1f)) * -5) * 3;
        }
      }
    }
LAB_001c0e6c:
    while( true ) {
      fVar11 = (float)unaff_r10[param_3 + 1];
      unaff_r9 = iVar7 + 1;
      fVar12 = (float)unaff_r10[param_3 + 2];
      fVar9 = (float)unaff_r10[iVar2 + 1];
      fVar10 = (float)unaff_r10[iVar2 + 2];
      fVar13 = *(float *)(&uStack00000060 + param_1 * 4);
      *unaff_r6 = (float)(&uStack00000078)[param_3] +
                  ((float)(&uStack00000078)[iVar2] - (float)(&uStack00000078)[param_3]) * fVar13;
      unaff_r6[1] = fVar11 + fVar13 * (fVar9 - fVar11);
      unaff_r6[2] = fVar12 + fVar13 * (fVar10 - fVar12);
      if (unaff_r9 == unaff_r11) {
        return iVar7;
      }
      puStack00000004 = &uStack0000002a;
      puStack00000008 = &uStack0000002b;
      puStack00000000 = &uStack0000003c;
      iVar2 = FUN_001c0a08();
      if (iVar2 == 0) {
        return iVar7;
      }
      fVar9 = (float)FUN_001bcda0();
      if ((float)unaff_d8 < fVar9) {
        return iVar7;
      }
      unaff_r8 = puVar8 + 1;
      uVar6 = (*puVar8 >> (*(uint *)(unaff_r5 + 0x40) & 0xff)) - 1 &
              (1 << (*(uint *)(unaff_r5 + 0x3c) & 0xff)) - 1U;
      uVar4 = *puVar8 & (1 << (*(uint *)(unaff_r5 + 0x40) & 0xff)) - 1U;
      if (*(uint *)(unaff_r5 + 0x34) <= uVar6) {
        return unaff_r9;
      }
      iVar2 = uVar6 * 0x34 + *(int *)(unaff_r5 + 0x38);
      if (*(int *)(iVar2 + 4) == 0) {
        return unaff_r9;
      }
      if (*(uint *)(*(int *)(iVar2 + 4) + 0x14) <= uVar4) {
        return unaff_r9;
      }
      iVar5 = *(int *)(iVar2 + 8) + uVar4 * 0x20;
      if (*(byte *)(iVar5 + 0x1f) >> 6 == 1) {
        iVar7 = iVar7 + 2;
        if (in_stack_000000f4 <= iVar7) {
          return iVar7;
        }
        puStack00000000 = &uStack0000003c;
        puStack00000004 = &uStack0000002b;
        puStack00000008 = &uStack0000002c;
        iVar2 = FUN_001c0a08();
        if (iVar2 == 0) {
          return unaff_r9;
        }
        fVar9 = *in_stack_00000024;
        goto LAB_001c1084;
      }
      unaff_r4 = (uint)*(byte *)(iVar5 + 0x1e);
      puVar8 = unaff_r8;
      iVar7 = unaff_r9;
      if (unaff_r4 != 0) break;
      puStack00000000 = &uStack00000060;
      unaff_r10 = &uStack00000078;
      iVar2 = FUN_001bcfe4(in_stack_00000024,unaff_r10,0,&uStack00000048);
      if (iVar2 != 0) goto LAB_001c10e8;
      __aeabi_idivmod();
      param_3 = -3;
      iVar2 = extraout_r1 * 3;
      param_1 = -1;
    }
    iVar2 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined4 *)(iVar2 + (uint)*(ushort *)(iVar5 + 4) * 0xc);
    uStack00000078 = *puVar3;
    in_stack_0000007c = puVar3[1];
    in_stack_00000080 = puVar3[2];
    if (unaff_r4 != 1) {
      puVar3 = (undefined4 *)(iVar2 + (uint)*(ushort *)(iVar5 + 6) * 0xc);
      in_stack_00000084 = *puVar3;
      in_stack_00000088 = puVar3[1];
      in_stack_0000008c = puVar3[2];
      if (unaff_r4 != 2) {
        puVar3 = (undefined4 *)(iVar2 + (uint)*(ushort *)(iVar5 + 8) * 0xc);
        in_stack_00000090 = *puVar3;
        in_stack_00000094 = puVar3[1];
        in_stack_00000098 = puVar3[2];
        if (*(byte *)(iVar5 + 0x1e) < 4) {
          unaff_r4 = 3;
        }
        else {
          puVar3 = (undefined4 *)(iVar2 + (uint)*(ushort *)(iVar5 + 10) * 0xc);
          in_stack_0000009c = *puVar3;
          in_stack_000000a0 = puVar3[1];
          in_stack_000000a4 = puVar3[2];
          if (*(byte *)(iVar5 + 0x1e) < 5) {
            unaff_r4 = 4;
          }
          else {
            puVar3 = (undefined4 *)(iVar2 + (uint)*(ushort *)(iVar5 + 0xc) * 0xc);
            in_stack_000000a8 = *puVar3;
            in_stack_000000ac = puVar3[1];
            in_stack_000000b0 = puVar3[2];
            if (*(byte *)(iVar5 + 0x1e) < 6) {
              unaff_r4 = 5;
            }
            else {
              unaff_r4 = 6;
              puVar3 = (undefined4 *)(iVar2 + (uint)*(ushort *)(iVar5 + 0xe) * 0xc);
              in_stack_000000b4 = *puVar3;
              in_stack_000000b8 = puVar3[1];
              in_stack_000000bc = puVar3[2];
            }
          }
        }
      }
    }
    puStack00000000 = &uStack00000060;
    unaff_r10 = &uStack00000078;
    iVar2 = FUN_001bcfe4(in_stack_00000024,unaff_r10,unaff_r4,&uStack00000048);
    if (iVar2 != 0) {
LAB_001c10e8:
      fVar9 = *in_stack_00000024;
LAB_001c1084:
      *unaff_r6 = fVar9;
      unaff_r6[1] = in_stack_00000024[1];
      unaff_r6[2] = in_stack_00000024[2];
      return iVar7;
    }
    bVar1 = (float)uStack00000048 < (float)((ulonglong)unaff_d8 >> 0x20);
    if (bVar1) {
      param_1 = 0;
      param_3 = 0;
      in_s14 = uStack00000048;
    }
    else {
      param_3 = -3;
      param_1 = -1;
      in_s14 = &DAT_7f7fffff;
    }
    param_4 = (uint)bVar1;
    if (unaff_r4 == 1) {
      iVar2 = 0;
      goto LAB_001c0e6c;
    }
    if ((float)in_stack_0000004c < (float)in_s14) {
      param_4 = 2;
      param_3 = 3;
      param_1 = 1;
      in_s14 = in_stack_0000004c;
    }
    if (unaff_r4 == 2) {
      iVar2 = (param_4 % 2) * 3;
      goto LAB_001c0e6c;
    }
    if ((float)in_stack_00000050 < (float)in_s14) {
      param_4 = 3;
      param_3 = 6;
      param_1 = 2;
      in_s14 = in_stack_00000050;
    }
  } while( true );
}

