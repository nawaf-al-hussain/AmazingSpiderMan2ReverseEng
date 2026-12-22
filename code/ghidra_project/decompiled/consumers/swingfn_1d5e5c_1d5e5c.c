// libtasm2.so swingfn_1d5e5c @ 0x1d5e5c

int swingfn_1d5e5c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r4;
  int iVar14;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar15;
  int unaff_r8;
  undefined4 unaff_r10;
  code *pcVar16;
  int in_r12;
  undefined8 in_d16;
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
  undefined4 uStack0000008c;
  int in_stack_00000090;
  undefined4 *in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  
  iVar9 = *(int *)(param_4 + 0x1d5e64);
  unaff_r4[8] = in_r12 + 0xc;
  unaff_r4[9] = param_2;
  unaff_r4[0xc] = iVar9 + 8;
  uVar6 = *(undefined4 *)(param_3 + 0x1d5e70);
  *(undefined1 *)(unaff_r4 + 10) = 1;
  *(undefined8 *)(unaff_r4 + 0xe) = in_d16;
  *unaff_r4 = (int)unaff_r7;
  unaff_r4[1] = (int)unaff_r7;
  *(char *)(unaff_r4 + 2) = (char)unaff_r7;
  unaff_r4[3] = (int)unaff_r7;
  unaff_r4[0x10] = (int)unaff_r7;
  unaff_r4[0x11] = (int)unaff_r7;
  unaff_r4[0x12] = (int)unaff_r7;
  unaff_r4[0x13] = (int)unaff_r7;
  unaff_r4[0x14] = (int)unaff_r7;
  unaff_r4[0x16] = (int)unaff_r7;
  unaff_r4[0x17] = (int)unaff_r7;
  unaff_r4[0x18] = (int)unaff_r7;
  FUN_005073f4(param_1,uVar6,in_stack_00000038);
  puVar2 = (undefined4 *)unaff_r4[1];
  *unaff_r4 = in_stack_00000098;
  unaff_r4[1] = in_stack_0000009c;
  if (puVar2 != unaff_r7) {
    FUN_00163938();
  }
  if (unaff_r7 != (undefined4 *)0x0) {
    FUN_00163938();
  }
  piVar3 = (int *)*unaff_r4;
  if (piVar3 == (int *)0x0) {
    iVar9 = -1;
    goto LAB_001d5b90;
  }
  if (uStack0000008c[-3] != 0) {
    FUN_00173628(unaff_r4 + 8,&uStack0000008c);
    if (0 < in_stack_00000090) {
      unaff_r4[9] = in_stack_00000090;
    }
    FUN_001b63fc();
    FUN_004edf00();
    FUN_00b934b4(unaff_r4 + 0xc);
    FUN_00b94214();
    piVar3 = (int *)*unaff_r4;
  }
  (**(code **)(*piVar3 + 0x28))();
  piVar3 = (int *)*unaff_r4;
  pcVar16 = *(code **)(*piVar3 + 0x20);
  FUN_001b63c4();
  FUN_0016abbc();
  (*pcVar16)(piVar3);
  FUN_0016a450();
  uStack00000050 = *(int **)(*unaff_r4 + 0xc);
  if (uStack00000050 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar3 = (int *)((int)uStack00000050 + *(int *)(*uStack00000050 + -0x10) + 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0xf);
  }
  puVar15 = (undefined4 *)(unaff_r8 + 0x1b0);
  (**(code **)(*uStack00000050 + 0xb8))(uStack00000050,in_stack_00000024);
  FUN_00770dd0(uStack00000050,1,0);
  uVar7 = *(undefined4 *)(unaff_r8 + 0x174);
  uVar6 = *(undefined4 *)(*unaff_r4 + 0xc);
  *(bool *)(unaff_r4 + 2) = in_stack_00000044 != 0;
  FUN_00155560(uVar6,uVar7);
  puVar8 = (undefined4 *)unaff_r4[0x17];
  iVar9 = *(int *)(*unaff_r4 + 0xc);
  *(undefined4 *)(iVar9 + 0x110) = in_stack_00000028;
  *(undefined4 *)(iVar9 + 0x118) = unaff_r10;
  *(undefined4 *)(iVar9 + 0x124) = unaff_r6;
  *(undefined4 *)(iVar9 + 0x114) = in_stack_00000034;
  *(undefined4 *)(iVar9 + 0x11c) = in_stack_00000030;
  *(undefined4 *)(iVar9 + 0x120) = in_stack_0000002c;
  unaff_r4[0x16] = 0;
  unaff_r4[0x17] = 0;
  FUN_0016a450();
  puVar10 = *(undefined4 **)(unaff_r8 + 0x1b4);
  iVar9 = DAT_0135f5f8 + 1;
  DAT_0135f5f8 = iVar9;
  unaff_r4[3] = in_stack_00000074;
  unaff_r4[4] = in_stack_00000078;
  unaff_r4[5] = in_stack_0000007c;
  unaff_r4[6] = in_stack_00000080;
  *(undefined1 *)(unaff_r4 + 7) = in_stack_00000084;
  puVar2 = puVar15;
  if (puVar10 == (undefined4 *)0x0) {
LAB_001d60a4:
    puVar10 = operator_new(0x18);
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[4] = iVar9;
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
      puVar10[5] = 0;
    }
    if (puVar15 == puVar2) {
      if ((*(int *)(unaff_r8 + 0x1c0) != 0) &&
         (puVar2 = *(undefined4 **)(unaff_r8 + 0x1bc), (int)puVar2[4] < (int)puVar10[4])) {
LAB_001d62f4:
LAB_001d62f8:
        if (puVar15 == puVar2) goto LAB_001d6148;
        iVar12 = puVar10[4];
        goto LAB_001d6304;
      }
LAB_001d63d4:
      FUN_001cffa4();
      if (unaff_r7 != (undefined4 *)0x0) goto LAB_001d6140;
      puVar2 = puVar8;
LAB_001d63f0:
      operator_delete(puVar10);
    }
    else {
      iVar12 = puVar10[4];
      if (iVar12 < (int)puVar2[4]) {
        puVar11 = puVar2;
        if (puVar2 != *(undefined4 **)(unaff_r8 + 0x1b8)) {
          puVar2 = (undefined4 *)thunk_FUN_010f4534(puVar2);
          if (iVar12 <= (int)puVar2[4]) goto LAB_001d63d4;
          if (puVar2[3] == 0) goto LAB_001d62f4;
        }
LAB_001d613c:
        puVar8 = puVar11;
        unaff_r7 = puVar8;
LAB_001d6140:
        puVar2 = unaff_r7;
        if (puVar8 == (undefined4 *)0x0) goto LAB_001d62f8;
LAB_001d6148:
        bVar1 = true;
      }
      else {
        if (iVar12 <= (int)puVar2[4]) goto LAB_001d63f0;
        if (puVar2 != *(undefined4 **)(unaff_r8 + 0x1bc)) {
          puVar11 = (undefined4 *)FUN_010f45b0(puVar2);
          if ((int)puVar11[4] <= iVar12) goto LAB_001d63d4;
          if (puVar2[3] != 0) goto LAB_001d613c;
        }
LAB_001d6304:
        bVar1 = iVar12 < (int)puVar2[4];
      }
      FUN_010f4698(bVar1,puVar10,puVar2,puVar15);
      *(int *)(unaff_r8 + 0x1c0) = *(int *)(unaff_r8 + 0x1c0) + 1;
      puVar2 = puVar10;
    }
  }
  else {
    do {
      if ((int)puVar10[4] < iVar9) {
        puVar11 = (undefined4 *)puVar10[3];
      }
      else {
        puVar11 = (undefined4 *)puVar10[2];
        puVar2 = puVar10;
      }
      puVar10 = puVar11;
    } while (puVar11 != (undefined4 *)0x0);
    if ((puVar15 == puVar2) || (iVar9 < (int)puVar2[4])) goto LAB_001d60a4;
  }
  iVar12 = in_stack_00000074;
  puVar2[5] = unaff_r4;
  uVar13 = in_stack_00000094[-3];
  if (uVar13 != 0) {
    if (5 < (int)uVar13) {
      if (uVar13 <= uVar13 - 5) {
                    /* WARNING: Subroutine does not return */
        FUN_01135d2c("basic_string::at");
      }
      if (*(char *)((int)in_stack_00000094 + (uVar13 - 5)) == '.') {
        if (DAT_0135f528 == (void *)0x0) {
          pvVar5 = operator_new(0x21c);
          FUN_001c4fbc();
          DAT_0135f528 = pvVar5;
        }
        uVar13 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
        if ((0 < (int)uVar13) && (unaff_r4[0x18] = uVar13 | 0x80000000, 0 < iVar12)) {
          if (DAT_0135f528 == (void *)0x0) {
            pvVar5 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar5;
          }
          iVar14 = (int)DAT_0135f528 + 0x1c8;
          iVar4 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4);
          if (iVar4 != iVar14) {
            *(int *)(*(int *)(iVar4 + 0x14) + 8) = iVar12;
          }
        }
        goto LAB_001d6184;
      }
    }
    if (DAT_0135f528 == (void *)0x0) {
      pvVar5 = operator_new(0x21c);
      FUN_001c4fbc();
      DAT_0135f528 = pvVar5;
    }
    iVar4 = FUN_001d5a38(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
    if ((0 < iVar4) && (unaff_r4[0x18] = iVar4, 0 < iVar12)) {
      if (DAT_0135f528 == (void *)0x0) {
        pvVar5 = operator_new(0x21c);
        FUN_001c4fbc();
        DAT_0135f528 = pvVar5;
      }
      iVar14 = (int)DAT_0135f528 + 0x1b0;
      iVar4 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
      if (iVar4 != iVar14) {
        *(int *)(*(int *)(iVar4 + 0x14) + 0xc) = iVar12;
      }
    }
  }
LAB_001d6184:
  FUN_0016a450(&uStack00000050);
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
  return iVar9;
}

