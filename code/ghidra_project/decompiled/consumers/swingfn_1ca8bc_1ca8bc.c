// libtasm2.so swingfn_1ca8bc @ 0x1ca8bc

void swingfn_1ca8bc(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int iVar10;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined1 in_ZR;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  int *in_s15;
  uint uVar14;
  longlong unaff_d8;
  float unaff_s18;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  code *pcStack00000014;
  int *piStack00000018;
  void *in_stack_00000020;
  int in_stack_00000024;
  undefined4 uStack0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  int *in_stack_00000038;
  undefined4 uStack00000040;
  int *in_stack_00000044;
  int *in_stack_00000048;
  undefined4 uStack00000050;
  int *in_stack_00000054;
  int *in_stack_00000058;
  undefined1 uStack00000080;
  
  do {
    if (!(bool)in_ZR) {
      FUN_00770dd0(param_1,1,0);
      FUN_001638a4();
      param_4 = *(int **)(unaff_r4 + 0x14);
      uStack00000040 = uStack00000050;
      in_stack_00000044 = in_stack_00000054;
      in_stack_00000048 = in_stack_00000058;
      in_s15 = uStack00000050;
    }
LAB_001ca4e8:
    do {
      if (*(int *)(param_4[8] + -0xc) != 0) {
        if ((char)param_4[10] == '\0') {
          uStack00000050 = (int *)(*(int *)(unaff_r11 + -0x12d4) + 8);
LAB_001ca934:
          in_stack_00000058 = (int *)&DAT_ffffffff;
          iVar4 = FUN_00b84eac(param_4 + 0xc);
          FUN_00b94214();
          if (iVar4 == 0) {
            uVar5 = FUN_001b63fc();
            FUN_004eddd8(uVar5,*(int *)(unaff_r4 + 0x14) + 0x30);
            param_4 = *(int **)(unaff_r4 + 0x14);
            goto LAB_001ca598;
          }
        }
        else {
          fVar13 = (float)VectorSignedToFloat(param_4[9],(byte)(in_fpscr >> 0x16) & 3);
          uStack00000050 = (int *)(*(int *)(unaff_r11 + -0x12d4) + 8);
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar13 < SQRT(((float)in_stack_00000048 - (float)in_stack_00000038) *
                            ((float)in_stack_00000048 - (float)in_stack_00000038) +
                            ((float)in_stack_00000044 - in_stack_00000034) *
                            ((float)in_stack_00000044 - in_stack_00000034) +
                            ((float)in_s15 - in_stack_00000030) *
                            ((float)in_s15 - in_stack_00000030))) goto LAB_001ca934;
          iVar4 = FUN_00b84eac(param_4 + 0xc);
          FUN_00b94214();
          if (iVar4 != 0) {
            iVar4 = *(int *)(unaff_r4 + 0x14);
            FUN_001b63fc();
            FUN_004edf00();
            FUN_00b934b4(iVar4 + 0x30);
            FUN_00b94214();
          }
        }
        in_stack_00000058 = (int *)&DAT_ffffffff;
        param_4 = *(int **)(unaff_r4 + 0x14);
      }
LAB_001ca598:
      if (((char)param_4[2] != '\0') && (0 < param_4[3])) {
        fVar13 = (float)VectorSignedToFloat(param_4[3],(byte)(in_fpscr >> 0x16) & 3);
        in_stack_00000048 = in_stack_00000038;
        in_fpscr = in_fpscr & 0xfffffff;
        if (SQRT(((float)uStack00000040 - in_stack_00000030) *
                 ((float)uStack00000040 - in_stack_00000030) +
                 ((float)in_stack_00000044 - in_stack_00000034) *
                 ((float)in_stack_00000044 - in_stack_00000034)) <= fVar13) {
          if ((param_4[0x16] != 1) && ((char)param_4[10] != '\0')) {
            param_4[0x16] = 1;
            (**(code **)(*(int *)*param_4 + 0xc))();
            (**(code **)(*(int *)**(undefined4 **)(unaff_r4 + 0x14) + 0x18))
                      ((int *)**(undefined4 **)(unaff_r4 + 0x14),0);
            puVar6 = *(undefined4 **)(unaff_r4 + 0x14);
            if (puVar6[0x17] == 0) {
              piStack00000018 = (int *)*puVar6;
              pcStack00000014 = *(code **)(*piStack00000018 + 0x20);
              FUN_001b63c4();
            }
            else {
              piStack00000018 = (int *)*puVar6;
              pcStack00000014 = *(code **)(*piStack00000018 + 0x20);
            }
            FUN_0016abbc();
            (*pcStack00000014)(piStack00000018);
            FUN_0016a450();
          }
        }
        else if (param_4[0x16] != -1) {
          param_4[0x16] = -1;
          (**(code **)(*(int *)*param_4 + 0xc))((int *)*param_4,0);
          (**(code **)(*(int *)**(undefined4 **)(unaff_r4 + 0x14) + 0x18))
                    ((int *)**(undefined4 **)(unaff_r4 + 0x14),1);
          uStack00000050 = unaff_r9;
          (**(code **)(*(int *)**(undefined4 **)(unaff_r4 + 0x14) + 0x20))();
          FUN_0016a450();
        }
      }
      do {
        unaff_r4 = FUN_010f45b0(unaff_r4);
        if (unaff_r4 == unaff_r5) {
          if (DAT_0135f4b0 == 0) {
            FUN_001549ec((int)unaff_r10 + *(int *)(*unaff_r10 + -0x10));
            if (in_stack_00000020 == (void *)0x0) {
              return;
            }
            operator_delete(in_stack_00000020);
            return;
          }
          iVar4 = *(int *)(in_stack_00000024 + 0x1b8);
          fVar13 = *(float *)(DAT_0135f4b0 + 0x20) - 170.0;
          fVar17 = *(float *)(DAT_0135f4b0 + 0x20) + 170.0;
          fVar15 = *(float *)(DAT_0135f4b0 + 0x24) - 170.0;
          fVar18 = *(float *)(DAT_0135f4b0 + 0x24) + 170.0;
          fVar16 = *(float *)(DAT_0135f4b0 + 0x28) - 170.0;
          fVar19 = *(float *)(DAT_0135f4b0 + 0x28) + 170.0;
          if (iVar4 == unaff_r5) goto LAB_001caa9c;
          iVar10 = 0;
          bVar2 = false;
          goto LAB_001ca734;
        }
        param_4 = *(int **)(unaff_r4 + 0x14);
      } while ((*(int *)(param_4[8] + -0xc) == 0) &&
              (((char)param_4[2] == '\0' || (param_4[3] < 1))));
      piVar7 = *(int **)(*param_4 + 0xc);
      fVar13 = (float)unaff_d8;
      if (piVar7 == (int *)0x0) {
        in_s15 = (int *)0x0;
        uStack00000040 = unaff_r6;
        in_stack_00000044 = unaff_r6;
        in_stack_00000048 = unaff_r6;
      }
      else {
        DataMemoryBarrier(0xf);
        piVar8 = (int *)((int)piVar7 + *(int *)(*piVar7 + -0x10) + 4);
        do {
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = *piVar8 + 1;
        DataMemoryBarrier(0xf);
        FUN_001549ec((int)piVar7 + *(int *)(*piVar7 + -0x10));
        uStack0000002c = *(int **)(**(int **)(unaff_r4 + 0x14) + 0xc);
        if (uStack0000002c != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar7 = (int *)((int)uStack0000002c + *(int *)(*uStack0000002c + -0x10) + 4);
          do {
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0xf);
        }
        FUN_001638a4();
        in_stack_00000048 = in_stack_00000058;
        uStack00000040 = uStack00000050;
        in_stack_00000044 = in_stack_00000054;
        FUN_0016a450(&uStack0000002c);
        param_4 = *(int **)(unaff_r4 + 0x14);
        uVar14 = in_fpscr & 0xfffffff;
        uVar1 = uVar14 | (uint)((float)uStack00000040 < fVar13) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN((float)uStack00000040) || NAN(fVar13)) << 0x1c;
        in_s15 = uStack00000040;
        if (((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
           (uVar14 = uVar14 | (uint)((float)uStack00000040 == unaff_s18) << 0x1e,
           in_fpscr = uVar14 | (uint)(unaff_s18 <= (float)uStack00000040) << 0x1d,
           (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar14 >> 0x1e,0))) goto LAB_001ca4e8;
      }
      uVar14 = in_fpscr & 0xfffffff;
      uVar1 = uVar14 | (uint)((float)in_stack_00000044 < fVar13) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN((float)in_stack_00000044) || NAN(fVar13)) << 0x1c;
    } while (((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
            (((uVar1 = uVar14 | (uint)((float)in_stack_00000044 == unaff_s18) << 0x1e,
              in_fpscr = uVar1 | (uint)(unaff_s18 <= (float)in_stack_00000044) << 0x1d,
              (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0) ||
              (uVar1 = uVar14 | (uint)((float)in_stack_00000048 < fVar13) << 0x1f,
              in_fpscr = uVar1 | (uint)(NAN((float)in_stack_00000048) || NAN(fVar13)) << 0x1c,
              (byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) ||
             (uVar14 = uVar14 | (uint)((float)in_stack_00000048 == unaff_s18) << 0x1e,
             in_fpscr = uVar14 | (uint)(unaff_s18 <= (float)in_stack_00000048) << 0x1d,
             (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar14 >> 0x1e,0)))));
    param_1 = param_4[0x17];
    in_ZR = param_1 == 0;
  } while( true );
LAB_001ca734:
  piVar7 = *(int **)(iVar4 + 0x14);
  if (((0 < piVar7[4]) && (0 < piVar7[6])) &&
     (((char)piVar7[7] != '\0' || (*(int *)(DAT_0135f4b0 + 0x4ac) < 1)))) {
    piVar7 = *(int **)(*piVar7 + 0xc);
    uVar14 = (uint)((ulonglong)unaff_d8 >> 0x20);
    uStack00000050 = piVar7;
    if (piVar7 == (int *)0x0) {
      FUN_0016a450(&uStack00000050);
LAB_001caac4:
      unaff_d8 = (ulonglong)uVar14 << 0x20;
      piVar7 = (int *)0x0;
      piVar8 = (int *)0x0;
LAB_001caad0:
      iVar9 = *(int *)(iVar4 + 0x14);
      if (*(int *)(iVar9 + 0x5c) != 0) {
        FUN_001638a4(&uStack00000050);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack00000050);
        goto LAB_001ca820;
      }
    }
    else {
      DataMemoryBarrier(0xf);
      piVar8 = (int *)((int)piVar7 + *(int *)(*piVar7 + -0x10) + 4);
      do {
        bVar3 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar3);
      *piVar8 = *piVar8 + 1;
      DataMemoryBarrier(0xf);
      FUN_0016a450(&uStack00000050);
      if (piVar7 == (int *)0x0) goto LAB_001caac4;
      uStack00000040 = *(int **)(**(int **)(iVar4 + 0x14) + 0xc);
      if (uStack00000040 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar7 = (int *)((int)uStack00000040 + *(int *)(*uStack00000040 + -0x10) + 4);
        do {
          bVar3 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar3);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0xf);
      }
      FUN_001638a4(&uStack00000050,uStack00000040);
      piVar7 = uStack00000050;
      unaff_d8 = CONCAT44(uVar14,uStack00000050);
      FUN_0016a450(&uStack00000040);
      uVar14 = in_fpscr & 0xfffffff;
      uVar1 = uVar14 | (uint)((float)piVar7 < -1e-06) << 0x1f;
      in_fpscr = uVar1 | (uint)NAN((float)piVar7) << 0x1c;
      if (((((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (uVar1 = uVar14 | (uint)((float)piVar7 == 1e-06) << 0x1e,
           in_fpscr = uVar1 | (uint)(1e-06 <= (float)piVar7) << 0x1d,
           !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0))) &&
          (uVar1 = uVar14 | (uint)((float)in_stack_00000054 < -1e-06) << 0x1f,
          in_fpscr = uVar1 | (uint)NAN((float)in_stack_00000054) << 0x1c,
          (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) &&
         ((uVar1 = uVar14 | (uint)((float)in_stack_00000054 == 1e-06) << 0x1e,
          in_fpscr = uVar1 | (uint)(1e-06 <= (float)in_stack_00000054) << 0x1d,
          !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0) &&
          (uVar1 = uVar14 | (uint)((float)in_stack_00000058 < -1e-06) << 0x1f,
          in_fpscr = uVar1 | (uint)NAN((float)in_stack_00000058) << 0x1c,
          (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))))) {
        uVar14 = uVar14 | (uint)((float)in_stack_00000058 == 1e-06) << 0x1e;
        in_fpscr = uVar14 | (uint)(1e-06 <= (float)in_stack_00000058) << 0x1d;
        piVar7 = in_stack_00000054;
        piVar8 = in_stack_00000058;
        if (!(!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar14 >> 0x1e,0))) goto LAB_001ca820;
        goto LAB_001caad0;
      }
LAB_001ca820:
      iVar9 = *(int *)(iVar4 + 0x14);
      piVar7 = in_stack_00000054;
      piVar8 = in_stack_00000058;
    }
    if (*(int *)(iVar9 + 0x10) == 1) {
      fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar11 = (float)unaff_d8 + fVar12;
      uVar14 = in_fpscr & 0xfffffff;
      uVar1 = uVar14 | (uint)(fVar13 == fVar11) << 0x1e;
      in_fpscr = uVar1 | (uint)(fVar11 <= fVar13) << 0x1d;
      if (((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
          (uVar1 = uVar14 | (uint)(fVar15 == (float)piVar7 + fVar12) << 0x1e,
          in_fpscr = uVar1 | (uint)((float)piVar7 + fVar12 <= fVar15) << 0x1d,
          !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0))) &&
         (uVar1 = uVar14 | (uint)(fVar16 == (float)piVar8 + fVar12) << 0x1e,
         in_fpscr = uVar1 | (uint)((float)piVar8 + fVar12 <= fVar16) << 0x1d,
         !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0))) {
        fVar11 = (float)unaff_d8 - fVar12;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar11);
        uVar1 = uVar14 | (uint)(fVar17 < fVar11) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar17) || NAN(fVar11)) << 0x1c;
        if (((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (uVar1 = uVar14 | (uint)(fVar18 < (float)piVar7 - fVar12) << 0x1f,
           in_fpscr = uVar1 | (uint)(NAN(fVar18) || NAN((float)piVar7 - fVar12)) << 0x1c,
           (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
          uVar14 = uVar14 | (uint)(fVar19 < (float)piVar8 - fVar12) << 0x1f;
          in_fpscr = uVar14 | (uint)(NAN(fVar19) || NAN((float)piVar8 - fVar12)) << 0x1c;
          if ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            bVar2 = true;
            iVar10 = iVar4;
          }
        }
      }
    }
  }
  iVar4 = FUN_010f45b0(iVar4);
  if (iVar4 == unaff_r5) {
    if (bVar2) {
      if (5000.0 <= DAT_0134c0f8) {
        FUN_001c8b54(&uStack00000050);
        iVar4 = *(int *)(iVar10 + 0x14);
        FUN_001c888c(&uStack00000050,&uStack00000040);
        FUN_001c8938(&uStack00000050,iVar4 + 0x18);
        uStack0000002c = (int *)0x41200000;
        FUN_001c89fc(&uStack00000080,&uStack00000040);
        FUN_001c899c(&uStack00000080,&uStack0000002c);
        DAT_0135f52c = 1;
        FUN_0020c1cc(*(undefined4 *)(DAT_0135f4b0 + 0x164),&uStack00000050);
        DAT_0134c0f8 = 0.0;
        FUN_001c90f0(&uStack00000050);
      }
      DAT_0134c0f8 = DAT_0134c0f8 + (float)((ulonglong)unaff_d8 >> 0x20);
    }
    else {
LAB_001caa9c:
      DAT_0134c0f8 = 5000.0;
    }
    FUN_001549ec((int)unaff_r10 + *(int *)(*unaff_r10 + -0x10));
    if (in_stack_00000020 != (void *)0x0) {
      operator_delete(in_stack_00000020);
    }
    return;
  }
  goto LAB_001ca734;
}

