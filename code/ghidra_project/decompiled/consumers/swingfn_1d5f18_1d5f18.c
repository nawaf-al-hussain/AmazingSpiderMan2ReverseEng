// libtasm2.so swingfn_1d5f18 @ 0x1d5f18

int swingfn_1d5f18(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  code *in_r3;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r4;
  int iVar12;
  undefined4 unaff_r6;
  int *piVar13;
  undefined4 *puVar14;
  int unaff_r8;
  undefined4 unaff_r10;
  code *pcVar15;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 *in_stack_00000038;
  int in_stack_00000044;
  undefined4 uStack00000050;
  undefined4 in_stack_00000060;
  int in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  undefined1 in_stack_00000084;
  undefined4 *in_stack_0000008c;
  undefined4 *in_stack_00000094;
  undefined4 *in_stack_00000098;
  undefined4 *in_stack_0000009c;
  
  (*in_r3)();
  piVar13 = (int *)*unaff_r4;
  pcVar15 = *(code **)(*piVar13 + 0x20);
  FUN_001b63c4();
  FUN_0016abbc();
  (*pcVar15)(piVar13);
  FUN_0016a450();
  uStack00000050 = *(int **)(*unaff_r4 + 0xc);
  if (uStack00000050 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar13 = (int *)((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10) + 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar1);
    *piVar13 = *piVar13 + 1;
    DataMemoryBarrier(0xf);
  }
  puVar14 = (undefined4 *)(unaff_r8 + 0x1b0);
  (**(code **)(*uStack00000050 + 0xb8))(uStack00000050,in_stack_00000024);
  FUN_00770dd0(uStack00000050,1,0);
  uVar6 = *(undefined4 *)(unaff_r8 + 0x174);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0xc);
  *(bool *)(unaff_r4 + 2) = in_stack_00000044 != 0;
  FUN_00155560(uVar2,uVar6);
  in_stack_00000098 = (undefined4 *)unaff_r4[0x17];
  iVar7 = *(int *)(*unaff_r4 + 0xc);
  *(undefined4 *)(iVar7 + 0x110) = in_stack_00000028;
  *(undefined4 *)(iVar7 + 0x118) = unaff_r10;
  *(undefined4 *)(iVar7 + 0x124) = unaff_r6;
  *(undefined4 *)(iVar7 + 0x114) = in_stack_00000034;
  *(undefined4 *)(iVar7 + 0x11c) = in_stack_00000030;
  *(undefined4 *)(iVar7 + 0x120) = in_stack_0000002c;
  unaff_r4[0x16] = 0;
  unaff_r4[0x17] = 0;
  FUN_0016a450();
  puVar8 = *(undefined4 **)(unaff_r8 + 0x1b4);
  iVar7 = DAT_0135f5f8 + 1;
  DAT_0135f5f8 = iVar7;
  unaff_r4[3] = in_stack_00000074;
  unaff_r4[4] = in_stack_00000078;
  unaff_r4[5] = in_stack_0000007c;
  unaff_r4[6] = in_stack_00000080;
  *(undefined1 *)(unaff_r4 + 7) = in_stack_00000084;
  puVar4 = puVar14;
  if (puVar8 == (undefined4 *)0x0) {
LAB_001d60a4:
    puVar8 = operator_new(0x18);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[4] = iVar7;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[5] = 0;
    }
    if (puVar14 == puVar4) {
      if ((*(int *)(unaff_r8 + 0x1c0) != 0) &&
         (puVar4 = *(undefined4 **)(unaff_r8 + 0x1bc), (int)puVar4[4] < (int)puVar8[4])) {
LAB_001d62f4:
LAB_001d62f8:
        if (puVar14 == puVar4) goto LAB_001d6148;
        iVar10 = puVar8[4];
        goto LAB_001d6304;
      }
LAB_001d63d4:
      FUN_001cffa4();
      puVar9 = in_stack_00000098;
      puVar4 = in_stack_0000009c;
      if (in_stack_0000009c != (undefined4 *)0x0) goto LAB_001d6140;
      puVar4 = in_stack_00000098;
LAB_001d63f0:
      operator_delete(puVar8);
    }
    else {
      iVar10 = puVar8[4];
      if (iVar10 < (int)puVar4[4]) {
        puVar9 = puVar4;
        if (puVar4 != *(undefined4 **)(unaff_r8 + 0x1b8)) {
          puVar4 = (undefined4 *)thunk_FUN_010f4534(puVar4);
          if (iVar10 <= (int)puVar4[4]) goto LAB_001d63d4;
          if (puVar4[3] == 0) goto LAB_001d62f4;
        }
LAB_001d613c:
        puVar4 = puVar9;
LAB_001d6140:
        if (puVar9 == (undefined4 *)0x0) goto LAB_001d62f8;
LAB_001d6148:
        bVar1 = true;
      }
      else {
        if (iVar10 <= (int)puVar4[4]) goto LAB_001d63f0;
        if (puVar4 != *(undefined4 **)(unaff_r8 + 0x1bc)) {
          puVar9 = (undefined4 *)FUN_010f45b0(puVar4);
          if ((int)puVar9[4] <= iVar10) goto LAB_001d63d4;
          if (puVar4[3] != 0) goto LAB_001d613c;
        }
LAB_001d6304:
        bVar1 = iVar10 < (int)puVar4[4];
      }
      FUN_010f4698(bVar1,puVar8,puVar4,puVar14);
      *(int *)(unaff_r8 + 0x1c0) = *(int *)(unaff_r8 + 0x1c0) + 1;
      puVar4 = puVar8;
    }
  }
  else {
    do {
      if ((int)puVar8[4] < iVar7) {
        puVar9 = (undefined4 *)puVar8[3];
      }
      else {
        puVar9 = (undefined4 *)puVar8[2];
        puVar4 = puVar8;
      }
      puVar8 = puVar9;
    } while (puVar9 != (undefined4 *)0x0);
    if ((puVar14 == puVar4) || (iVar7 < (int)puVar4[4])) goto LAB_001d60a4;
  }
  iVar10 = in_stack_00000074;
  puVar4[5] = unaff_r4;
  uVar11 = in_stack_00000094[-3];
  if (uVar11 != 0) {
    if (5 < (int)uVar11) {
      if (uVar11 <= uVar11 - 5) {
                    /* WARNING: Subroutine does not return */
        FUN_01135d2c("basic_string::at");
      }
      if (*(char *)((int)in_stack_00000094 + (uVar11 - 5)) == '.') {
        if (DAT_0135f528 == (void *)0x0) {
          pvVar5 = operator_new(0x21c);
          FUN_001c4fbc();
          DAT_0135f528 = pvVar5;
        }
        uVar11 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
        if ((0 < (int)uVar11) && (unaff_r4[0x18] = uVar11 | 0x80000000, 0 < iVar10)) {
          if (DAT_0135f528 == (void *)0x0) {
            pvVar5 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar5;
          }
          iVar12 = (int)DAT_0135f528 + 0x1c8;
          iVar3 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4);
          if (iVar3 != iVar12) {
            *(int *)(*(int *)(iVar3 + 0x14) + 8) = iVar10;
          }
        }
        goto LAB_001d5b90;
      }
    }
    if (DAT_0135f528 == (void *)0x0) {
      pvVar5 = operator_new(0x21c);
      FUN_001c4fbc();
      DAT_0135f528 = pvVar5;
    }
    iVar3 = FUN_001d5a38(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
    if ((0 < iVar3) && (unaff_r4[0x18] = iVar3, 0 < iVar10)) {
      if (DAT_0135f528 == (void *)0x0) {
        pvVar5 = operator_new(0x21c);
        FUN_001c4fbc();
        DAT_0135f528 = pvVar5;
      }
      iVar12 = (int)DAT_0135f528 + 0x1b0;
      iVar3 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
      if (iVar3 != iVar12) {
        *(int *)(*(int *)(iVar3 + 0x14) + 0xc) = iVar10;
      }
    }
  }
LAB_001d5b90:
  FUN_0016a450(&uStack00000050);
  FUN_001a88b0();
  if (in_stack_00000094 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_0000008c != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  if (in_stack_00000038 != &DAT_0135eddc) {
    FUN_001b5b18();
  }
  return iVar7;
}

