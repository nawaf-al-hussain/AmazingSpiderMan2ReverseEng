// libtasm2.so swingfn_1c27c8 @ 0x1c27c8

undefined4 swingfn_1c27c8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  undefined1 uVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 *__s;
  ushort *puVar9;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 *puVar10;
  ushort uVar11;
  int iVar12;
  float *pfVar13;
  short *psVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  undefined2 *puVar20;
  ushort *puVar21;
  int unaff_r4;
  void *__dest;
  ushort uVar22;
  int *unaff_r5;
  int iVar23;
  char cVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int *unaff_r7;
  ushort *puVar29;
  int iVar30;
  int iVar31;
  float *pfVar32;
  int iVar33;
  int iVar34;
  ushort uVar35;
  int unaff_r11;
  int in_r12;
  int iVar36;
  float *pfVar37;
  uint uVar38;
  undefined4 *puVar39;
  ushort uVar40;
  int unaff_lr;
  uint in_fpscr;
  uint uVar41;
  float extraout_s0;
  float in_s11;
  float fVar42;
  float in_s12;
  float fVar43;
  float in_s13;
  float fVar44;
  float in_s14;
  float fVar45;
  float in_s15;
  ushort *puStack00000008;
  int iStack00000010;
  int iStack00000014;
  void *pvStack0000001c;
  undefined4 *in_stack_00000020;
  size_t *in_stack_00000024;
  int *piStack0000002c;
  int iStack00000034;
  uint uStack00000038;
  char *in_stack_0000003c;
  int iStack00000040;
  
  while( true ) {
    bVar5 = (byte)(in_fpscr >> 0x18);
    uVar41 = in_fpscr & 0xfffffff;
    if (NAN(in_s15) || NAN(in_s11)) {
      uVar25 = 0;
    }
    else {
      uVar25 = 2;
    }
    if (in_s14 < in_s12) {
      uVar26 = 4;
    }
    else {
      uVar26 = 0;
    }
    if (in_s15 < in_s13) {
      uVar27 = 8;
    }
    else {
      uVar27 = 0;
    }
    uVar25 = (uVar25 | bVar5 >> 7 == (bVar5 >> 4 & 1) | uVar26 | uVar27) - 1 & 0xff;
    if (uVar25 < 0xc) {
      cVar24 = *(char *)(unaff_lr + uVar25 + 0x150);
    }
    else {
      cVar24 = -1;
    }
    *(char *)(param_4 + -2) = cVar24;
    if (*(char *)(param_4 + -3) == -1) {
      in_r12 = in_r12 + 1;
    }
    if (cVar24 == -1) {
      in_r12 = in_r12 + 1;
    }
    if (*(char *)(param_4 + -3) == -1) {
      unaff_r7 = (int *)((int)unaff_r7 + 1);
    }
    if (unaff_r5[0x11] <= param_2) break;
    param_2 = param_2 + 1;
    fVar45 = *(float *)(unaff_r5[0xc] + param_3);
    fVar42 = ((float *)(unaff_r5[0xc] + param_3))[2];
    if (NAN(fVar42) || NAN((float)unaff_r5[0x1a])) {
      uVar25 = 0;
    }
    else {
      uVar25 = 2;
    }
    if (fVar45 < (float)unaff_r5[0x15]) {
      uVar26 = 4;
    }
    else {
      uVar26 = 0;
    }
    if (fVar42 < (float)unaff_r5[0x17]) {
      uVar27 = 8;
    }
    else {
      uVar27 = 0;
    }
    uVar25 = (uVar25 | (!NAN(fVar45) && !NAN((float)unaff_r5[0x18])) | uVar26 | uVar27) - 1 & 0xff;
    if (uVar25 < 0xc) {
      uVar6 = *(undefined1 *)(unaff_r4 + uVar25 + 0x150);
    }
    else {
      uVar6 = 0xff;
    }
    *(undefined1 *)(param_4 + -1) = uVar6;
    iVar30 = param_3 + 0xc;
    param_3 = param_3 + 0x18;
    in_s11 = (float)unaff_r5[0x1a];
    pfVar7 = (float *)(unaff_r5[0xc] + iVar30);
    in_s12 = (float)unaff_r5[0x15];
    in_s14 = *pfVar7;
    in_s15 = pfVar7[2];
    in_s13 = (float)unaff_r5[0x17];
    in_fpscr = uVar41 | (uint)(in_s14 < (float)unaff_r5[0x18]) << 0x1f |
               (uint)(NAN(in_s14) || NAN((float)unaff_r5[0x18])) << 0x1c;
    param_4 = param_4 + 2;
  }
  iVar30 = in_r12 * 2;
  iVar16 = unaff_r5[5];
  iStack00000034 = iVar16 + (int)unaff_r7;
  iVar17 = (int)unaff_r7 * 2 + unaff_r5[1];
  if (iVar16 < 1) {
    iVar31 = 0;
    iVar33 = 0;
  }
  else {
    puVar29 = (ushort *)unaff_r5[2];
    iVar31 = 0;
    iStack00000010 = 0;
    iVar33 = 0;
    puStack00000008 = puVar29;
    do {
      iVar28 = iVar33;
      if ((0 < unaff_r11) && (uVar25 = (uint)*puStack00000008, uVar25 != 0xffff)) {
        uVar26 = unaff_r5[0x20];
        iVar12 = *unaff_r5;
        if ((int)uVar26 < 1) {
          iVar12 = 0;
          puVar19 = puStack00000008;
          do {
            iVar12 = iVar12 + 1;
            iVar28 = iVar33 + iVar12;
            if ((unaff_r11 <= iVar12) && (iVar12 == unaff_r11)) break;
            puVar19 = puVar19 + 1;
          } while (*puVar19 != 0xffff);
        }
        else {
          iVar18 = 0;
          puVar19 = puStack00000008;
          uVar27 = uVar25;
          do {
            iVar18 = iVar18 + 1;
            if ((unaff_r11 <= iVar18) || (uVar8 = (uint)puVar19[1], puVar19[1] == 0xffff)) {
              uVar8 = uVar25;
            }
            iVar36 = uVar8 * 6;
            uVar8 = (uint)*(ushort *)(iVar12 + uVar27 * 6);
            iVar23 = iVar12 + uVar27 * 6;
            iVar28 = iVar33 + iVar18;
            if (uVar8 == uVar26) {
              if (*(ushort *)(iVar12 + iVar36) != uVar26) {
                uVar11 = *(ushort *)(iVar23 + 4);
                goto joined_r0x001c2d5c;
              }
LAB_001c2914:
              iVar31 = iVar31 + 1;
            }
            else {
              uVar11 = *(ushort *)(iVar23 + 4);
joined_r0x001c2d5c:
              if ((((uVar11 == uVar26) && (*(ushort *)(iVar12 + iVar36 + 4) == uVar26)) ||
                  ((uVar8 == 0 && (*(short *)(iVar12 + iVar36) == 0)))) ||
                 ((uVar11 == 0 && (*(short *)(iVar12 + iVar36 + 4) == 0)))) goto LAB_001c2914;
            }
            if (iVar18 == unaff_r11) break;
            puVar19 = puVar19 + 1;
            uVar27 = (uint)*puVar19;
          } while (uVar27 != 0xffff);
        }
      }
      iStack00000010 = iStack00000010 + 1;
      puStack00000008 = puStack00000008 + unaff_r11 * 2;
      iVar33 = iVar28;
    } while (iStack00000010 != iVar16);
    iVar12 = 0;
    iVar33 = 0;
    iVar30 = iVar28 + iVar31 * 2 + iVar30;
    iVar31 = unaff_r5[7] + 0x42;
    do {
      HintPreloadData(iVar31);
      if ((unaff_r11 < 1) || (*puVar29 == 0xffff)) {
        iVar28 = 0;
      }
      else {
        iVar28 = 0;
        puVar19 = puVar29;
        do {
          iVar28 = iVar28 + 1;
          if (iVar28 == unaff_r11) break;
          puVar19 = puVar19 + 1;
        } while (*puVar19 != 0xffff);
      }
      iVar12 = iVar12 + 1;
      iVar33 = iVar33 + ((uint)*(ushort *)(iVar31 + -0x40) - iVar28);
      iVar31 = iVar31 + 8;
      puVar29 = puVar29 + unaff_r11 * 2;
    } while (iVar12 != iVar16);
    iVar31 = iVar33 * 0xc;
  }
  iVar28 = iStack00000034 * 0x20;
  iStack00000014 = unaff_r5[0xb] * 4;
  puStack00000008 = (ushort *)(iVar16 * 8);
  pvStack0000001c = (void *)(iVar16 * 0x20);
  uStack00000038 =
       iVar17 * 0xc + 0x60 + iVar28 + iVar30 * 0xc + iVar16 * 0x28 + iVar31 + iStack00000014 +
       (int)unaff_r7 * 0x20;
  piStack0000002c = unaff_r7;
  iStack00000040 = iVar17;
  __s = operator_new__(uStack00000038);
  if (__s == (undefined4 *)0x0) {
    operator_delete__(in_stack_0000003c);
    return 0;
  }
  memset(__s,0,uStack00000038);
  iVar16 = unaff_r5[0x13];
  iVar18 = unaff_r5[0x14];
  iVar36 = unaff_r5[0x12];
  pfVar7 = (float *)(__s + 0x18);
  __s[0x11] = unaff_r5[0x15];
  iVar12 = unaff_r5[0x16];
  __s[2] = iVar16;
  __s[0x12] = iVar12;
  pfVar32 = pfVar7 + iVar17 * 3;
  iVar16 = unaff_r5[0x17];
  iVar28 = iVar30 * 0xc + iVar28;
  __s[4] = iVar36;
  __s[0x13] = iVar16;
  __s[3] = iVar18;
  iVar16 = (int)puStack00000008 + iVar28;
  iVar17 = unaff_r5[0x18];
  __dest = (void *)((int)pfVar32 + iVar31 + iVar16);
  iVar12 = unaff_r5[5];
  __s[5] = iStack00000034;
  __s[0x14] = iVar17;
  iVar31 = unaff_r5[0x19];
  iVar17 = (int)pvStack0000001c + iStack00000014;
  iVar18 = unaff_r5[0xb];
  __s[6] = iStack00000040;
  __s[0x15] = iVar31;
  iVar31 = unaff_r5[0x1a];
  __s[8] = iVar12;
  __s[0x16] = iVar31;
  fVar45 = (float)unaff_r5[0x1e];
  __s[7] = iVar30;
  iVar30 = unaff_r5[0x1b];
  __s[9] = iVar33;
  iVar36 = unaff_r5[0x1c];
  __s[10] = iVar18;
  iVar33 = unaff_r5[1];
  __s[0xd] = iVar12;
  *__s = 0x444e4156;
  iVar31 = unaff_r5[0x1d];
  __s[0xe] = iVar30;
  __s[1] = 4;
  __s[0xf] = iVar36;
  __s[0xb] = iVar12 << 1;
  __s[0x17] = 1.0 / fVar45;
  __s[0xc] = piStack0000002c;
  __s[0x10] = iVar31;
  if (0 < iVar33) {
    puVar19 = (ushort *)*unaff_r5;
    pfVar13 = pfVar7;
    puVar29 = puVar19;
    while( true ) {
      fVar42 = (float)VectorSignedToFloat((uint)*puVar29,(byte)(uVar41 >> 0x16) & 3);
      fVar43 = (float)VectorSignedToFloat((uint)puVar29[1],(byte)(uVar41 >> 0x16) & 3);
      fVar44 = (float)VectorSignedToFloat((uint)puVar29[2],(byte)(uVar41 >> 0x16) & 3);
      *pfVar13 = (float)unaff_r5[0x15] + fVar45 * fVar42;
      pfVar13[1] = (float)unaff_r5[0x16] + fVar43 * (float)unaff_r5[0x1f];
      pfVar13[2] = (float)unaff_r5[0x17] + fVar44 * (float)unaff_r5[0x1e];
      if (puVar29 + 3 == puVar19 + iVar33 * 3) break;
      fVar45 = (float)unaff_r5[0x1e];
      pfVar13 = pfVar13 + 3;
      puVar29 = puVar29 + 3;
    }
  }
  iVar30 = unaff_r5[0x11];
  if (0 < iVar30) {
    iVar31 = 0;
    iVar18 = 0;
    iVar36 = 0;
    do {
      pcVar15 = in_stack_0000003c + iVar18;
      iVar18 = iVar18 + 2;
      if (*pcVar15 == -1) {
        iVar23 = iVar36 * 2;
        iVar36 = iVar36 + 1;
        pfVar37 = (float *)(unaff_r5[0xc] + iVar31);
        pfVar13 = pfVar7 + (iVar33 + iVar23) * 3;
        *pfVar13 = *pfVar37;
        pfVar13[1] = pfVar37[1];
        pfVar13[2] = pfVar37[2];
        pfVar13[3] = pfVar37[3];
        pfVar13[4] = pfVar37[4];
        pfVar13[5] = pfVar37[5];
      }
      iVar31 = iVar31 + 0x18;
    } while (iVar18 != iVar30 * 2);
  }
  psVar14 = (short *)unaff_r5[2];
  if (iVar12 < 1) {
    puStack00000008 = (ushort *)iVar12;
  }
  else {
    pvStack0000001c = (void *)((unaff_r11 + 2) * 2);
    iStack00000014 = (unaff_r11 + 1) * 2;
    iVar30 = 0;
    pfVar7 = pfVar32;
    do {
      *(undefined1 *)((int)pfVar7 + 0x1e) = 0;
      *(undefined2 *)(pfVar7 + 7) = *(undefined2 *)(unaff_r5[3] + iVar30 * 2);
      *(byte *)((int)pfVar7 + 0x1f) = *(byte *)(unaff_r5[4] + iVar30) & 0x3f;
      if ((0 < unaff_r11) && (*psVar14 != -1)) {
        *(short *)(pfVar7 + 1) = *psVar14;
        sVar1 = psVar14[unaff_r11];
        *(undefined1 *)((int)pfVar7 + 0x1e) = 1;
        *(short *)(pfVar7 + 4) = sVar1 + 1;
        if ((unaff_r11 != 1) && (psVar14[1] != -1)) {
          *(short *)((int)pfVar7 + 6) = psVar14[1];
          sVar1 = psVar14[unaff_r11 + 1];
          *(undefined1 *)((int)pfVar7 + 0x1e) = 2;
          *(short *)((int)pfVar7 + 0x12) = sVar1 + 1;
          if ((unaff_r11 != 2) && (psVar14[2] != -1)) {
            *(short *)(pfVar7 + 2) = psVar14[2];
            sVar1 = psVar14[unaff_r11 + 2];
            *(undefined1 *)((int)pfVar7 + 0x1e) = 3;
            *(short *)(pfVar7 + 5) = sVar1 + 1;
            if ((unaff_r11 != 3) && (psVar14[3] != -1)) {
              *(short *)((int)pfVar7 + 10) = psVar14[3];
              sVar1 = psVar14[unaff_r11 + 3];
              *(undefined1 *)((int)pfVar7 + 0x1e) = 4;
              *(short *)((int)pfVar7 + 0x16) = sVar1 + 1;
              if ((unaff_r11 != 4) && (psVar14[4] != -1)) {
                *(short *)(pfVar7 + 3) = psVar14[4];
                sVar1 = psVar14[unaff_r11 + 4];
                *(undefined1 *)((int)pfVar7 + 0x1e) = 5;
                *(short *)(pfVar7 + 6) = sVar1 + 1;
                if ((unaff_r11 == 6) && (psVar14[5] != -1)) {
                  *(short *)((int)pfVar7 + 0xe) = psVar14[5];
                  sVar1 = psVar14[0xb];
                  *(undefined1 *)((int)pfVar7 + 0x1e) = 6;
                  *(short *)((int)pfVar7 + 0x1a) = sVar1 + 1;
                }
              }
            }
          }
        }
      }
      puStack00000008 = (ushort *)unaff_r5[5];
      iVar30 = iVar30 + 1;
      psVar14 = psVar14 + unaff_r11 * 2;
      pfVar7 = pfVar7 + 8;
    } while (iVar30 < (int)puStack00000008);
    iVar30 = unaff_r5[0x11];
  }
  if (0 < iVar30) {
    iVar36 = 0;
    iVar18 = 0;
    iVar31 = 0;
    do {
      if (in_stack_0000003c[iVar36] == -1) {
        iVar30 = iVar31 + iVar12;
        sVar1 = (short)iVar33 + (short)iVar31 * 2;
        iVar31 = iVar31 + 1;
        *(undefined1 *)((int)pfVar32 + iVar30 * 0x20 + 0x1e) = 2;
        iVar34 = unaff_r5[0xe];
        *(short *)(pfVar32 + iVar30 * 8 + 1) = sVar1;
        *(short *)((int)pfVar32 + iVar30 * 0x20 + 6) = sVar1 + 1;
        iVar23 = unaff_r5[0xf];
        *(undefined2 *)(pfVar32 + iVar30 * 8 + 7) = *(undefined2 *)(iVar34 + iVar36);
        *(byte *)((int)pfVar32 + iVar30 * 0x20 + 0x1f) = *(byte *)(iVar23 + iVar18) & 0x3f | 0x40;
        iVar30 = unaff_r5[0x11];
      }
      iVar18 = iVar18 + 1;
      iVar36 = iVar36 + 2;
    } while (iVar18 < iVar30);
    puStack00000008 = (ushort *)unaff_r5[5];
  }
  uVar25 = unaff_r5[0x20];
  iStack00000034 = iVar12;
  if ((int)uVar25 < 1) {
    if ((int)puStack00000008 < 1) goto LAB_001c319c;
  }
  else {
    if ((int)puStack00000008 < 1) goto LAB_001c319c;
    iVar31 = 0;
    iVar30 = (int)pfVar32 + 0xbe;
    pvStack0000001c = (void *)0xffff8006;
    piStack0000002c = (int *)0xffff8002;
    do {
      HintPreloadData(iVar30);
      uVar26 = (uint)*(byte *)(iVar30 + -0xa0);
      iVar33 = iVar30 + -0xc0;
      iVar12 = 0;
LAB_001c305c:
      iVar18 = iVar33;
      if (iVar12 < (int)uVar26) {
        while( true ) {
          iVar33 = iVar18 + 2;
          iVar12 = iVar12 + 1;
          iVar36 = iVar12;
          if ((int)uVar26 <= iVar12) {
            iVar36 = 0;
          }
          iVar34 = *unaff_r5;
          iVar23 = (uint)*(ushort *)(iVar18 + 6) * 6;
          uVar27 = (uint)*(ushort *)(iVar34 + iVar23);
          iVar23 = iVar34 + iVar23;
          iVar36 = (uint)*(ushort *)(iVar30 + iVar36 * 2 + -0xba) * 6;
          if (uVar25 == uVar27) {
            if (uVar25 == *(ushort *)(iVar34 + iVar36)) {
              *(undefined2 *)(iVar18 + 0x12) = 0x8000;
              goto LAB_001c305c;
            }
            uVar11 = *(ushort *)(iVar23 + 4);
          }
          else {
            uVar11 = *(ushort *)(iVar23 + 4);
          }
          if ((uVar25 == uVar11) && (uVar25 == *(ushort *)(iVar34 + iVar36 + 4))) {
            *(undefined2 *)(iVar18 + 0x12) = 0x8002;
            goto LAB_001c305c;
          }
          if ((uVar27 != 0) || (*(short *)(iVar34 + iVar36) != 0)) break;
          *(undefined2 *)(iVar18 + 0x12) = 0x8004;
          iVar18 = iVar33;
          if ((int)uVar26 <= iVar12) goto LAB_001c30dc;
        }
        if ((uVar11 == 0) && (*(short *)(iVar34 + iVar36 + 4) == 0)) {
          *(undefined2 *)(iVar18 + 0x12) = 0x8006;
        }
        goto LAB_001c305c;
      }
LAB_001c30dc:
      iVar31 = iVar31 + 1;
      iVar30 = iVar30 + 0x20;
    } while ((ushort *)iVar31 != puStack00000008);
  }
  iVar33 = 0;
  iVar12 = 0;
  iVar31 = (int)pfVar32 + 0x9e;
  uVar25 = 0;
  iVar30 = (int)puStack00000008;
  iStack00000014 = unaff_r11;
  do {
    iVar12 = iVar12 + 1;
    uVar27 = (uint)*(byte *)(iVar31 + -0x80);
    puVar29 = (ushort *)(unaff_r5[7] + iVar33);
    uVar11 = *puVar29;
    iVar18 = uVar25 * 0xc;
    HintPreloadData(iVar31);
    uVar40 = puVar29[1];
    puVar20 = (undefined2 *)((int)pfVar32 + iVar33 + iVar28);
    *puVar20 = (short)uVar25;
    iVar31 = iVar31 + 0x20;
    iVar33 = iVar33 + 8;
    uVar26 = uVar40 - uVar27;
    puVar20[1] = (short)uVar26;
    puVar20[2] = puVar29[2];
    puVar20[3] = puVar29[3];
    if (uVar40 != uVar27) {
      uVar25 = (uVar26 & 0xffff) + uVar25 & 0xffff;
      memcpy((void *)((int)pfVar32 + iVar18 + iVar16),
             (void *)(unaff_r5[8] + (uVar11 + uVar27) * 0xc),uVar26 * 0xc);
      iVar30 = unaff_r5[5];
    }
  } while (iVar12 < iVar30);
  unaff_r11 = iStack00000014;
