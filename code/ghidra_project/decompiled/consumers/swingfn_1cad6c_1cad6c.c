// libtasm2.so swingfn_1cad6c @ 0x1cad6c

void swingfn_1cad6c(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int unaff_r5;
  int *piVar9;
  int unaff_r8;
  void *unaff_r9;
  int unaff_r11;
  uint in_fpscr;
  float fVar10;
  undefined4 uStack00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  undefined4 uStack00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  undefined4 uStack00000038;
  float in_stack_0000003c;
  float fStack00000040;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  iVar4 = FUN_001b63c4();
  piVar9 = *(int **)(*(int *)(*(int *)(iVar4 + 0x34c) + 0x18) + 0x104);
  if (piVar9 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar8 = (int *)((int)piVar9 + *(int *)(*piVar9 + -0x10) + 4);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar3);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
    FUN_001638a4(&uStack00000018,piVar9);
    iVar4 = *(int *)(unaff_r8 + 0x1d0);
    if (iVar4 != unaff_r5) {
      do {
        piVar8 = *(int **)(iVar4 + 0x14);
        if (*(int *)(piVar8[3] + -0xc) == 0) {
          if ((((char)piVar8[1] != '\0') && (0 < piVar8[2])) && (iVar7 = *piVar8, iVar7 != 0))
          goto LAB_001cae18;
        }
        else {
          iVar7 = *piVar8;
LAB_001cae18:
          FUN_001638a4(&uStack00000028,iVar7);
          uVar1 = in_fpscr & 0xfffffff;
          uVar2 = uVar1 | (uint)(uStack00000028 < -1e-06) << 0x1f;
          in_fpscr = uVar2 | (uint)NAN(uStack00000028) << 0x1c;
          if (((((byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
               (uVar2 = uVar1 | (uint)(uStack00000028 == 1e-06) << 0x1e,
               in_fpscr = uVar2 | (uint)(1e-06 <= uStack00000028) << 0x1d,
               (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0))) ||
              ((uVar2 = uVar1 | (uint)(in_stack_0000002c < -1e-06) << 0x1f,
               in_fpscr = uVar2 | (uint)NAN(in_stack_0000002c) << 0x1c,
               (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1) ||
               ((uVar2 = uVar1 | (uint)(in_stack_0000002c == 1e-06) << 0x1e,
                in_fpscr = uVar2 | (uint)(1e-06 <= in_stack_0000002c) << 0x1d,
                (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0) ||
                (uVar2 = uVar1 | (uint)(in_stack_00000030 < -1e-06) << 0x1f,
                in_fpscr = uVar2 | (uint)NAN(in_stack_00000030) << 0x1c,
                (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))))))) ||
             (uVar1 = uVar1 | (uint)(in_stack_00000030 == 1e-06) << 0x1e,
             in_fpscr = uVar1 | (uint)(1e-06 <= in_stack_00000030) << 0x1d,
             (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
LAB_001cae68:
            piVar8 = *(int **)(iVar4 + 0x14);
          }
          else {
            FUN_00770dd0(**(undefined4 **)(iVar4 + 0x14),1,0);
            FUN_001638a4(&uStack00000038,**(undefined4 **)(iVar4 + 0x14));
            uStack00000028 = uStack00000038;
            uVar1 = in_fpscr & 0xfffffff;
            uVar2 = uVar1 | (uint)(uStack00000038 < -1e-06) << 0x1f;
            in_fpscr = uVar2 | (uint)NAN(uStack00000038) << 0x1c;
            in_stack_0000002c = in_stack_0000003c;
            in_stack_00000030 = fStack00000040;
            if ((((((byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
                  (uVar2 = uVar1 | (uint)(uStack00000038 == 1e-06) << 0x1e,
                  in_fpscr = uVar2 | (uint)(1e-06 <= uStack00000038) << 0x1d,
                  (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0))) ||
                 (uVar2 = uVar1 | (uint)(in_stack_0000003c < -1e-06) << 0x1f,
                 in_fpscr = uVar2 | (uint)NAN(in_stack_0000003c) << 0x1c,
                 (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))) ||
                ((uVar2 = uVar1 | (uint)(in_stack_0000003c == 1e-06) << 0x1e,
                 in_fpscr = uVar2 | (uint)(1e-06 <= in_stack_0000003c) << 0x1d,
                 (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0) ||
                 (uVar2 = uVar1 | (uint)(fStack00000040 < -1e-06) << 0x1f,
                 in_fpscr = uVar2 | (uint)NAN(fStack00000040) << 0x1c,
                 (byte)(uVar2 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1))))) ||
               (uVar1 = uVar1 | (uint)(fStack00000040 == 1e-06) << 0x1e,
               in_fpscr = uVar1 | (uint)(1e-06 <= fStack00000040) << 0x1d,
               (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) goto LAB_001cae68;
            piVar8 = *(int **)(iVar4 + 0x14);
            if (piVar8[0x11] != 0) {
              FUN_00770dd0(piVar8[0x11],1,0);
              FUN_001638a4(&uStack00000038,**(undefined4 **)(iVar4 + 0x14));
              piVar8 = *(int **)(iVar4 + 0x14);
              uStack00000028 = uStack00000038;
              in_stack_0000002c = in_stack_0000003c;
              in_stack_00000030 = fStack00000040;
            }
          }
          if (*(int *)(piVar8[3] + -0xc) != 0) {
            if ((char)piVar8[5] == '\0') {
              uStack00000038 = (float)(*(int *)(unaff_r11 + -0x12d4) + 8);
LAB_001cb124:
              in_stack_00000058 = 0;
              _fStack00000040 = 0xffffffffffffffff;
              in_stack_00000048 = in_stack_00000058;
              in_stack_0000004c = in_stack_00000058;
              in_stack_00000050 = in_stack_00000058;
              in_stack_00000054 = in_stack_00000058;
              iVar7 = FUN_00b84eac(piVar8 + 6,&uStack00000038);
              FUN_00b94214(&uStack00000038);
              if (iVar7 == 0) {
                uVar6 = FUN_001b63fc();
                FUN_004eddd8(uVar6,*(int *)(iVar4 + 0x14) + 0x18);
                piVar8 = *(int **)(iVar4 + 0x14);
                goto LAB_001caf20;
              }
            }
            else {
              fVar10 = (float)VectorSignedToFloat(piVar8[4],(byte)(in_fpscr >> 0x16) & 3);
              in_stack_00000048 = 0;
              in_stack_0000004c = 0;
              in_stack_00000050 = 0;
              in_stack_00000054 = 0;
              in_stack_00000058 = 0;
              _fStack00000040 = 0xffffffffffffffff;
              uStack00000038 = (float)(*(int *)(unaff_r11 + -0x12d4) + 8);
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar10 < SQRT((in_stack_0000002c - in_stack_0000001c) *
                                (in_stack_0000002c - in_stack_0000001c) +
                                (in_stack_00000030 - in_stack_00000020) *
                                (in_stack_00000030 - in_stack_00000020) +
                                (uStack00000028 - uStack00000018) *
                                (uStack00000028 - uStack00000018))) goto LAB_001cb124;
              iVar7 = FUN_00b84eac(piVar8 + 6,&uStack00000038);
              FUN_00b94214(&uStack00000038);
              if (iVar7 != 0) {
                iVar7 = *(int *)(iVar4 + 0x14);
                uVar6 = FUN_001b63fc();
                FUN_004edf00(&uStack00000038,uVar6,*(undefined4 *)(*(int *)(iVar4 + 0x14) + 0xc),
                             &uStack00000028);
                FUN_00b934b4(iVar7 + 0x18,&uStack00000038);
                FUN_00b94214(&uStack00000038);
              }
            }
            piVar8 = *(int **)(iVar4 + 0x14);
          }
LAB_001caf20:
          if ((((char)piVar8[1] != '\0') && (0 < piVar8[2])) &&
             (piVar5 = (int *)*piVar8, piVar5 != (int *)0x0)) {
            fVar10 = (float)VectorSignedToFloat(piVar8[2],(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            if (SQRT((uStack00000028 - uStack00000018) * (uStack00000028 - uStack00000018) +
                     (in_stack_0000002c - in_stack_0000001c) *
                     (in_stack_0000002c - in_stack_0000001c) +
                     (in_stack_00000030 - in_stack_00000020) *
                     (in_stack_00000030 - in_stack_00000020)) <= fVar10) {
              if ((piVar8[0x10] != 1) && ((char)piVar8[5] != '\0')) {
                iVar7 = *piVar5;
                piVar8[0x10] = 1;
                (**(code **)(iVar7 + 0x4c))(piVar5,1);
                (**(code **)(**(int **)(*(int *)(iVar4 + 0x14) + 0x44) + 0x68))();
              }
            }
            else if (piVar8[0x10] != -1) {
              iVar7 = *piVar5;
              piVar8[0x10] = -1;
              (**(code **)(iVar7 + 0x4c))(piVar5,0);
              (**(code **)(*(int *)**(undefined4 **)(iVar4 + 0x14) + 0x84))();
            }
          }
        }
        iVar4 = FUN_010f45b0(iVar4);
      } while (iVar4 != unaff_r5);
    }
    FUN_001549ec((int)piVar9 + *(int *)(*piVar9 + -0x10));
  }
  if (unaff_r9 != (void *)0x0) {
    operator_delete(unaff_r9);
  }
  return;
}

