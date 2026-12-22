// libtasm2.so swingfn_1cb29c @ 0x1cb29c

/* WARNING: Removing unreachable block (ram,0x001caff4) */

void swingfn_1cb29c(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int in_r3;
  int iVar8;
  int unaff_r5;
  int *piVar9;
  int unaff_r8;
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
  
  piVar9 = *(int **)(in_r3 + 0x104);
  if (piVar9 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar7 = (int *)((int)piVar9 + *(int *)(*piVar9 + -0x10) + 4);
    do {
      bVar3 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar3);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0xf);
    FUN_001638a4(&uStack00000018,piVar9);
    iVar8 = *(int *)(unaff_r8 + 0x1d0);
    if (iVar8 != unaff_r5) {
      do {
        piVar7 = *(int **)(iVar8 + 0x14);
        if (*(int *)(piVar7[3] + -0xc) == 0) {
          if ((((char)piVar7[1] != '\0') && (0 < piVar7[2])) && (iVar6 = *piVar7, iVar6 != 0))
          goto LAB_001cae18;
        }
        else {
          iVar6 = *piVar7;
LAB_001cae18:
          FUN_001638a4(&uStack00000028,iVar6);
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
            piVar7 = *(int **)(iVar8 + 0x14);
          }
          else {
            FUN_00770dd0(**(undefined4 **)(iVar8 + 0x14),1,0);
            FUN_001638a4(&uStack00000038,**(undefined4 **)(iVar8 + 0x14));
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
            piVar7 = *(int **)(iVar8 + 0x14);
            if (piVar7[0x11] != 0) {
              FUN_00770dd0(piVar7[0x11],1,0);
              FUN_001638a4(&uStack00000038,**(undefined4 **)(iVar8 + 0x14));
              piVar7 = *(int **)(iVar8 + 0x14);
              uStack00000028 = uStack00000038;
              in_stack_0000002c = in_stack_0000003c;
              in_stack_00000030 = fStack00000040;
            }
          }
          if (*(int *)(piVar7[3] + -0xc) != 0) {
            if ((char)piVar7[5] == '\0') {
              uStack00000038 = (float)(*(int *)(unaff_r11 + -0x12d4) + 8);
LAB_001cb124:
              in_stack_00000058 = 0;
              _fStack00000040 = 0xffffffffffffffff;
              in_stack_00000048 = in_stack_00000058;
              in_stack_0000004c = in_stack_00000058;
              in_stack_00000050 = in_stack_00000058;
              in_stack_00000054 = in_stack_00000058;
              iVar6 = FUN_00b84eac(piVar7 + 6,&uStack00000038);
              FUN_00b94214(&uStack00000038);
              if (iVar6 == 0) {
                uVar5 = FUN_001b63fc();
                FUN_004eddd8(uVar5,*(int *)(iVar8 + 0x14) + 0x18);
                piVar7 = *(int **)(iVar8 + 0x14);
                goto LAB_001caf20;
              }
            }
            else {
              fVar10 = (float)VectorSignedToFloat(piVar7[4],(byte)(in_fpscr >> 0x16) & 3);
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
              iVar6 = FUN_00b84eac(piVar7 + 6,&uStack00000038);
              FUN_00b94214(&uStack00000038);
              if (iVar6 != 0) {
                iVar6 = *(int *)(iVar8 + 0x14);
                uVar5 = FUN_001b63fc();
                FUN_004edf00(&uStack00000038,uVar5,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 0xc),
                             &uStack00000028);
                FUN_00b934b4(iVar6 + 0x18,&uStack00000038);
                FUN_00b94214(&uStack00000038);
              }
            }
            piVar7 = *(int **)(iVar8 + 0x14);
          }
LAB_001caf20:
          if ((((char)piVar7[1] != '\0') && (0 < piVar7[2])) &&
             (piVar4 = (int *)*piVar7, piVar4 != (int *)0x0)) {
            fVar10 = (float)VectorSignedToFloat(piVar7[2],(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            if (SQRT((uStack00000028 - uStack00000018) * (uStack00000028 - uStack00000018) +
                     (in_stack_0000002c - in_stack_0000001c) *
                     (in_stack_0000002c - in_stack_0000001c) +
                     (in_stack_00000030 - in_stack_00000020) *
                     (in_stack_00000030 - in_stack_00000020)) <= fVar10) {
              if ((piVar7[0x10] != 1) && ((char)piVar7[5] != '\0')) {
                iVar6 = *piVar4;
                piVar7[0x10] = 1;
                (**(code **)(iVar6 + 0x4c))(piVar4,1);
                (**(code **)(**(int **)(*(int *)(iVar8 + 0x14) + 0x44) + 0x68))();
              }
            }
            else if (piVar7[0x10] != -1) {
              iVar6 = *piVar4;
              piVar7[0x10] = -1;
              (**(code **)(iVar6 + 0x4c))(piVar4,0);
              (**(code **)(*(int *)**(undefined4 **)(iVar8 + 0x14) + 0x84))();
            }
          }
        }
        iVar8 = FUN_010f45b0(iVar8);
      } while (iVar8 != unaff_r5);
    }
    FUN_001549ec((int)piVar9 + *(int *)(*piVar9 + -0x10));
  }
  return;
}

