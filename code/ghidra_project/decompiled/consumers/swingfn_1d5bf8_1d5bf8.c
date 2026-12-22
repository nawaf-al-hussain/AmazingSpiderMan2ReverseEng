// libtasm2.so swingfn_1d5bf8 @ 0x1d5bf8

/* WARNING: Removing unreachable block (ram,0x001d5db4) */
/* WARNING: Removing unreachable block (ram,0x001d5dc4) */
/* WARNING: Removing unreachable block (ram,0x001d5dc8) */
/* WARNING: Removing unreachable block (ram,0x001d5de4) */
/* WARNING: Removing unreachable block (ram,0x001d5db0) */
/* WARNING: Removing unreachable block (ram,0x001d5ef0) */

int swingfn_1d5bf8(void)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int in_r3;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *unaff_r6;
  undefined4 uVar16;
  undefined4 *unaff_r7;
  undefined4 *puVar17;
  int unaff_r8;
  undefined4 uVar18;
  undefined4 unaff_r11;
  code *pcVar19;
  int iStack00000018;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 *in_stack_00000038;
  int in_stack_00000044;
  undefined4 uStack00000050;
  undefined4 in_stack_00000060;
  undefined4 uStack00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  undefined1 in_stack_00000084;
  undefined4 uStack0000008c;
  int in_stack_00000090;
  undefined4 *in_stack_00000094;
  undefined1 uStack000000a4;
  undefined4 uStack000000a8;
  undefined4 in_stack_000000ac;
  
  iStack00000018 = in_r3;
  FUN_00159cb4();
  FUN_001aa2e0(iStack00000018 + 0xbc);
  in_stack_000000ac = unaff_r11;
  pvVar2 = malloc(0x40);
  FUN_001d48d0();
  if (uStack00000050 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  uVar7 = DAT_0135f5dc;
  uVar16 = DAT_0135f5d8;
  *unaff_r7 = DAT_0135f5d8;
  unaff_r7[1] = uVar7;
  *unaff_r6 = uVar16;
  unaff_r6[1] = uVar7;
  puVar3 = (undefined4 *)FUN_00178944(&uStack000000a4);
  if ((puVar3 != &uStack000000a8) && (puVar3[6] != -1)) {
    FUN_00173628();
  }
  uVar16 = DAT_0135f5e4;
  *unaff_r6 = DAT_0135f5e0;
  unaff_r6[1] = uVar16;
  FUN_001cf0fc();
  FUN_001cf2d0(&uStack00000070);
  uVar7 = DAT_0135f5ec;
  uVar16 = DAT_0135f5e8;
  *unaff_r7 = DAT_0135f5e8;
  unaff_r7[1] = uVar7;
  *unaff_r6 = uVar16;
  unaff_r6[1] = uVar7;
  puVar3 = (undefined4 *)FUN_00178944(&uStack000000a4);
  uVar7 = DAT_0135f5f4;
  uVar16 = DAT_0135f5f0;
  if ((puVar3 == &uStack000000a8) || (puVar3[6] == -1)) {
    uVar18 = 0xc2a00000;
    uStack00000034 = 0xc2a00000;
    uStack00000028 = 0xc2a00000;
  }
  else {
    puVar3 = (undefined4 *)((int)pvVar2 + puVar3[6] + 4);
    uStack00000028 = *puVar3;
    uVar18 = puVar3[2];
    uStack00000034 = puVar3[1];
  }
  *unaff_r7 = DAT_0135f5f0;
  unaff_r7[1] = uVar7;
  *unaff_r6 = uVar16;
  unaff_r6[1] = uVar7;
  puVar3 = (undefined4 *)FUN_00178944(&uStack000000a4);
  if ((puVar3 == &uStack000000a8) || (puVar3[6] == -1)) {
    uVar16 = 0x42a00000;
    uStack0000002c = 0x42a00000;
    uStack00000030 = 0x42a00000;
  }
  else {
    puVar3 = (undefined4 *)((int)pvVar2 + puVar3[6] + 4);
    uStack00000030 = *puVar3;
    uVar16 = puVar3[2];
    uStack0000002c = puVar3[1];
  }
  free(pvVar2);
  FUN_001a8690(&uStack000000a4,in_stack_000000ac);
  in_stack_000000ac = 0;
  FUN_001a8690(&uStack000000a4,0);
  if (*(int *)(unaff_r8 + 0x16c) <= uStack00000070) {
    piVar4 = operator_new(0x68);
    piVar4[8] = (int)&DAT_0135eddc;
    piVar4[9] = 3000;
    piVar4[0xc] = (int)&PTR_FUN_0133d180;
    *(undefined1 *)(piVar4 + 10) = 1;
    piVar4[0xe] = -1;
    piVar4[0xf] = -1;
    *piVar4 = 0;
    piVar4[1] = 0;
    *(undefined1 *)(piVar4 + 2) = 0;
    piVar4[3] = 0;
    piVar4[0x10] = 0;
    piVar4[0x11] = 0;
    piVar4[0x12] = 0;
    piVar4[0x13] = 0;
    piVar4[0x14] = 0;
    piVar4[0x16] = 0;
    piVar4[0x17] = 0;
    piVar4[0x18] = 0;
    FUN_005073f4();
    iVar5 = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    if (iVar5 != 0) {
      FUN_00163938();
    }
    piVar6 = (int *)*piVar4;
    if (piVar6 != (int *)0x0) {
      if (uStack0000008c[-3] != 0) {
        FUN_00173628(piVar4 + 8,&uStack0000008c);
        if (0 < in_stack_00000090) {
          piVar4[9] = in_stack_00000090;
        }
        FUN_001b63fc();
        FUN_004edf00();
        FUN_00b934b4(piVar4 + 0xc);
        FUN_00b94214();
        piVar6 = (int *)*piVar4;
      }
      (**(code **)(*piVar6 + 0x28))();
      piVar6 = (int *)*piVar4;
      pcVar19 = *(code **)(*piVar6 + 0x20);
      FUN_001b63c4();
      FUN_0016abbc();
      (*pcVar19)(piVar6);
      FUN_0016a450();
      uStack00000050 = *(int **)(*piVar4 + 0xc);
      if (uStack00000050 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar6 = (int *)((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10) + 4);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        DataMemoryBarrier(0xf);
      }
      puVar17 = (undefined4 *)(unaff_r8 + 0x1b0);
      (**(code **)(*uStack00000050 + 0xb8))(uStack00000050,in_stack_00000024);
      FUN_00770dd0(uStack00000050,1,0);
      uVar9 = *(undefined4 *)(unaff_r8 + 0x174);
      uVar7 = *(undefined4 *)(*piVar4 + 0xc);
      *(bool *)(piVar4 + 2) = in_stack_00000044 != 0;
      FUN_00155560(uVar7,uVar9);
      puVar10 = (undefined4 *)piVar4[0x17];
      iVar5 = *(int *)(*piVar4 + 0xc);
      *(undefined4 *)(iVar5 + 0x110) = uStack00000028;
      *(undefined4 *)(iVar5 + 0x118) = uVar18;
      *(undefined4 *)(iVar5 + 0x124) = uVar16;
      *(undefined4 *)(iVar5 + 0x114) = uStack00000034;
      *(undefined4 *)(iVar5 + 0x11c) = uStack00000030;
      *(undefined4 *)(iVar5 + 0x120) = uStack0000002c;
      piVar4[0x16] = 0;
      piVar4[0x17] = 0;
      FUN_0016a450();
      puVar11 = *(undefined4 **)(unaff_r8 + 0x1b4);
      iVar5 = DAT_0135f5f8 + 1;
      DAT_0135f5f8 = iVar5;
      piVar4[3] = in_stack_00000074;
      piVar4[4] = in_stack_00000078;
      piVar4[5] = in_stack_0000007c;
      piVar4[6] = in_stack_00000080;
      *(undefined1 *)(piVar4 + 7) = in_stack_00000084;
      puVar3 = puVar17;
      if (puVar11 == (undefined4 *)0x0) {
LAB_001d60a4:
        puVar11 = operator_new(0x18);
        if (puVar11 != (undefined4 *)0x0) {
          puVar11[4] = iVar5;
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11[5] = 0;
        }
        if (puVar17 == puVar3) {
          if ((*(int *)(unaff_r8 + 0x1c0) != 0) &&
             (puVar3 = *(undefined4 **)(unaff_r8 + 0x1bc), (int)puVar3[4] < (int)puVar11[4])) {
LAB_001d62f4:
LAB_001d62f8:
            if (puVar17 == puVar3) goto LAB_001d6148;
            iVar13 = puVar11[4];
            goto LAB_001d6304;
          }
LAB_001d63d4:
          FUN_001cffa4();
          puVar3 = puVar10;
LAB_001d63f0:
          operator_delete(puVar11);
        }
        else {
          iVar13 = puVar11[4];
          if (iVar13 < (int)puVar3[4]) {
            puVar12 = puVar3;
            if (puVar3 != *(undefined4 **)(unaff_r8 + 0x1b8)) {
              iStack00000018 = iVar13;
              puVar3 = (undefined4 *)thunk_FUN_010f4534(puVar3);
              if (iStack00000018 <= (int)puVar3[4]) goto LAB_001d63d4;
              if (puVar3[3] == 0) goto LAB_001d62f4;
            }
LAB_001d613c:
            puVar3 = puVar12;
            if (puVar12 == (undefined4 *)0x0) goto LAB_001d62f8;
LAB_001d6148:
            bVar1 = true;
          }
          else {
            if (iVar13 <= (int)puVar3[4]) goto LAB_001d63f0;
            if (puVar3 != *(undefined4 **)(unaff_r8 + 0x1bc)) {
              iStack00000018 = iVar13;
              puVar12 = (undefined4 *)FUN_010f45b0(puVar3);
              if ((int)puVar12[4] <= iStack00000018) goto LAB_001d63d4;
              iVar13 = iStack00000018;
              if (puVar3[3] != 0) goto LAB_001d613c;
            }
LAB_001d6304:
            bVar1 = iVar13 < (int)puVar3[4];
          }
          FUN_010f4698(bVar1,puVar11,puVar3,puVar17);
          *(int *)(unaff_r8 + 0x1c0) = *(int *)(unaff_r8 + 0x1c0) + 1;
          puVar3 = puVar11;
        }
      }
      else {
        do {
          if ((int)puVar11[4] < iVar5) {
            puVar12 = (undefined4 *)puVar11[3];
          }
          else {
            puVar12 = (undefined4 *)puVar11[2];
            puVar3 = puVar11;
          }
          puVar11 = puVar12;
        } while (puVar12 != (undefined4 *)0x0);
        if ((puVar17 == puVar3) || (iVar5 < (int)puVar3[4])) goto LAB_001d60a4;
      }
      iVar13 = in_stack_00000074;
      puVar3[5] = piVar4;
      uVar14 = in_stack_00000094[-3];
      if (uVar14 != 0) {
        if (5 < (int)uVar14) {
          if (uVar14 <= uVar14 - 5) {
                    /* WARNING: Subroutine does not return */
            FUN_01135d2c("basic_string::at");
          }
          if (*(char *)((int)in_stack_00000094 + (uVar14 - 5)) == '.') {
            if (DAT_0135f528 == (void *)0x0) {
              pvVar2 = operator_new(0x21c);
              FUN_001c4fbc();
              DAT_0135f528 = pvVar2;
            }
            uVar14 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
            if ((0 < (int)uVar14) && (piVar4[0x18] = uVar14 | 0x80000000, 0 < iVar13)) {
              if (DAT_0135f528 == (void *)0x0) {
                pvVar2 = operator_new(0x21c);
                FUN_001c4fbc();
                DAT_0135f528 = pvVar2;
              }
              iVar15 = (int)DAT_0135f528 + 0x1c8;
              iVar8 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4);
              if (iVar8 != iVar15) {
                *(int *)(*(int *)(iVar8 + 0x14) + 8) = iVar13;
              }
            }
            goto LAB_001d6184;
          }
        }
        if (DAT_0135f528 == (void *)0x0) {
          pvVar2 = operator_new(0x21c);
          FUN_001c4fbc();
          DAT_0135f528 = pvVar2;
        }
        iVar8 = FUN_001d5a38(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
        if ((0 < iVar8) && (piVar4[0x18] = iVar8, 0 < iVar13)) {
          if (DAT_0135f528 == (void *)0x0) {
            pvVar2 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar2;
          }
          iVar15 = (int)DAT_0135f528 + 0x1b0;
          iVar8 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
          if (iVar8 != iVar15) {
            *(int *)(*(int *)(iVar8 + 0x14) + 0xc) = iVar13;
          }
        }
      }
LAB_001d6184:
      FUN_0016a450(&uStack00000050);
      goto LAB_001d5b90;
    }
  }
  iVar5 = -1;
LAB_001d5b90:
  FUN_001a88b0();
  if (in_stack_00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (uStack0000008c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000038 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return iVar5;
}

