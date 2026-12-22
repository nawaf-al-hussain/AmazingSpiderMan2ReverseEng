// libtasm2.so swingfn_1cceb4 @ 0x1cceb4

int swingfn_1cceb4(void)

{
  bool bVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  int in_r3;
  float *pfVar7;
  float fVar8;
  int iVar9;
  int unaff_r5;
  int unaff_r6;
  float unaff_r7;
  float *unaff_r8;
  uint unaff_r11;
  int iVar10;
  int iVar11;
  undefined1 in_ZR;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 unaff_d10;
  float unaff_s22;
  int in_stack_0000001c;
  float in_stack_00000020;
  int in_stack_00000024;
  float *in_stack_00000028;
  int in_stack_0000002c;
  float *in_stack_00000030;
  float *in_stack_0000003c;
  int *in_stack_00000040;
  int *in_stack_00000048;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  ushort *in_stack_000000b4;
  int in_stack_000000b8;
  int in_stack_000000bc;
  
code_r0x001cceb4:
  if (!(bool)in_ZR) goto LAB_001ccc58;
  while (in_stack_00000048[2] != 0) {
    iVar10 = in_stack_00000048[2] + -1;
    in_stack_00000028 = *(float **)*in_stack_00000048;
    iVar9 = ((int *)*in_stack_00000048)[iVar10];
    in_stack_00000048[2] = iVar10;
    FUN_00192a2c(in_stack_00000048,0,iVar9);
    unaff_r7 = in_stack_00000028[2];
    *(byte *)((int)in_stack_00000028 + 0xf) = *(byte *)((int)in_stack_00000028 + 0xf) & 0x3f | 0x80;
    if (unaff_r7 == in_stack_00000020) goto LAB_001ccecc;
    in_stack_00000050 = in_stack_00000028[4];
    in_stack_00000054 = in_stack_00000028[5];
    in_stack_0000001c =
         ((unaff_r11 << (*(uint *)(unaff_r5 + 0x3c) & 0xff)) - 1 &
         ((uint)unaff_r7 >> (*(uint *)(unaff_r5 + 0x40) & 0xff)) - 1) * 0x34 +
         *(int *)(unaff_r5 + 0x38);
    uVar4 = (unaff_r11 << (*(uint *)(unaff_r5 + 0x40) & 0xff)) - 1 & (uint)unaff_r7;
    in_stack_00000058 = in_stack_00000028[6];
    unaff_r6 = *(int *)(*(int *)(in_stack_0000001c + 8) + uVar4 * 0x20);
    in_stack_00000024 = *(int *)(in_stack_0000001c + 8) + uVar4 * 0x20;
    if (unaff_r6 != -1) goto code_r0x001ccc4c;
  }
  in_stack_00000028 = in_stack_0000003c;
LAB_001ccecc:
  pfVar6 = (float *)0x0;
  while( true ) {
    pfVar7 = (float *)0x0;
    if (((uint)in_stack_00000028[3] & 0x3fffffff) != 0) {
      pfVar7 = (float *)(*in_stack_00000040 +
                        (((uint)in_stack_00000028[3] & 0x3fffffff) * 7 + -7) * 4);
    }
    if (pfVar6 == (float *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = ((int)pfVar6 - *in_stack_00000040 >> 2) * -0x49249249 + 1U & 0x3fffffff;
    }
    in_stack_00000028[3] = (float)((uint)in_stack_00000028[3] & 0xc0000000 | uVar4);
    if (pfVar7 == (float *)0x0) break;
    pfVar6 = in_stack_00000028;
    in_stack_00000028 = pfVar7;
  }
  pfVar6 = (float *)(in_stack_000000b8 + -4);
  iVar9 = 0;
  do {
    iVar9 = iVar9 + 1;
    pfVar6 = pfVar6 + 1;
    *pfVar6 = in_stack_00000028[2];
    if (((uint)in_stack_00000028[3] & 0x3fffffff) == 0) break;
    in_stack_00000028 =
         (float *)(*in_stack_00000040 + ((uint)in_stack_00000028[3] & 0x3fffffff) * 0x1c + -0x1c);
  } while (iVar9 < in_stack_000000bc && in_stack_00000028 != (float *)0x0);
  FUN_001cc8c4();
  return iVar9;
code_r0x001ccc4c:
  in_r3 = *(int *)(in_stack_0000001c + 0x10);
  unaff_r8 = in_stack_00000030;
LAB_001ccc58:
  fVar8 = *(float *)(in_r3 + unaff_r6 * 0xc);
  iVar9 = unaff_r6 * 0xc;
  iVar10 = in_r3 + iVar9;
  if (fVar8 != 0.0 && unaff_r7 != fVar8) {
    iVar11 = ((unaff_r11 << (*(uint *)(unaff_r5 + 0x3c) & 0xff)) - 1 &
             ((uint)fVar8 >> (*(uint *)(unaff_r5 + 0x40) & 0xff)) - 1) * 0x34 +
             *(int *)(unaff_r5 + 0x38);
    if ((iVar11 != 0) && (*(int *)(iVar11 + 4) != 0)) {
      iVar11 = *(int *)(iVar11 + 8) +
               ((unaff_r11 << (*(uint *)(unaff_r5 + 0x40) & 0xff)) - 1 & (uint)fVar8) * 0x20;
      uVar2 = *(ushort *)(iVar11 + 0x1c);
      if (((uVar2 & *in_stack_000000b4) != 0) && ((uVar2 & in_stack_000000b4[1]) == 0)) {
        iVar10 = *in_stack_00000040;
        fVar14 = (float)((ulonglong)unaff_d10 >> 0x20);
        if (fVar8 == in_stack_00000020) {
          FUN_001c1a10();
          fVar13 = 0.0;
          fVar12 = SQRT((*unaff_r8 - in_stack_0000005c) * (*unaff_r8 - in_stack_0000005c) +
                        (unaff_r8[1] - in_stack_00000060) * (unaff_r8[1] - in_stack_00000060) +
                        (unaff_r8[2] - in_stack_00000064) * (unaff_r8[2] - in_stack_00000064)) *
                   *(float *)(unaff_r5 + (*(byte *)(iVar11 + 0x1f) & 0x3f) * 4 + 0x44) +
                   SQRT((in_stack_0000005c - in_stack_00000050) *
                        (in_stack_0000005c - in_stack_00000050) +
                        (in_stack_00000060 - in_stack_00000054) *
                        (in_stack_00000060 - in_stack_00000054) +
                        (in_stack_00000064 - in_stack_00000058) *
                        (in_stack_00000064 - in_stack_00000058)) *
                   *(float *)(unaff_r5 + (*(byte *)(in_stack_00000024 + 0x1f) & 0x3f) * 4 + 0x44) +
                   *in_stack_00000028;
        }
        else {
          FUN_001c1a10();
          fVar12 = *in_stack_00000028 +
                   SQRT((in_stack_0000005c - in_stack_00000050) *
                        (in_stack_0000005c - in_stack_00000050) +
                        (in_stack_00000060 - in_stack_00000054) *
                        (in_stack_00000060 - in_stack_00000054) +
                        (in_stack_00000064 - in_stack_00000058) *
                        (in_stack_00000064 - in_stack_00000058)) *
                   *(float *)(unaff_r5 + (*(byte *)(in_stack_00000024 + 0x1f) & 0x3f) * 4 + 0x44);
          fVar13 = SQRT((*unaff_r8 - in_stack_0000005c) * (*unaff_r8 - in_stack_0000005c) +
                        (unaff_r8[1] - in_stack_00000060) * (unaff_r8[1] - in_stack_00000060) +
                        (unaff_r8[2] - in_stack_00000064) * (unaff_r8[2] - in_stack_00000064)) *
                   fVar14;
        }
        unaff_d10 = CONCAT44(fVar14,fVar13);
        pfVar6 = (float *)FUN_00192844(in_stack_00000040,fVar8);
        fVar8 = fVar12 + fVar13;
        if (pfVar6 != (float *)0x0) {
          bVar3 = *(byte *)((int)pfVar6 + 0xf) >> 6;
          if ((((bVar3 & 1) == 0) || (fVar8 < pfVar6[1])) &&
             (((bVar3 & 2) == 0 || (fVar8 < pfVar6[1])))) {
            bVar1 = fVar13 < unaff_s22;
            if (bVar1) {
              unaff_s22 = fVar13;
            }
            *(byte *)((int)pfVar6 + 0xf) = *(byte *)((int)pfVar6 + 0xf) & 0x3f | (bVar3 & 1) << 6;
            if (bVar1) {
              in_stack_0000003c = pfVar6;
            }
            *pfVar6 = fVar12;
            pfVar6[1] = fVar8;
            pfVar6[4] = in_stack_0000005c;
            pfVar6[5] = in_stack_00000060;
            pfVar6[6] = in_stack_00000064;
            pfVar6[3] = (float)((uint)pfVar6[3] & 0xc0000000 |
                               in_stack_0000002c * ((int)in_stack_00000028 - iVar10 >> 2) + 1U &
                               0x3fffffff);
            if ((bVar3 & 1) == 0) {
              *(byte *)((int)pfVar6 + 0xf) =
                   *(byte *)((int)pfVar6 + 0xf) & 0x3f | (byte)((unaff_r11 & 3) << 6);
              iVar10 = in_stack_00000048[2];
              in_stack_00000048[2] = iVar10 + 1;
              FUN_001929a8(in_stack_00000048,iVar10,pfVar6);
            }
            else if (0 < in_stack_00000048[2]) {
              piVar5 = (int *)*in_stack_00000048;
              if (pfVar6 == (float *)*piVar5) {
                iVar10 = 0;
              }
              else {
                iVar10 = 0;
                do {
                  iVar10 = iVar10 + 1;
                  if (iVar10 == in_stack_00000048[2]) goto LAB_001ccea0;
                  piVar5 = piVar5 + 1;
                } while (pfVar6 != (float *)*piVar5);
              }
              FUN_001929a8(in_stack_00000048,iVar10,pfVar6);
              in_r3 = *(int *)(in_stack_0000001c + 0x10);
              iVar10 = in_r3 + iVar9;
              goto LAB_001cceac;
            }
          }
        }
LAB_001ccea0:
        in_r3 = *(int *)(in_stack_0000001c + 0x10);
        iVar10 = in_r3 + iVar9;
      }
    }
  }
LAB_001cceac:
  unaff_r6 = *(int *)(iVar10 + 4);
  in_ZR = unaff_r6 == -1;
  goto code_r0x001cceb4;
}

