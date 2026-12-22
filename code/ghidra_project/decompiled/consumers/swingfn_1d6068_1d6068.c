// libtasm2.so swingfn_1d6068 @ 0x1d6068

void swingfn_1d6068(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  bool in_ZR;
  undefined4 in_stack_00000024;
  undefined4 *in_stack_00000038;
  undefined1 uStack00000050;
  undefined4 in_stack_00000060;
  int in_stack_00000074;
  undefined4 *in_stack_0000008c;
  undefined4 *in_stack_00000094;
  undefined4 *in_stack_00000098;
  undefined4 *in_stack_0000009c;
  
  *(undefined4 *)(unaff_r4 + 0x18) = param_1;
  *(undefined1 *)(unaff_r4 + 0x1c) = param_2;
  if (in_ZR) {
LAB_001d60a4:
    puVar5 = operator_new(0x18);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[4] = unaff_r6;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[5] = 0;
    }
    if (unaff_r7 == unaff_r11) {
      if ((*(int *)(unaff_r8 + 0x1c0) != 0) &&
         (puVar3 = *(undefined4 **)(unaff_r8 + 0x1bc), (int)puVar3[4] < (int)puVar5[4])) {
LAB_001d62f4:
        unaff_r11 = puVar3;
LAB_001d62f8:
        if (unaff_r7 == unaff_r11) goto LAB_001d6148;
        iVar6 = puVar5[4];
        goto LAB_001d6304;
      }
LAB_001d63d4:
      FUN_001cffa4();
      puVar2 = in_stack_00000098;
      unaff_r11 = in_stack_0000009c;
      if (in_stack_0000009c != (undefined4 *)0x0) goto LAB_001d6140;
      unaff_r11 = in_stack_00000098;
LAB_001d63f0:
      operator_delete(puVar5);
    }
    else {
      iVar6 = puVar5[4];
      if (iVar6 < (int)unaff_r11[4]) {
        puVar2 = unaff_r11;
        if (unaff_r11 != *(undefined4 **)(unaff_r8 + 0x1b8)) {
          puVar3 = (undefined4 *)thunk_FUN_010f4534(unaff_r11);
          if (iVar6 <= (int)puVar3[4]) goto LAB_001d63d4;
          if (puVar3[3] == 0) goto LAB_001d62f4;
        }
LAB_001d613c:
        unaff_r11 = puVar2;
LAB_001d6140:
        if (puVar2 == (undefined4 *)0x0) goto LAB_001d62f8;
LAB_001d6148:
        bVar1 = true;
      }
      else {
        if (iVar6 <= (int)unaff_r11[4]) goto LAB_001d63f0;
        if (unaff_r11 != *(undefined4 **)(unaff_r8 + 0x1bc)) {
          puVar2 = (undefined4 *)FUN_010f45b0(unaff_r11);
          if ((int)puVar2[4] <= iVar6) goto LAB_001d63d4;
          if (unaff_r11[3] != 0) goto LAB_001d613c;
        }
LAB_001d6304:
        bVar1 = iVar6 < (int)unaff_r11[4];
      }
      FUN_010f4698(bVar1,puVar5,unaff_r11);
      *(int *)(unaff_r8 + 0x1c0) = *(int *)(unaff_r8 + 0x1c0) + 1;
      unaff_r11 = puVar5;
    }
    unaff_r10 = in_stack_00000074;
  }
  else {
    do {
      if ((int)param_4[4] < unaff_r6) {
        puVar5 = (undefined4 *)param_4[3];
      }
      else {
        puVar5 = (undefined4 *)param_4[2];
        unaff_r11 = param_4;
      }
      param_4 = puVar5;
    } while (puVar5 != (undefined4 *)0x0);
    if ((unaff_r7 == unaff_r11) || (unaff_r6 < (int)unaff_r11[4])) goto LAB_001d60a4;
  }
  unaff_r11[5] = unaff_r4;
  uVar7 = in_stack_00000094[-3];
  if (uVar7 != 0) {
    if (5 < (int)uVar7) {
      if (uVar7 <= uVar7 - 5) {
                    /* WARNING: Subroutine does not return */
        FUN_01135d2c("basic_string::at");
      }
      if (*(char *)((int)in_stack_00000094 + (uVar7 - 5)) == '.') {
        if (DAT_0135f528 == (void *)0x0) {
          pvVar4 = operator_new(0x21c);
          FUN_001c4fbc();
          DAT_0135f528 = pvVar4;
        }
        uVar7 = FUN_001d6544(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
        if ((0 < (int)uVar7) && (*(uint *)(unaff_r4 + 0x60) = uVar7 | 0x80000000, 0 < unaff_r10)) {
          if (DAT_0135f528 == (void *)0x0) {
            pvVar4 = operator_new(0x21c);
            FUN_001c4fbc();
            DAT_0135f528 = pvVar4;
          }
          iVar8 = (int)DAT_0135f528 + 0x1c8;
          iVar6 = FUN_001c9da0((int)DAT_0135f528 + 0x1c4);
          if (iVar6 != iVar8) {
            *(int *)(*(int *)(iVar6 + 0x14) + 8) = unaff_r10;
          }
        }
        goto LAB_001d5b90;
      }
    }
    if (DAT_0135f528 == (void *)0x0) {
      pvVar4 = operator_new(0x21c);
      FUN_001c4fbc();
      DAT_0135f528 = pvVar4;
    }
    iVar6 = FUN_001d5a38(DAT_0135f528,in_stack_00000094,in_stack_00000024,1);
    if ((0 < iVar6) && (*(int *)(unaff_r4 + 0x60) = iVar6, 0 < unaff_r10)) {
      if (DAT_0135f528 == (void *)0x0) {
        pvVar4 = operator_new(0x21c);
        FUN_001c4fbc();
        DAT_0135f528 = pvVar4;
      }
      iVar8 = (int)DAT_0135f528 + 0x1b0;
      iVar6 = FUN_001c9d4c((int)DAT_0135f528 + 0x1ac);
      if (iVar6 != iVar8) {
        *(int *)(*(int *)(iVar6 + 0x14) + 0xc) = unaff_r10;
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
  return;
}