LAB_001c319c:
  memcpy(__dest,(void *)unaff_r5[10],unaff_r5[0xb] << 2);
  uVar25 = unaff_r5[5];
  iVar16 = *unaff_r5;
  iVar30 = unaff_r5[2];
  if (uVar25 < 0x7f00001) {
    uVar26 = uVar25 << 4;
  }
  else {
    uVar26 = 0xffffffff;
  }
  pvStack0000001c = operator_new__(uVar26);
  if (0 < (int)uVar25) {
    puStack00000008 = (ushort *)(unaff_r11 << 2);
    puVar19 = (ushort *)(iVar30 + unaff_r11 * 2);
    iStack00000014 = unaff_r11 * -2;
    puVar29 = (ushort *)(iVar30 + 4);
    uVar26 = 0;
    iVar30 = (int)pvStack0000001c + 0x2c;
    fVar45 = extraout_s0;
    piStack0000002c = unaff_r5;
    do {
      *(uint *)(iVar30 + -0x20) = uVar26;
      HintPreloadData(iVar30);
      HintPreloadData(iVar30 + -2);
      uVar11 = *(ushort *)(iVar16 + (uint)puVar29[-2] * 6);
      *(ushort *)(iVar30 + -0x26) = uVar11;
      *(ushort *)(iVar30 + -0x2c) = uVar11;
      uVar40 = *(ushort *)(iVar16 + (uint)puVar29[-2] * 6 + 2);
      uVar27 = (uint)uVar40;
      *(ushort *)(iVar30 + -0x24) = uVar40;
      *(ushort *)(iVar30 + -0x2a) = uVar40;
      uVar40 = *(ushort *)(iVar16 + (uint)puVar29[-2] * 6 + 4);
      *(ushort *)(iVar30 + -0x22) = uVar40;
      *(ushort *)(iVar30 + -0x28) = uVar40;
      if ((unaff_r11 < 2) ||
         (uVar8 = (uint)*(ushort *)((int)puVar19 + iStack00000014 + 2), uVar8 == 0xffff)) {
        uVar8 = uVar27;
      }
      else {
        puVar9 = puVar29;
        uVar38 = uVar27;
        uVar22 = uVar11;
        uVar35 = uVar40;
        while( true ) {
          puVar21 = (ushort *)(iVar16 + uVar8 * 6);
          uVar2 = *puVar21;
          uVar3 = puVar21[1];
          uVar4 = puVar21[2];
          if (uVar2 < uVar11) {
            *(ushort *)(iVar30 + -0x2c) = uVar2;
          }
          if (uVar3 < uVar38) {
            *(ushort *)(iVar30 + -0x2a) = uVar3;
          }
          if (uVar4 < uVar40) {
            *(ushort *)(iVar30 + -0x28) = uVar4;
          }
          if (uVar22 < uVar2) {
            *(ushort *)(iVar30 + -0x26) = uVar2;
          }
          if (uVar27 < uVar3) {
            *(ushort *)(iVar30 + -0x24) = uVar3;
          }
          if (uVar35 < uVar4) {
            *(ushort *)(iVar30 + -0x22) = uVar4;
            uVar35 = uVar4;
          }
          if (puVar9 == puVar19) {
            uVar27 = (uint)*(ushort *)(iVar30 + -0x2a);
            uVar8 = (uint)*(ushort *)(iVar30 + -0x24);
            goto LAB_001c3328;
          }
          uVar8 = (uint)*puVar9;
          if (uVar8 == 0xffff) break;
          uVar11 = *(ushort *)(iVar30 + -0x2c);
          uVar38 = (uint)*(ushort *)(iVar30 + -0x2a);
          uVar40 = *(ushort *)(iVar30 + -0x28);
          uVar22 = *(ushort *)(iVar30 + -0x26);
          uVar27 = (uint)*(ushort *)(iVar30 + -0x24);
          puVar9 = puVar9 + 1;
        }
        uVar27 = (uint)*(ushort *)(iVar30 + -0x2a);
        uVar8 = (uint)*(ushort *)(iVar30 + -0x24);
      }
LAB_001c3328:
      uVar26 = uVar26 + 1;
      VectorUnsignedToFloat(uVar27,(byte)(uVar41 >> 0x16) & 3);
      puVar19 = (ushort *)((int)puVar19 + (int)puStack00000008);
      puVar29 = (ushort *)((int)puVar29 + (int)puStack00000008);
      fVar45 = floorf(fVar45);
      VectorUnsignedToFloat(uVar8,(byte)(uVar41 >> 0x16) & 3);
      *(ushort *)(iVar30 + -0x2a) = (ushort)(0.0 < extraout_r0) * (short)(int)extraout_r0;
      fVar45 = ceilf(fVar45);
      *(ushort *)(iVar30 + -0x24) = (ushort)(0.0 < extraout_r0_00) * (short)(int)extraout_r0_00;
      iVar30 = iVar30 + 0x10;
    } while (uVar26 != uVar25);
    unaff_r5 = piStack0000002c;
  }
  FUN_001b18a4(pvStack0000001c,uVar25,0,uVar25);
  if (pvStack0000001c != (void *)0x0) {
    operator_delete__(pvStack0000001c);
  }
  iVar30 = unaff_r5[0x11];
  if (0 < iVar30) {
    iVar16 = 0;
    iVar31 = 0;
    iVar33 = 0;
    pcVar15 = in_stack_0000003c;
    do {
      if (*pcVar15 == -1) {
        iVar30 = unaff_r5[0xc];
        puVar10 = (undefined4 *)((int)__dest + iVar33 * 0x20 + iVar17);
        iVar28 = unaff_r5[0xd];
        *(short *)(puVar10 + 7) = (short)iVar33 + (short)iStack00000034;
        iVar33 = iVar33 + 1;
        puVar39 = (undefined4 *)(iVar30 + iVar16);
        iVar30 = unaff_r5[0x10];
        *puVar10 = *puVar39;
        puVar10[1] = puVar39[1];
        puVar10[2] = puVar39[2];
        puVar10[3] = puVar39[3];
        puVar10[4] = puVar39[4];
        puVar10[5] = puVar39[5];
        puVar10[6] = *(undefined4 *)(iVar28 + iVar31 * 4);
        *(bool *)((int)puVar10 + 0x1e) = *(char *)(iVar30 + iVar31) != '\0';
        *(char *)((int)puVar10 + 0x1f) = pcVar15[1];
        iVar30 = unaff_r5[0x11];
      }
      iVar31 = iVar31 + 1;
      pcVar15 = pcVar15 + 2;
      iVar16 = iVar16 + 0x18;
    } while (iVar31 < iVar30);
  }
  operator_delete__(in_stack_0000003c);
  *in_stack_00000020 = __s;
  *in_stack_00000024 = uStack00000038;
  return 1;
}

