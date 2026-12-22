// libtasm2.so swingfn_1758bc @ 0x1758bc

undefined4 * swingfn_1758bc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *unaff_r4;
  code *pcVar12;
  int unaff_r7;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  bool bVar26;
  float fVar27;
  undefined4 extraout_s1;
  double dVar28;
  double __x;
  double __x_00;
  double dVar29;
  undefined4 *in_stack_00000028;
  uint uStack00000030;
  undefined1 uStack00000038;
  undefined4 uStack00000040;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 in_stack_00000064;
  
  piVar8 = (int *)(param_4 + param_3 + 4);
  do {
    bVar26 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar26);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0xf);
  iVar14 = unaff_r4[0x3a];
  fVar27 = (float)FUN_00163098(unaff_r4 + 0x27,&uStack00000050);
  fVar27 = asinf(fVar27);
  dVar28 = cos((double)CONCAT44(extraout_s1,fVar27));
  fVar27 = -extraout_r0 * 57.29578;
  if (ABS((double)CONCAT44(extraout_r1,extraout_r0_00)) <= 1e-08) {
    atan2(dVar28,__x);
    uStack00000050 = 0.0;
    dVar28 = (double)CONCAT44(extraout_r1_02,extraout_r0_03) * 57.29577951308232;
  }
  else {
    dVar28 = atan2(dVar28,__x);
    dVar29 = (double)CONCAT44(extraout_r1_00,extraout_r0_01) * 57.29577951308232;
    atan2(dVar28,__x_00);
    dVar28 = (double)CONCAT44(extraout_r1_01,extraout_r0_02) * 57.29577951308232;
    if (0.0 <= dVar29) {
      uStack00000050 = (float)dVar29 * 0.017453292;
    }
    else {
      uStack00000050 = (float)(dVar29 + 360.0) * 0.017453292;
    }
  }
  if (fVar27 < 0.0) {
    fVar27 = fVar27 + 360.0;
  }
  if (dVar28 < 0.0) {
    dVar28 = dVar28 + 360.0;
  }
  in_stack_00000054 = fVar27 * 0.017453292;
  in_stack_00000058 = (float)dVar28 * 0.017453292;
  piVar8 = operator_new(0x690);
  FUN_0016bb78(piVar8,0,unaff_r4[0x39],unaff_r4 + 0x24);
  uStack00000040 = piVar8;
  if (unaff_r7 == 0) {
    piVar8[0x19e] = 0;
  }
  else {
    puVar16 = (undefined4 *)unaff_r4[0x19c];
    if (puVar16 == (undefined4 *)unaff_r4[0x19d]) {
      FUN_001757c4(unaff_r4 + 0x19b,&uStack00000040);
    }
    else {
      if (puVar16 == (undefined4 *)0x0) {
        iVar3 = 0;
      }
      else {
        *puVar16 = piVar8;
        iVar3 = unaff_r4[0x19c];
      }
      unaff_r4[0x19c] = iVar3 + 4;
    }
    uStack00000040[0x19e] = (int)unaff_r4;
  }
  (**(code **)(*uStack00000040 + 0x110))(uStack00000040,iVar14);
  FUN_001670a4(uStack00000040);
  (**(code **)(*uStack00000040 + 0x144))(uStack00000040,(char)unaff_r4[0x10b]);
  (**(code **)(*uStack00000040 + 0x148))(uStack00000040,unaff_r4[0x10c]);
  (**(code **)(*uStack00000040 + 0x14c))(uStack00000040,unaff_r4[0x10d]);
  (**(code **)(*uStack00000040 + 0x150))(uStack00000040,unaff_r4[0x10e]);
  (**(code **)(*uStack00000040 + 0x154))(uStack00000040,unaff_r4[0x10f]);
  (**(code **)(*uStack00000040 + 0x158))(uStack00000040,unaff_r4[0x110]);
  FUN_00166ad8(uStack00000040);
  FUN_007745c0(uStack00000040);
  piVar8 = uStack00000040;
  FUN_006d83b0(&uStack0000004c,unaff_r4[0x117],0);
  iVar14 = (int)uStack0000004c;
  uStack0000004c = (int *)0x0;
  iVar3 = piVar8[0x117];
  piVar8[0x117] = iVar14;
  if ((iVar3 != 0) && (FUN_00163740(), uStack0000004c != (int *)0x0)) {
    FUN_00163740();
  }
  FUN_00173628(uStack00000040 + 0x142,unaff_r4 + 0x142);
  piVar8 = uStack00000040;
  iVar14 = unaff_r4[0x157];
  iVar20 = unaff_r4[0x15e];
  uStack00000040[0x118] = unaff_r4[0x118];
  uStack00000040[0x157] = iVar14;
  iVar19 = unaff_r4[0x15f];
  iVar15 = unaff_r4[0x160];
  uStack00000040[0x158] = unaff_r4[0x158];
  iVar21 = unaff_r4[0x15a];
  iVar3 = unaff_r4[0x161];
  iVar14 = unaff_r4[0x15b];
  uStack00000040[0x159] = unaff_r4[0x159];
  iVar23 = unaff_r4[0x162];
  uStack00000040[0x15a] = iVar21;
  iVar22 = unaff_r4[0x15c];
  iVar21 = unaff_r4[0x13f];
  uStack00000040[0x15b] = iVar14;
  uStack00000040[0x15c] = iVar22;
  iVar14 = unaff_r4[0x15d];
  uStack00000040[0x13f] = iVar21;
  uStack00000040[0x15d] = iVar14;
  iVar21 = unaff_r4[0x163];
  uStack00000040[0x15e] = iVar20;
  iVar14 = unaff_r4[0x165];
  iVar20 = unaff_r4[0x164];
  uStack00000040[0x15f] = iVar19;
  uStack00000040[0x160] = iVar15;
  uStack00000040[0x161] = iVar3;
  uStack00000040[0x162] = iVar23;
  uStack00000040[0x163] = iVar21;
  uStack00000040[0x164] = iVar20;
  iVar19 = unaff_r4[0x169];
  iVar24 = unaff_r4[0x16a];
  iVar23 = unaff_r4[0x16b];
  iVar3 = unaff_r4[0x16c];
  iVar15 = unaff_r4[0x40];
  iVar22 = unaff_r4[0x166];
  iVar21 = unaff_r4[0x167];
  iVar20 = unaff_r4[0x168];
  uStack00000040[0x165] = iVar14;
  iVar14 = unaff_r4[0x188];
  uStack00000040[0x169] = iVar19;
  uStack00000040[0x16a] = iVar24;
  uStack00000040[0x16b] = iVar23;
  uStack00000040[0x16c] = iVar3;
  uStack00000040[0x40] = iVar15;
  uStack00000040[0x166] = iVar22;
  uStack00000040[0x167] = iVar21;
  uStack00000040[0x168] = iVar20;
  pcVar12 = *(code **)(*uStack00000040 + 0x1dc);
  uStack0000004c = (int *)FUN_00161718(iVar14 + -0xc);
  (*pcVar12)(piVar8,&uStack0000004c);
  if (uStack0000004c != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  uVar4 = (**(code **)(*(int *)unaff_r4[0x42] + 0x18))();
  switch(uVar4) {
  case 0:
    piVar8 = (int *)unaff_r4[0x42];
    if (piVar8 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      piVar7 = (int *)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 4);
      do {
        bVar26 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar26);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar15 = piVar8[1];
    iVar3 = piVar8[2];
    iVar14 = piVar8[3];
    puVar16 = operator_new(0x18);
    puVar16[1] = iVar15;
    puVar16[2] = iVar3;
    puVar16[3] = iVar14;
    puVar16[5] = 0;
    *puVar16 = &PTR_LAB_013005d4;
    puVar16[4] = &DAT_01300604;
    break;
  case 1:
    piVar8 = (int *)unaff_r4[0x42];
    if (piVar8 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      piVar7 = (int *)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 4);
      do {
        bVar26 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar26);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
    }
    uVar4 = (**(code **)(*piVar8 + 0x24))(piVar8);
    puVar16 = operator_new(0x30);
    FUN_00167c6c(puVar16,uVar4);
    break;
  case 2:
    piVar8 = (int *)unaff_r4[0x42];
    if (piVar8 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      piVar7 = (int *)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 4);
      do {
        bVar26 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar26);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar14 = piVar8[3];
    iVar20 = piVar8[1];
    iVar19 = piVar8[2];
    iVar15 = piVar8[4];
    iVar3 = piVar8[5];
    puVar16 = operator_new(0x20);
    puVar16[3] = iVar14;
    puVar16[1] = iVar20;
    puVar16[2] = iVar19;
    puVar16[7] = 0;
    *puVar16 = &PTR_LAB_013006bc;
    puVar16[6] = &DAT_013006ec;
    goto LAB_0017686c;
  case 3:
    piVar8 = (int *)unaff_r4[0x42];
    if (piVar8 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      piVar7 = (int *)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 4);
      do {
        bVar26 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar26);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar20 = piVar8[1];
    iVar19 = piVar8[2];
    iVar14 = piVar8[3];
    iVar15 = piVar8[4];
    iVar3 = piVar8[5];
    puVar16 = operator_new(0x2c);
    puVar16[10] = 0;
    puVar16[1] = iVar20;
    *puVar16 = &PTR_LAB_013007a4;
    puVar16[2] = iVar19;
    puVar16[3] = iVar14;
    puVar16[9] = &DAT_013007d4;
    puVar16[6] = 0;
    puVar16[7] = 0;
    puVar16[8] = 0;
LAB_0017686c:
    FUN_0016b210(&uStack00000048,puVar16,1);
    iVar14 = *uStack00000040;
    *(int *)(uStack00000048 + 0x10) = iVar15;
    *(int *)(uStack00000048 + 0x14) = iVar3;
LAB_00175e24:
    piVar7 = uStack00000040;
    pcVar12 = *(code **)(iVar14 + 0x120);
    FUN_0016c450(&uStack0000004c,&uStack00000048);
    (*pcVar12)(piVar7,&uStack0000004c);
    goto LAB_00175e38;
  case 4:
    piVar8 = (int *)unaff_r4[0x42];
    if (piVar8 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      piVar7 = (int *)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 4);
      do {
        bVar26 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar26);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0xf);
    }
    iVar15 = piVar8[3];
    iVar3 = piVar8[4];
    iVar14 = piVar8[5];
    iVar20 = piVar8[1];
    iVar19 = piVar8[2];
    puVar16 = operator_new(0x24);
    puVar16[3] = iVar15;
    puVar16[8] = 0;
    puVar16[1] = iVar20;
    *puVar16 = &PTR_LAB_0130088c;
    puVar16[2] = iVar19;
    puVar16[7] = &DAT_013008bc;
    FUN_0016b210(&uStack00000048,puVar16,1);
    *(int *)(uStack00000048 + 0x10) = iVar3;
    *(int *)(uStack00000048 + 0x14) = iVar14;
    iVar14 = *uStack00000040;
    *(int *)(uStack00000048 + 0x18) = piVar8[6];
    goto LAB_00175e24;
  default:
    FUN_00162a00(uStack00000040 + 0x42);
    goto LAB_00175e58;
  }
  FUN_0016b210(&uStack00000048,puVar16,1);
  piVar7 = uStack00000040;
  pcVar12 = *(code **)(*uStack00000040 + 0x120);
  FUN_0016c450(&uStack0000004c,&uStack00000048);
  (*pcVar12)(piVar7,&uStack0000004c);
