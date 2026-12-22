// libtasm2.so swingfn_1c2070 @ 0x1c2070

int swingfn_1c2070(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  undefined4 *puVar5;
  int extraout_r1;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r10;
  float *pfVar13;
  float *in_r12;
  uint uVar14;
  uint in_fpscr;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 unaff_d8;
  int *in_stack_0000001c;
  int in_stack_00000024;
  int iStack00000028;
  int iStack0000002c;
  float *in_stack_00000030;
  float *in_stack_00000034;
  uint in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000054;
  undefined4 in_stack_00000060;
  uint in_stack_00000070;
  undefined4 uStack00000078;
  undefined4 in_stack_0000007c;
  undefined4 uStack00000080;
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
  ushort *in_stack_000000f0;
  float *in_stack_000000f4;
  float *in_stack_000000f8;
  int in_stack_000000fc;
  int in_stack_00000100;
  
code_r0x001c2070:
  fVar20 = (float)unaff_d8;
  in_fpscr = in_fpscr & 0xfffffff;
  if (*in_r12 < fVar20) {
    *in_r12 = fVar20;
  }
  if (param_1 < in_stack_00000100) {
    *(uint *)(in_stack_000000fc + param_1 * 4) = unaff_r10;
    in_stack_0000003c = param_1 + 1;
  }
  if (in_stack_00000070 == 0xffffffff) {
    *in_stack_000000f4 = (float)&DAT_7f7fffff;
    return in_stack_0000003c;
  }
  iVar7 = *in_stack_0000001c;
  if (iVar7 != -1) {
    iStack00000028 = (int)in_stack_0000001c + in_stack_00000070 * 2;
    iVar10 = *(int *)(in_stack_00000024 + 0x10);
    iStack0000002c = in_stack_00000070 + 1;
    do {
      iVar9 = iVar10 + iVar7 * 0xc;
      if (in_stack_00000070 == *(byte *)(iVar9 + 8)) {
        unaff_r10 = *(uint *)(iVar10 + iVar7 * 0xc);
        uVar11 = *(uint *)(in_stack_00000054 + 0x40);
        uVar14 = *(uint *)(in_stack_00000054 + 0x3c);
        iVar12 = *(int *)(in_stack_00000054 + 0x38);
        iVar8 = *(int *)(((1 << (uVar14 & 0xff)) - 1U & (unaff_r10 >> (uVar11 & 0xff)) - 1) * 0x34 +
                         iVar12 + 8);
        iVar7 = iVar8 + ((1 << (uVar11 & 0xff)) - 1U & unaff_r10) * 0x20;
        if (((*(byte *)(iVar7 + 0x1f) >> 6 != 1) &&
            (uVar3 = *(ushort *)(iVar7 + 0x1c), (uVar3 & *in_stack_000000f0) != 0)) &&
           ((uVar3 & in_stack_000000f0[1]) == 0)) {
          bVar1 = *(byte *)(iVar9 + 9);
          fVar22 = (float)((ulonglong)unaff_d8 >> 0x20);
          if (bVar1 == 0xff) goto LAB_001c226c;
          iVar7 = *(int *)(in_stack_00000024 + 0xc);
          pfVar13 = (float *)(iVar7 + (uint)*(ushort *)(iStack00000028 + 4) * 0xc);
          __aeabi_idivmod(iStack0000002c,*(undefined1 *)((int)in_stack_0000001c + 0x1e));
          pfVar6 = (float *)(iVar7 + (uint)*(ushort *)((int)in_stack_0000001c + extraout_r1 * 2 + 4)
                                     * 0xc);
          if ((bVar1 & 0xfb) == 0) {
            fVar19 = pfVar6[2];
            fVar21 = pfVar13[2];
            bVar1 = *(byte *)(iVar9 + 0xb);
            uVar15 = in_fpscr & 0xfffffff | (uint)(fVar19 < fVar21) << 0x1f |
                     (uint)(fVar19 == fVar21) << 0x1e | (uint)(fVar21 <= fVar19) << 0x1d;
            bVar2 = (byte)(uVar15 >> 0x18);
            if ((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6 & 1)) {
              fVar23 = fVar21;
            }
            else {
              fVar23 = fVar19;
            }
            if ((bool)(bVar2 >> 7) != (NAN(fVar19) || NAN(fVar21))) {
              fVar19 = fVar21;
            }
            bVar2 = *(byte *)(iVar9 + 10);
            fVar18 = in_stack_00000030[2];
            fVar21 = in_stack_00000034[2];
            fVar19 = fVar19 - fVar23;
          }
          else {
            if ((bVar1 & 0xfb) != 2) goto LAB_001c20d8;
            fVar19 = *pfVar6;
            fVar21 = *pfVar13;
            bVar1 = *(byte *)(iVar9 + 0xb);
            uVar15 = in_fpscr & 0xfffffff | (uint)(fVar19 < fVar21) << 0x1f |
                     (uint)(fVar19 == fVar21) << 0x1e | (uint)(fVar21 <= fVar19) << 0x1d;
            bVar2 = *(byte *)(iVar9 + 10);
            bVar4 = (byte)(uVar15 >> 0x18);
            if ((bool)(bVar4 >> 5 & 1) && !(bool)(bVar4 >> 6 & 1)) {
              fVar23 = fVar21;
            }
            else {
              fVar23 = fVar19;
            }
            if ((bool)(bVar4 >> 7) != (NAN(fVar19) || NAN(fVar21))) {
              fVar19 = fVar21;
            }
            fVar18 = *in_stack_00000030;
            fVar21 = *in_stack_00000034;
            fVar19 = fVar19 - fVar23;
          }
          fVar19 = fVar19 * fVar22;
          fVar16 = (float)VectorSignedToFloat((uint)bVar1,(byte)(uVar15 >> 0x16) & 3);
          fVar17 = (float)VectorSignedToFloat((uint)bVar2,(byte)(uVar15 >> 0x16) & 3);
          fVar18 = fVar18 + (fVar21 - fVar18) * fVar20;
          fVar21 = fVar23 + fVar19 * fVar17;
          uVar15 = uVar15 & 0xfffffff | (uint)(fVar18 < fVar21) << 0x1f;
          in_fpscr = uVar15 | (uint)(NAN(fVar18) || NAN(fVar21)) << 0x1c;
          if ((byte)(uVar15 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1) &&
              fVar18 < fVar23 + fVar19 * fVar16) goto LAB_001c226c;
        }
      }
LAB_001c20d8:
      iVar7 = *(int *)(iVar9 + 4);
      if (iVar7 == -1) break;
    } while( true );
  }
  goto LAB_001c22f0;
LAB_001c226c:
  if (unaff_r10 == 0) {
LAB_001c22f0:
    if ((int)(in_stack_00000070 + 1) < (int)in_stack_00000038) {
      iVar7 = (in_stack_00000070 + 1) * 3;
    }
    else {
      iVar7 = 0;
    }
    fVar22 = (float)(&uStack00000080)[iVar7] - (float)(&uStack00000080)[in_stack_00000070 * 3];
    fVar19 = (float)(&uStack00000078)[in_stack_00000070 * 3] - (float)(&uStack00000078)[iVar7];
    in_stack_000000f8[1] = 0.0;
    fVar20 = 1.0 / SQRT(fVar22 * fVar22 + fVar19 * fVar19);
    *in_stack_000000f8 = fVar20 * fVar22;
    in_stack_000000f8[2] = fVar19 * fVar20;
    return in_stack_0000003c;
  }
  in_stack_0000001c = (int *)(iVar8 + ((1 << (uVar11 & 0xff)) - 1U & unaff_r10) * 0x20);
  in_stack_00000024 =
       ((1 << (uVar14 & 0xff)) - 1U & (unaff_r10 >> (uVar11 & 0xff)) - 1) * 0x34 + iVar12;
  in_stack_00000038 = (uint)*(byte *)((int)in_stack_0000001c + 0x1e);
  if (in_stack_00000038 != 0) {
    iVar7 = *(int *)(in_stack_00000024 + 0xc);
    puVar5 = (undefined4 *)(iVar7 + (uint)*(ushort *)(in_stack_0000001c + 1) * 0xc);
    uStack00000078 = *puVar5;
    in_stack_0000007c = puVar5[1];
    uStack00000080 = puVar5[2];
    if (in_stack_00000038 != 1) {
      puVar5 = (undefined4 *)(iVar7 + (uint)*(ushort *)((int)in_stack_0000001c + 6) * 0xc);
      in_stack_00000084 = *puVar5;
      in_stack_00000088 = puVar5[1];
      in_stack_0000008c = puVar5[2];
      if (in_stack_00000038 != 2) {
        puVar5 = (undefined4 *)(iVar7 + (uint)*(ushort *)(in_stack_0000001c + 2) * 0xc);
        in_stack_00000090 = *puVar5;
        in_stack_00000094 = puVar5[1];
        in_stack_00000098 = puVar5[2];
        if (*(byte *)((int)in_stack_0000001c + 0x1e) < 4) {
          in_stack_00000038 = 3;
        }
        else {
          puVar5 = (undefined4 *)(iVar7 + (uint)*(ushort *)((int)in_stack_0000001c + 10) * 0xc);
          in_stack_0000009c = *puVar5;
          in_stack_000000a0 = puVar5[1];
          in_stack_000000a4 = puVar5[2];
          if (*(byte *)((int)in_stack_0000001c + 0x1e) < 5) {
            in_stack_00000038 = 4;
          }
          else {
            puVar5 = (undefined4 *)(iVar7 + (uint)*(ushort *)(in_stack_0000001c + 3) * 0xc);
            in_stack_000000a8 = *puVar5;
            in_stack_000000ac = puVar5[1];
            in_stack_000000b0 = puVar5[2];
            if (*(byte *)((int)in_stack_0000001c + 0x1e) < 6) {
              in_stack_00000038 = 5;
            }
            else {
              in_stack_00000038 = 6;
              puVar5 = (undefined4 *)(iVar7 + (uint)*(ushort *)((int)in_stack_0000001c + 0xe) * 0xc)
              ;
              in_stack_000000b4 = *puVar5;
              in_stack_000000b8 = puVar5[1];
              in_stack_000000bc = puVar5[2];
            }
          }
        }
      }
    }
  }
  iVar7 = FUN_001bcc30(in_stack_00000030,in_stack_00000034,&uStack00000078,in_stack_00000038);
  if (iVar7 == 0) {
    return in_stack_0000003c;
  }
  unaff_d8 = CONCAT44(fVar22,in_stack_00000060);
  param_1 = in_stack_0000003c;
  in_r12 = in_stack_000000f4;
  goto code_r0x001c2070;
}

