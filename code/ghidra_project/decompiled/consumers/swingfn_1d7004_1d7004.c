// libtasm2.so swingfn_1d7004 @ 0x1d7004

int swingfn_1d7004(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  int *piVar13;
  undefined4 uVar14;
  int unaff_r8;
  int iVar15;
  undefined4 unaff_r10;
  int *in_stack_00000020;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 *in_stack_00000038;
  undefined4 uStack00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 uStack00000050;
  int *in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_00000068;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  int in_stack_00000088;
  undefined1 in_stack_0000008c;
  undefined4 uStack00000094;
  int in_stack_00000098;
  undefined4 *in_stack_0000009c;
  int *in_stack_000000a0;
  int *in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000b4;
  int in_stack_000000b8;
  
  iVar2 = FUN_00178944();
  if ((iVar2 == unaff_r5) || (*(int *)(iVar2 + 0x18) == -1)) {
    uVar14 = 0x42a00000;
    uStack0000002c = 0x42a00000;
    uStack00000030 = 0x42a00000;
  }
  else {
    puVar8 = (undefined4 *)((int)in_stack_000000a4 + *(int *)(iVar2 + 0x18) + 4);
    uStack00000030 = *puVar8;
    uVar14 = puVar8[2];
    uStack0000002c = puVar8[1];
  }
  if (in_stack_000000b8 != unaff_r5) {
    do {
      iVar2 = *(int *)(in_stack_000000b8 + 0x18);
      iVar11 = iVar2 + 4;
      if (iVar2 != -1) {
        iVar2 = (int)*(char *)((int)in_stack_000000a4 + iVar2);
      }
      FUN_001994fc(iVar2,(int)in_stack_000000a4 + iVar11);
      in_stack_000000b8 = FUN_010f45b0(in_stack_000000b8);
    } while (in_stack_000000b8 != unaff_r5);
  }
  free(in_stack_000000a4);
  in_stack_000000a4 = (int *)0x0;
  FUN_001a8690();
  in_stack_000000b4 = 0;
  in_stack_000000a0 = (int *)0x0;
  FUN_001a8690();
  if (*(int *)(unaff_r8 + 0x16c) <= in_stack_00000078) {
    piVar3 = operator_new(0x68);
    piVar3[8] = (int)&DAT_0135eddc;
    piVar3[9] = 3000;
    piVar3[0xc] = (int)&PTR_FUN_0133d180;
    *(undefined1 *)(piVar3 + 10) = 1;
    piVar3[0xe] = -1;
    piVar3[0xf] = -1;
    *piVar3 = 0;
    piVar3[1] = 0;
    *(undefined1 *)(piVar3 + 2) = 0;
    piVar3[3] = 0;
    piVar3[0x10] = 0;
    piVar3[0x11] = 0;
    piVar3[0x12] = 0;
    piVar3[0x13] = 0;
    piVar3[0x14] = 0;
    piVar3[0x16] = 0;
    piVar3[0x17] = 0;
    piVar3[0x18] = 0;
    FUN_005073f4();
    piVar9 = in_stack_000000a4;
    piVar4 = in_stack_000000a0;
    in_stack_000000a4 = (int *)0x0;
    in_stack_000000a0 = (int *)0x0;
    iVar2 = piVar3[1];
    *piVar3 = (int)piVar4;
    piVar3[1] = (int)piVar9;
    if (iVar2 != 0) {
      FUN_00163938();
    }
    if (in_stack_000000a4 != (int *)0x0) {
      FUN_00163938();
    }
    piVar4 = (int *)*piVar3;
    if (piVar4 != (int *)0x0) {
      if (uStack00000094[-3] != 0) {
        uStack00000050 = (int *)0x0;
        in_stack_00000054 = (int *)0x0;
        in_stack_00000058 = 0;
        if (*in_stack_00000020 != 0) {
          FUN_001638a4();
          uStack00000050 = in_stack_000000a0;
          in_stack_00000054 = in_stack_000000a4;
          in_stack_00000058 = in_stack_000000a8;
        }
        FUN_00173628(piVar3 + 8,&uStack00000094);
        if (0 < in_stack_00000098) {
          piVar3[9] = in_stack_00000098;
        }
        FUN_001b63fc();
        FUN_004edf00();
        FUN_00b934b4(piVar3 + 0xc);
        FUN_00b94214();
        piVar4 = (int *)*piVar3;
      }
      piVar13 = (int *)(unaff_r8 + 0x1b0);
      (**(code **)(*piVar4 + 0x28))();
      piVar4 = (int *)*piVar3;
      pcVar7 = *(code **)(*piVar4 + 0x20);
      *(bool *)(piVar3 + 2) = in_stack_00000044 != 0;
      FUN_0016abbc();
      (*pcVar7)(piVar4);
      FUN_0016a450();
      FUN_00155560(*(undefined4 *)(*piVar3 + 0xc),*(undefined4 *)(unaff_r8 + 0x174));
      iVar2 = *(int *)(*piVar3 + 0xc);
      *(undefined4 *)(iVar2 + 0x110) = in_stack_00000028;
      *(undefined4 *)(iVar2 + 0x124) = uVar14;
      *(undefined4 *)(iVar2 + 0x118) = unaff_r10;
      *(undefined4 *)(iVar2 + 0x114) = in_stack_00000034;
      *(undefined4 *)(iVar2 + 0x11c) = uStack00000030;
      *(undefined4 *)(iVar2 + 0x120) = uStack0000002c;
      piVar3[0x16] = 0;
      FUN_0016abbc();
      piVar4 = (int *)piVar3[0x17];
      piVar3[0x17] = (int)in_stack_000000a0;
      in_stack_000000a0 = piVar4;
      FUN_0016a450();
      FUN_00770dd0(*in_stack_00000020,1,0);
      piVar9 = *(int **)(unaff_r8 + 0x1b4);
      iVar2 = DAT_0135f5f8 + 1;
      piVar3[3] = in_stack_0000007c;
      DAT_0135f5f8 = iVar2;
      piVar3[4] = in_stack_00000080;
      piVar3[5] = in_stack_00000084;
      piVar3[6] = in_stack_00000088;
      *(undefined1 *)(piVar3 + 7) = in_stack_0000008c;
      piVar4 = piVar13;
      if (piVar9 == (int *)0x0) {
LAB_001d73a0:
        piVar10 = operator_new(0x18);
        if (piVar10 != (int *)0x0) {
          piVar10[4] = iVar2;
          *piVar10 = 0;
          piVar10[1] = 0;
          piVar10[2] = 0;
          piVar10[3] = 0;
          piVar10[5] = 0;
        }
        if (piVar13 == piVar4) {
          if ((*(int *)(unaff_r8 + 0x1c0) != 0) &&
             (piVar4 = *(int **)(unaff_r8 + 0x1bc), (*(int **)(unaff_r8 + 0x1bc))[4] < piVar10[4]))
          {
LAB_001d7750:
            if (piVar13 == piVar4) goto LAB_001d7440;
            iVar11 = piVar10[4];
            goto LAB_001d7600;
          }
LAB_001d7728:
          FUN_001cffa4();
          piVar4 = in_stack_000000a4;
          piVar9 = in_stack_000000a0;
          if (in_stack_000000a4 != (int *)0x0) goto LAB_001d7438;
LAB_001d7744:
          operator_delete(piVar10);
        }
        else {
          iVar11 = piVar10[4];
          if (iVar11 < piVar4[4]) {
            piVar9 = piVar4;
            if (piVar4 != *(int **)(unaff_r8 + 0x1b8)) {
              piVar4 = (int *)thunk_FUN_010f4534(piVar4);
              if (iVar11 <= piVar4[4]) goto LAB_001d7728;
              if (piVar4[3] == 0) goto LAB_001d7750;
            }
LAB_001d7434:
            piVar4 = piVar9;
LAB_001d7438:
            if (piVar9 == (int *)0x0) goto LAB_001d7750;
LAB_001d7440:
            bVar1 = true;
          }
          else {
            piVar9 = piVar4;
            if (iVar11 <= piVar4[4]) goto LAB_001d7744;
            if (piVar4 != *(int **)(unaff_r8 + 0x1bc)) {
              piVar9 = (int *)FUN_010f45b0(piVar4);
              if (piVar9[4] <= iVar11) goto LAB_001d7728;
              if (piVar4[3] != 0) goto LAB_001d7434;
            }
LAB_001d7600:
            bVar1 = iVar11 < piVar4[4];
          }
          FUN_010f4698(bVar1,piVar10,piVar4,piVar13);
          *(int *)(unaff_r8 + 0x1c0) = *(int *)(unaff_r8 + 0x1c0) + 1;
          piVar9 = piVar10;
        }
      }
      else {
        do {
          if (piVar9[4] < iVar2) {
            piVar10 = (int *)piVar9[3];
          }
          else {
            piVar10 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          piVar9 = piVar10;
        } while (piVar10 != (int *)0x0);
        if ((piVar13 == piVar4) || (piVar9 = piVar4, iVar2 < piVar4[4])) goto LAB_001d73a0;
      }
      piVar9[5] = (int)piVar3;
      FUN_0016abbc(&uStack00000040,in_stack_00000020);
      iVar11 = in_stack_0000007c;
      uVar12 = in_stack_0000009c[-3];
      if (uVar12 != 0) {
        if (5 < (int)uVar12) {
          if (uVar12 <= uVar12 - 5) {
                    /* WARNING: Subroutine does not return */
            FUN_01135d2c("basic_string::at");
          }
          if (*(char *)((int)in_stack_0000009c + (uVar12 - 5)) == '.') {
            if (DAT_0135f528 == (void *)0x0) {
              pvVar6 = operator_new(0x21c);
              FUN_001c4fbc();
              DAT_0135f528 = pvVar6;
            }
            pvVar6 = DAT_0135f528;
            uStack00000050 = uStack00000040;
            if (uStack00000040 != (int *)0x0) {
              DataMemoryBarrier(0xf);
              piVar4 = (int *)((int)uStack00000040 + *(int *)(*uStack00000040 + -0x10) + 4);
              do {
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = *piVar4 + 1;
              DataMemoryBarrier(0xf);
            }
            piVar4 = (int *)FUN_001d783c(pvVar6,in_stack_0000009c,&uStack00000050,1);
            if (uStack00000050 != (int *)0x0) {
              FUN_001549ec((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10));
            }
            if ((0 < (int)piVar4) && (piVar3[0x18] = (uint)piVar4 | 0x80000000, 0 < iVar11)) {
              if (DAT_0135f528 == (void *)0x0) {
                pvVar6 = operator_new(0x21c);
                FUN_001c4fbc();
                DAT_0135f528 = pvVar6;
              }
              iVar15 = (int)DAT_0135f528 + 0x1c8;
              uStack00000050 = piVar4;
              iVar5 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4,&uStack00000050);
              if (iVar5 != iVar15) {
                *(int *)(*(int *)(iVar5 + 0x14) + 8) = iVar11;
              }
            }
            goto LAB_001d7488;
          }
        }
        if (DAT_0135f528 == (void *)0x0) {
          pvVar6 = operator_new(0x21c);
          FUN_001c4fbc();
          DAT_0135f528 = pvVar6;
        }
        pvVar6 = DAT_0135f528;
        uStack00000050 = uStack00000040;
        if (uStack00000040 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar4 = (int *)((int)uStack00000040 + *(int *)(*uStack00000040 + -0x10) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0xf);
        }
        iVar5 = FUN_001d6cd4(pvVar6,in_stack_0000009c,&uStack00000050,1);
        if (uStack00000050 != (int *)0x0) {
          FUN_001549ec((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10));
        }
        if ((0 < iVar5) && (piVar3[0x18] = iVar5, 0 < iVar11)) {
          if (DAT_0135f528 == (void *)0x0) {
            pvVar6 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar6;
          }
          iVar15 = (int)DAT_0135f528 + 0x1b0;
          in_stack_00000048 = iVar5;
          iVar5 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
          if (iVar5 != iVar15) {
            *(int *)(*(int *)(iVar5 + 0x14) + 0xc) = iVar11;
          }
        }
      }
LAB_001d7488:
      FUN_0016a450(&uStack00000040);
      goto LAB_001d6e2c;
    }
  }
  iVar2 = -1;
LAB_001d6e2c:
  FUN_001a88b0();
  if (in_stack_0000009c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (uStack00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000038 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return iVar2;
}