LAB_00175e38:
  FUN_0016b254(&uStack0000004c);
  FUN_0016b254(&uStack00000048);
  FUN_001549ec((int)piVar8 + *(int *)(*piVar8 + -0xc));
LAB_00175e58:
  FUN_00156f90(uStack00000040 + 0x170,unaff_r4 + 0x170);
  piVar8 = (int *)unaff_r4[0x186];
  do {
    if (piVar8 == unaff_r4 + 0x186) {
      iVar3 = unaff_r4[0x16d];
      iVar15 = unaff_r4[0x48];
      iVar14 = unaff_r4[0x49];
      if (iVar3 == 0) {
        piVar8 = uStack00000040;
      }
      iVar20 = unaff_r4[0x13d];
      iVar19 = unaff_r4[0x140];
      uStack00000040[0x47] = unaff_r4[0x47];
      uStack00000040[0x48] = iVar15;
      uStack00000040[0x49] = iVar14;
      uStack00000040[0x13d] = iVar20;
      *(char *)(uStack00000040 + 0x140) = (char)iVar19;
      if (iVar3 != 0) {
        FUN_001669f0();
        FUN_00156124(uStack00000040[0x16d],unaff_r4[0x16d]);
        piVar8 = uStack00000040;
      }
      if (unaff_r4[0x16e] != 0) {
        FUN_00166a40(piVar8);
        FUN_00157dd8(uStack00000040[0x16e],unaff_r4[0x16e]);
        *(char *)(uStack00000040 + 0x19f) = (char)unaff_r4[0x19f];
        piVar8 = uStack00000040;
      }
      if (unaff_r4[0x16f] != 0) {
        FUN_00166a90(piVar8);
        FUN_001574a0(uStack00000040[0x16f],unaff_r4[0x16f]);
        piVar8 = uStack00000040;
      }
      piVar8[0x4a] = unaff_r4[0x4a];
      if (0 < unaff_r4[0x4a]) {
        piVar7 = unaff_r4 + 0xae;
        iVar14 = 0;
        do {
          (**(code **)(*piVar8 + 0x180))(piVar8,iVar14,piVar7[-99],piVar7[-0x62]);
          iVar20 = unaff_r4[0x4a];
          iVar19 = iVar14 + 1;
          iVar21 = *piVar7;
          iVar3 = piVar7[-1];
          iVar15 = piVar7[-2];
          uStack00000040[iVar14 * 6 + 0xab] = piVar7[-3];
          uStack00000040[iVar14 * 6 + 0xac] = iVar21;
          uStack00000040[iVar14 * 6 + 0xad] = iVar3;
          uStack00000040[iVar14 * 6 + 0xae] = iVar15;
          piVar8 = uStack00000040;
          piVar7 = piVar7 + 6;
          iVar14 = iVar19;
        } while (iVar19 < iVar20);
      }
      cVar1 = *(char *)((int)unaff_r4 + 0x633);
      *(char *)((int)piVar8 + 0x633) = cVar1;
      if (cVar1 == '\0') {
        uVar2 = *(undefined1 *)((int)unaff_r4 + 0x635);
        *(char *)(piVar8 + 0x18d) = (char)unaff_r4[0x18d];
        *(undefined1 *)((int)piVar8 + 0x635) = uVar2;
      }
      else {
        FUN_00167610(piVar8);
        uVar2 = *(undefined1 *)((int)unaff_r4 + 0x635);
        *(char *)(uStack00000040 + 0x18d) = (char)unaff_r4[0x18d];
        *(undefined1 *)((int)uStack00000040 + 0x635) = uVar2;
        piVar8 = uStack00000040;
        if (*(char *)((int)uStack00000040 + 0x633) != '\0') {
          FUN_00167610(uStack00000040);
          piVar8 = uStack00000040;
        }
      }
      piVar7 = (int *)unaff_r4[0x191];
      piVar8[0x18e] = unaff_r4[0x18e];
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)piVar8[0x191];
        piVar8[0x191] = 0;
        if (piVar7 != (int *)0x0) {
          iVar3 = *(int *)(*piVar7 + -0x10);
          DataMemoryBarrier(0xf);
          iVar14 = (int)piVar7 + iVar3;
          piVar8 = (int *)(iVar14 + 4);
          do {
            iVar15 = *piVar8;
            bVar26 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar26);
          *piVar8 = iVar15 + -1;
          DataMemoryBarrier(0xf);
          if (iVar15 + -1 == 0) {
            (**(code **)(*(int *)((int)piVar7 + iVar3) + 8))(iVar14);
            (**(code **)(*(int *)((int)piVar7 + iVar3) + 4))(iVar14);
          }
          piVar8 = uStack00000040;
        }
      }
      else {
        (**(code **)(*piVar7 + 0xe0))(&uStack00000048);
        iVar14 = uStack00000048;
        uStack00000048 = 0;
        uStack0000004c = (int *)piVar8[0x191];
        piVar8[0x191] = iVar14;
        FUN_0016a450(&uStack0000004c);
        FUN_0016a450(&uStack00000048);
        (**(code **)(*uStack00000040 + 0x68))(uStack00000040,uStack00000040 + 0x191);
        piVar8 = uStack00000040;
      }
      iVar14 = unaff_r4[0x194];
      if ((unaff_r4[0x195] - iVar14 >> 3) * -0x55555555 != 0) {
        iVar3 = 0;
        uVar13 = 0;
        do {
          puVar16 = (undefined4 *)piVar8[0x195];
          piVar7 = (int *)(iVar14 + iVar3);
          if (puVar16 == (undefined4 *)piVar8[0x196]) {
            iVar14 = (int)puVar16 - piVar8[0x194] >> 3;
            if (iVar14 * -0x55555555 == 0) {
              uStack00000030 = 0x18;
            }
            else if ((uint)(iVar14 * 0x55555556) < (uint)(iVar14 * -0x55555555)) {
              uStack00000030 = 0xfffffff0;
            }
            else if ((uint)(iVar14 * 0x55555556) < 0xaaaaaab) {
              uStack00000030 = iVar14 << 4;
            }
            else {
              uStack00000030 = 0xfffffff0;
            }
            pvVar5 = operator_new(uStack00000030);
            puVar16 = (undefined4 *)piVar8[0x194];
            iVar15 = (int)pvVar5 + 0x18;
            puVar6 = (undefined4 *)piVar8[0x195];
            iVar14 = (int)puVar6 - (int)puVar16 >> 3;
            pvVar17 = (void *)((int)pvVar5 + iVar14 * 8);
            if (pvVar17 != (void *)0x0) {
              uVar4 = FUN_00161718(*piVar7 + -0xc);
              iVar20 = piVar7[2];
              iVar19 = piVar7[1];
              *(undefined4 *)((int)pvVar5 + iVar14 * 8) = uVar4;
              iVar14 = piVar7[3];
              iVar22 = piVar7[4];
              iVar21 = piVar7[5];
              *(int *)((int)pvVar17 + 8) = iVar20;
              puVar6 = (undefined4 *)piVar8[0x195];
              puVar16 = (undefined4 *)piVar8[0x194];
              *(char *)((int)pvVar17 + 4) = (char)iVar19;
              *(int *)((int)pvVar17 + 0xc) = iVar14;
              *(int *)((int)pvVar17 + 0x10) = iVar22;
              *(int *)((int)pvVar17 + 0x14) = iVar21;
            }
            if (puVar16 != puVar6) {
              puVar18 = puVar16 + 6;
              uVar25 = ((uint)((int)puVar6 - (int)puVar18) >> 3) * 0xaaaaaab & 0x1fffffff;
              puVar11 = puVar18;
              do {
                if (iVar15 != 0x18) {
                  *(undefined4 *)(iVar15 + -0x18) = puVar11[-6];
                  puVar11[-6] = &DAT_0135eddc;
                  *(undefined1 *)(iVar15 + -0x14) = *(undefined1 *)(puVar11 + -5);
                  *(undefined4 *)(iVar15 + -0x10) = puVar11[-4];
                  *(undefined4 *)(iVar15 + -0xc) = puVar11[-3];
                  *(undefined4 *)(iVar15 + -8) = puVar11[-2];
                  *(undefined4 *)(iVar15 + -4) = puVar11[-1];
                }
                puVar11 = puVar11 + 6;
                iVar15 = iVar15 + 0x18;
              } while (puVar11 != puVar16 + uVar25 * 6 + 0xc);
              iVar15 = (int)pvVar5 + (uVar25 + 1) * 0x18 + 0x18;
              do {
                if ((undefined4 *)*puVar16 != &DAT_0135eddc) {
                  FUN_0015fe68();
                }
                bVar26 = puVar18 != puVar6;
                puVar16 = puVar18;
                puVar18 = puVar18 + 6;
              } while (bVar26);
              puVar16 = (undefined4 *)piVar8[0x194];
            }
            if (puVar16 != (undefined4 *)0x0) {
              operator_delete(puVar16);
            }
            piVar8[0x194] = (int)pvVar5;
            piVar8[0x195] = iVar15;
            piVar8[0x196] = (int)pvVar5 + uStack00000030;
            piVar8 = uStack00000040;
          }
          else {
            if (puVar16 == (undefined4 *)0x0) {
              iVar14 = 0;
              piVar7 = piVar8;
            }
            else {
              uVar4 = FUN_00161718(*piVar7 + -0xc);
              iVar14 = piVar7[1];
              iVar19 = piVar7[2];
              iVar20 = piVar7[3];
              *puVar16 = uVar4;
              *(char *)(puVar16 + 1) = (char)iVar14;
              iVar14 = piVar7[4];
              iVar15 = piVar7[5];
              puVar16[2] = iVar19;
              puVar16[3] = iVar20;
              puVar16[4] = iVar14;
              puVar16[5] = iVar15;
              iVar14 = piVar8[0x195];
              piVar7 = uStack00000040;
            }
            piVar8[0x195] = iVar14 + 0x18;
            piVar8 = piVar7;
          }
          iVar14 = unaff_r4[0x194];
          uVar13 = uVar13 + 1;
          iVar3 = iVar3 + 0x18;
        } while (uVar13 < (uint)((unaff_r4[0x195] - iVar14 >> 3) * -0x55555555));
      }
      iVar14 = *(int *)(*piVar8 + -0x10);
      *(undefined1 *)((int)piVar8 + 0x632) = *(undefined1 *)((int)unaff_r4 + 0x632);
      *in_stack_00000028 = piVar8;
      DataMemoryBarrier(0xf);
      piVar8 = (int *)((int)piVar8 + iVar14 + 4);
      do {
        bVar26 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar26);
      *piVar8 = *piVar8 + 1;
      DataMemoryBarrier(0xf);
      FUN_0016a450(&uStack00000038);
      return in_stack_00000028;
    }
    uVar4 = (**(code **)(*(int *)piVar8[2] + 0x10))();
    switch(uVar4) {
    case 1:
      piVar7 = (int *)piVar8[2];
      if (piVar7 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0xf);
      }
      pcVar12 = *(code **)(*unaff_r4 + 0x128);
      (**(code **)(*piVar7 + 0x54))(piVar7);
      (**(code **)(*piVar7 + 0x58))(piVar7);
      (**(code **)(*piVar7 + 0x5c))(piVar7);
      (**(code **)(*piVar7 + 0x60))(piVar7);
      (**(code **)(*piVar7 + 100))(piVar7);
      (**(code **)(*piVar7 + 0x68))(piVar7);
      (*pcVar12)(&uStack0000004c);
      piVar9 = uStack0000004c;
      if (uStack0000004c != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc) + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
