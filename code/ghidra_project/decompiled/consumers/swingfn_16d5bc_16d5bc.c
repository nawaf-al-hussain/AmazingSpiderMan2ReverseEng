// libtasm2.so swingfn_16d5bc @ 0x16d5bc

int swingfn_16d5bc(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float *pfVar8;
  int iVar9;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int iVar10;
  int in_r3;
  int iVar11;
  int *unaff_r5;
  int iVar12;
  int unaff_r9;
  float fVar13;
  bool in_CY;
  uint in_fpscr;
  undefined4 extraout_s1;
  double dVar14;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int iStack0000000c;
  undefined4 uStack00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  
  if (in_CY) {
    unaff_r9 = in_r3;
  }
  if (unaff_r9 != 0) {
    fVar21 = (float)VectorUnsignedToFloat(unaff_r9,(byte)(in_fpscr >> 0x16) & 3);
    iVar12 = 0;
    iStack0000000c = 0x51eb851f;
    fVar24 = 0.0;
    fVar23 = 255.0;
    do {
      iVar6 = FUN_00168a10();
      if (iVar6 == 0) {
        return unaff_r9;
      }
      iVar11 = unaff_r5[0x16b];
      *(int *)(iVar6 + 0x70) = unaff_r5[0x157];
      iVar9 = unaff_r5[0x16c];
      uVar22 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
      iVar7 = unaff_r5[0x15e];
      iVar10 = unaff_r5[0x15f];
      *(int *)(iVar6 + 0x74) = unaff_r5[0x158];
      fVar13 = (float)unaff_r5[0x159];
      *(int *)(iVar6 + 0xac) = iVar7;
      *(int *)(iVar6 + 0xa4) = iVar7;
      *(float *)(iVar6 + 0x78) = fVar13;
      *(int *)(iVar6 + 0xb0) = iVar10;
      *(int *)(iVar6 + 0xa8) = iVar10;
      *(undefined4 *)(iVar6 + 0x90) = 0;
      *(undefined4 *)(iVar6 + 0xb4) = uVar22;
      if (iVar9 - iVar11 != 0) {
        uVar22 = FUN_00826f40();
        __aeabi_idivmod(uVar22,iVar9 - iVar11);
        uVar22 = VectorSignedToFloat(iVar11 + extraout_r1_11,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(iVar6 + 0xb4) = uVar22;
      }
      if (unaff_r5[0x163] != 0) {
        uVar22 = FUN_00826f40();
        iVar7 = unaff_r5[0x163];
        fVar26 = *(float *)(iVar6 + 0xa4);
        __aeabi_idivmod(uVar22,iVar7 << 1);
        fVar13 = (float)VectorSignedToFloat(extraout_r1_10 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)(iVar6 + 0xa4) = fVar26 + fVar26 * 0.01 * fVar13;
        *(float *)(iVar6 + 0xa8) =
             *(float *)(iVar6 + 0xa8) + *(float *)(iVar6 + 0xa8) * 0.01 * fVar13;
      }
      fVar13 = (float)unaff_r5[0x157];
      fVar26 = (float)unaff_r5[0x158];
      fVar25 = (float)unaff_r5[0x159];
      if (unaff_r5[0x168] != 0) {
        uVar22 = FUN_00826f40();
        iVar7 = unaff_r5[0x168];
        uVar22 = __aeabi_idivmod(uVar22,iVar7 << 1);
        VectorSignedToFloat(extraout_r1_07 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = cos((double)CONCAT44(extraout_s1_01,uVar22));
        sin(dVar14);
        fVar16 = (float)(double)CONCAT44(extraout_r1_09,extraout_r0_04) * fVar13;
        fVar13 = (float)(double)CONCAT44(extraout_r1_08,extraout_r0_03) * fVar13 -
                 (float)(double)CONCAT44(extraout_r1_09,extraout_r0_04) * fVar26;
        fVar26 = fVar16 + (float)(double)CONCAT44(extraout_r1_08,extraout_r0_03) * fVar26;
      }
      if (unaff_r5[0x169] != 0) {
        uVar22 = FUN_00826f40();
        iVar7 = unaff_r5[0x169];
        uVar22 = __aeabi_idivmod(uVar22,iVar7 << 1);
        VectorSignedToFloat(extraout_r1_04 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = cos((double)CONCAT44(extraout_s1_00,uVar22));
        sin(dVar14);
        fVar16 = (float)(double)CONCAT44(extraout_r1_06,extraout_r0_02) * fVar26;
        fVar26 = (float)(double)CONCAT44(extraout_r1_05,extraout_r0_01) * fVar26 -
                 (float)(double)CONCAT44(extraout_r1_06,extraout_r0_02) * fVar25;
        fVar25 = fVar16 + (float)(double)CONCAT44(extraout_r1_05,extraout_r0_01) * fVar25;
      }
      if (unaff_r5[0x16a] != 0) {
        uVar22 = FUN_00826f40();
        iVar7 = unaff_r5[0x16a];
        uVar22 = __aeabi_idivmod(uVar22,iVar7 << 1);
        VectorSignedToFloat(extraout_r1_01 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = cos((double)CONCAT44(extraout_s1,uVar22));
        sin(dVar14);
        fVar16 = (float)(double)CONCAT44(extraout_r1_03,extraout_r0_00) * fVar13;
        fVar13 = (float)(double)CONCAT44(extraout_r1_02,extraout_r0) * fVar13 -
                 (float)(double)CONCAT44(extraout_r1_03,extraout_r0_00) * fVar25;
        fVar25 = fVar16 + (float)(double)CONCAT44(extraout_r1_02,extraout_r0) * fVar25;
      }
      iVar9 = unaff_r5[0x167];
      iVar7 = unaff_r5[0x166];
      *(float *)(iVar6 + 0x70) = fVar13;
      *(float *)(iVar6 + 0x74) = fVar26;
      *(float *)(iVar6 + 0x78) = fVar25;
      if (iVar9 == iVar7) {
        fVar13 = (float)VectorUnsignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar22 = FUN_00826f40();
        iVar7 = unaff_r5[0x166];
        __aeabi_uidivmod(uVar22,unaff_r5[0x167] - iVar7);
        fVar13 = (float)VectorUnsignedToFloat(extraout_r1 + iVar7,(byte)(in_fpscr >> 0x16) & 3);
      }
      *(float *)(iVar6 + 200) = fVar13 * 0.001;
      *(float *)(iVar6 + 0xc4) = fVar13 * 0.001;
      iVar7 = FUN_00826f40();
      fVar13 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)((int)unaff_r5 + 0x593),(byte)(in_fpscr >> 0x16) & 3
                                );
      fVar25 = (float)VectorSignedToFloat(iVar7 + ((int)((longlong)iStack0000000c * (longlong)iVar7
                                                        >> 0x25) - (iVar7 >> 0x1f)) * -100,
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar26 = fVar25 * 0.01;
      if (NAN(fVar25 * 0.01)) {
        fVar26 = fVar24;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar26 == 1.0) << 0x1e;
      uVar2 = uVar1 | (uint)(1.0 <= fVar26) << 0x1d;
      fVar16 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)((int)unaff_r5 + 0x597),(byte)(uVar2 >> 0x16) & 3);
      fVar25 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(unaff_r5 + 0x164),(byte)(uVar2 >> 0x16) & 3);
      fVar17 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(unaff_r5 + 0x165),(byte)(uVar2 >> 0x16) & 3);
      if ((bool)((byte)(uVar2 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
        fVar26 = 1.0;
      }
      fVar19 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)((int)unaff_r5 + 0x591),(byte)(uVar2 >> 0x16) & 3);
      fVar18 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)((int)unaff_r5 + 0x595),(byte)(uVar2 >> 0x16) & 3);
      fVar20 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)((int)unaff_r5 + 0x592),(byte)(uVar2 >> 0x16) & 3);
      fVar15 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)((int)unaff_r5 + 0x596),(byte)(uVar2 >> 0x16) & 3);
      fVar26 = 1.0 - fVar26;
      fVar13 = fVar13 + fVar26 * (fVar16 - fVar13);
      fVar25 = fVar25 + fVar26 * (fVar17 - fVar25);
      fVar19 = fVar19 + fVar26 * (fVar18 - fVar19);
      fVar20 = fVar20 + fVar26 * (fVar15 - fVar20);
      if (NAN(fVar13)) {
        fVar13 = fVar24;
      }
      if (NAN(fVar25)) {
        fVar25 = fVar24;
      }
      if (NAN(fVar19)) {
        fVar19 = fVar24;
      }
      if (NAN(fVar20)) {
        fVar20 = fVar24;
      }
      if (255.0 <= fVar25) {
        fVar25 = fVar23;
      }
      if (255.0 <= fVar19) {
        fVar19 = fVar23;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 == 255.0) << 0x1e;
      in_fpscr = uVar1 | (uint)(255.0 <= fVar13) << 0x1d;
      if (255.0 <= fVar20) {
        fVar20 = fVar23;
      }
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
        fVar13 = fVar23;
      }
      *(char *)(iVar6 + 0x7c) = (0.0 < fVar25) * (char)(int)fVar25;
      *(char *)(iVar6 + 0x7d) = (0.0 < fVar19) * (char)(int)fVar19;
      *(char *)(iVar6 + 0x7e) = (0.0 < fVar20) * (char)(int)fVar20;
      *(char *)(iVar6 + 0x7f) = (0.0 < fVar13) * (char)(int)fVar13;
      *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(iVar6 + 0x7c);
      if (unaff_r5[0x15a] == 0) {
        fVar13 = *(float *)(iVar6 + 0x70);
        fVar25 = *(float *)(iVar6 + 0x74);
        fVar26 = *(float *)(iVar6 + 0x78);
      }
      else {
        uVar22 = FUN_00826f40();
        __aeabi_uidivmod(uVar22,unaff_r5[0x15a]);
        fVar16 = (float)VectorUnsignedToFloat(extraout_r1_00,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar16 * 0.01;
        fVar13 = *(float *)(iVar6 + 0x70) + fVar16 * *(float *)(iVar6 + 0x70);
        fVar25 = (float)*(undefined8 *)(iVar6 + 0x74);
        fVar26 = (float)((ulonglong)*(undefined8 *)(iVar6 + 0x74) >> 0x20);
        fVar25 = fVar25 + fVar16 * fVar25;
        fVar26 = fVar26 + fVar16 * fVar26;
        *(float *)(iVar6 + 0x70) = fVar13;
        *(float *)(iVar6 + 0x74) = fVar25;
        *(float *)(iVar6 + 0x78) = fVar26;
      }
      piVar5 = (int *)unaff_r5[0x42];
      *(float *)(iVar6 + 0x88) = fVar25;
      *(float *)(iVar6 + 0x84) = fVar13;
      iVar7 = *piVar5;
      *(float *)(iVar6 + 0x8c) = fVar26;
      (**(code **)(iVar7 + 0x10))(piVar5,iVar6 + 0x58);
      if (unaff_r5[0x16f] == 0) {
        fVar13 = *(float *)(iVar6 + 200) * 1000.0;
        uVar4 = *(undefined8 *)(iVar6 + 0x5c);
        piVar5 = (int *)unaff_r5[0x186];
        *(float *)(iVar6 + 0x58) = *(float *)(iVar6 + 0x58) + fVar13 * *(float *)(iVar6 + 0x70);
        *(float *)(iVar6 + 0x5c) = (float)uVar4 + fVar13 * *(float *)(iVar6 + 0x74);
        *(float *)(iVar6 + 0x60) =
             (float)((ulonglong)uVar4 >> 0x20) + fVar13 * *(float *)(iVar6 + 0x78);
        if (piVar5 == unaff_r5 + 0x186) goto LAB_0016d80c;
        do {
          (**(code **)(*(int *)piVar5[2] + 0x18))((int *)piVar5[2],iVar6);
          piVar5 = (int *)*piVar5;
        } while (piVar5 != unaff_r5 + 0x186);
        cVar3 = (char)unaff_r5[0x140];
      }
      else {
        FUN_001579e0(&uStack00000010,unaff_r5[0x16f],(int)(*(float *)(iVar6 + 200) * 33.333336),
                     iVar6 + 0x84);
        *(float *)(iVar6 + 0x58) = *(float *)(iVar6 + 0x58) + uStack00000010;
        *(float *)(iVar6 + 0x5c) = *(float *)(iVar6 + 0x5c) + in_stack_00000014;
        *(float *)(iVar6 + 0x60) = *(float *)(iVar6 + 0x60) + in_stack_00000018;
LAB_0016d80c:
        cVar3 = (char)unaff_r5[0x140];
      }
      if (cVar3 != '\0') {
        uVar22 = (**(code **)(*unaff_r5 + 0x48))();
        FUN_0016cd80(&uStack00000010,uVar22);
        FUN_0016c940(&uStack00000010,iVar6 + 0x70);
        FUN_0016a288(&uStack00000010,iVar6 + 0x58);
      }
      if ((char)unaff_r5[0x18c] != '\0') {
        if ((char)unaff_r5[0x140] == '\0') {
          pfVar8 = (float *)(**(code **)(*unaff_r5 + 0xb4))();
          fVar26 = *pfVar8;
          fVar13 = pfVar8[1];
          fVar25 = pfVar8[2];
        }
        else {
          FUN_001638a4(&uStack00000010);
          fVar13 = in_stack_00000014;
          fVar26 = uStack00000010;
          fVar25 = in_stack_00000018;
        }
        fVar17 = (float)unaff_r5[0x18b];
        fVar20 = (float)unaff_r5[0x189];
        fVar16 = (float)VectorUnsignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar16 * (1.0 / fVar21);
        *(float *)(iVar6 + 0x5c) =
             *(float *)(iVar6 + 0x5c) - (fVar13 - (float)unaff_r5[0x18a]) * fVar16;
        *(float *)(iVar6 + 0x58) = *(float *)(iVar6 + 0x58) - (fVar26 - fVar20) * fVar16;
        *(float *)(iVar6 + 0x60) = *(float *)(iVar6 + 0x60) - (fVar25 - fVar17) * fVar16;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != unaff_r9);
  }
  return unaff_r9;
}