LAB_00175f94:
        piVar9 = uStack0000004c;
        DataMemoryBarrier(0xf);
        if (uStack0000004c != (int *)0x0) {
          FUN_001549ec((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc));
        }
      }
      break;
    case 2:
      piVar7 = (int *)piVar8[2];
      if (piVar7 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0xf);
      }
      pcVar12 = *(code **)(*unaff_r4 + 300);
      (**(code **)(*piVar7 + 0x40))(piVar7);
      (**(code **)(*piVar7 + 0x28))(piVar7);
      (**(code **)(*piVar7 + 0x2c))(piVar7);
      (*pcVar12)(&uStack0000004c);
      piVar9 = uStack0000004c;
      if (uStack0000004c != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc) + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
        goto LAB_00175f94;
      }
      break;
    case 3:
      piVar7 = (int *)piVar8[2];
      if (piVar7 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0xf);
      }
      pcVar12 = *(code **)(*unaff_r4 + 0x130);
      (**(code **)(*piVar7 + 0x4c))(piVar7);
      (**(code **)(*piVar7 + 0x50))(piVar7);
      (**(code **)(*piVar7 + 0x48))(piVar7);
      (**(code **)(*piVar7 + 0x28))(piVar7);
      (**(code **)(*piVar7 + 0x2c))(piVar7);
      (*pcVar12)(&uStack0000004c);
      piVar9 = uStack0000004c;
      if (uStack0000004c != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc) + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
        goto LAB_00175f94;
      }
      break;
    case 4:
      piVar7 = (int *)piVar8[2];
      if (piVar7 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0xf);
      }
      pcVar12 = *(code **)(*unaff_r4 + 0x134);
      (**(code **)(*piVar7 + 0x44))(piVar7);
      (**(code **)(*piVar7 + 0x48))(piVar7);
      (**(code **)(*piVar7 + 0x28))(piVar7);
      (**(code **)(*piVar7 + 0x2c))(piVar7);
      (*pcVar12)(&uStack0000004c);
      piVar9 = uStack0000004c;
      if (uStack0000004c != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc) + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar26);
        *piVar9 = *piVar9 + 1;
        goto LAB_00175f94;
      }
      break;
    default:
      goto switchD_00175e98_default;
    }
    FUN_001549ec((int)piVar7 + *(int *)(*piVar7 + -0xc));
    piVar7 = uStack00000040;
    if (piVar9 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      piVar10 = (int *)((int)piVar9 + *(int *)(*piVar9 + -0xc) + 4);
      do {
        bVar26 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar26);
      *piVar10 = *piVar10 + 1;
      DataMemoryBarrier(0xf);
      puVar16 = operator_new(0xc);
      if (puVar16 != (undefined4 *)0x0) {
        iVar14 = *piVar9;
        *puVar16 = 0;
        puVar16[1] = 0;
        iVar14 = *(int *)(iVar14 + -0xc);
        puVar16[2] = piVar9;
        DataMemoryBarrier(0xf);
        piVar10 = (int *)((int)piVar9 + iVar14 + 4);
        do {
          bVar26 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar26);
        *piVar10 = *piVar10 + 1;
        DataMemoryBarrier(0xf);
      }
      FUN_010f4d00(puVar16,piVar7 + 0x186);
      FUN_001549ec((int)piVar9 + *(int *)(*piVar9 + -0xc));
      FUN_001549ec((int)piVar9 + *(int *)(*piVar9 + -0xc));
    }
switchD_00175e98_default:
    piVar8 = (int *)*piVar8;
  } while( true );
}

