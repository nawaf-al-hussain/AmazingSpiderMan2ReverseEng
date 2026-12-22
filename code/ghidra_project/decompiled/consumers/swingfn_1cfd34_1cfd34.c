// libtasm2.so swingfn_1cfd34 @ 0x1cfd34

undefined4 swingfn_1cfd34(void)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  void *unaff_r4;
  int unaff_r5;
  undefined4 *puVar7;
  int unaff_r6;
  int *piVar8;
  void *unaff_r7;
  void *unaff_r11;
  char in_NG;
  char in_OV;
  int *in_stack_00000004;
  int *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  void *in_stack_00000014;
  
  if (in_NG == in_OV) {
    iVar2 = FUN_001701c4();
    if (iVar2 < 0) {
      if (unaff_r4 != *(void **)(unaff_r6 + 0x1c)) {
        pvVar3 = (void *)FUN_010f45b0();
        iVar2 = FUN_001701c4();
        if (-1 < iVar2) goto LAB_001cfdc0;
        if (*(int *)((int)unaff_r4 + 0xc) != 0) {
          unaff_r4 = pvVar3;
          goto LAB_001cfdd8;
        }
      }
      if (unaff_r4 != (void *)0x0) goto LAB_001cff70;
    }
LAB_001cfd4c:
    if (*(int *)((int)unaff_r11 + 0x14) != 0) {
      FUN_001549ec();
    }
    if (*(undefined4 **)((int)unaff_r11 + 0x10) != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    operator_delete(unaff_r11);
    unaff_r11 = unaff_r4;
  }
  else {
    if (unaff_r4 == *(void **)(unaff_r6 + 0x18)) {
LAB_001cfdb8:
      pvVar3 = unaff_r4;
LAB_001cfdd8:
      if (pvVar3 == (void *)0x0) goto LAB_001cfd4c;
      if (unaff_r4 == (void *)0x0) goto LAB_001cff64;
LAB_001cfde8:
      uVar4 = 1;
    }
    else {
      pvVar3 = (void *)thunk_FUN_010f4534();
      iVar2 = FUN_001701c4((int)pvVar3 + 0x10);
      if (-1 < iVar2) {
LAB_001cfdc0:
        FUN_001cfadc(&uStack00000010,in_stack_0000000c);
        unaff_r4 = uStack00000010;
        pvVar3 = in_stack_00000014;
        goto LAB_001cfdd8;
      }
      if (*(int *)((int)pvVar3 + 0xc) != 0) goto LAB_001cfdb8;
LAB_001cff64:
      if (unaff_r7 == pvVar3) goto LAB_001cfde8;
LAB_001cff70:
      uVar4 = FUN_001701c4();
      uVar4 = uVar4 >> 0x1f;
    }
    FUN_010f4698(uVar4);
    *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + 1;
  }
  puVar7 = *(undefined4 **)((int)unaff_r11 + 0x14);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = operator_new(0x5c);
    FUN_007ce178(puVar7,unaff_r5 + 0x10,unaff_r5 + 0x1c);
    piVar8 = puVar7 + 1;
    puVar7[0x15] = *(undefined4 *)(unaff_r5 + 0xc);
    uVar5 = *(undefined4 *)(unaff_r5 + 0x28);
    *(undefined1 *)(puVar7 + 0x13) = 0;
    puVar7[0x14] = 0;
    *(undefined1 *)(puVar7 + 0x11) = 0;
    *puVar7 = &DAT_013034d8;
    puVar7[0x12] = 0;
    puVar7[0x16] = uVar5;
    DataMemoryBarrier(0xf);
    do {
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0xf);
    piVar8 = *(int **)((int)unaff_r11 + 0x14);
    *(undefined4 **)((int)unaff_r11 + 0x14) = puVar7;
    if (piVar8 != (int *)0x0) {
      piVar6 = piVar8 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        (**(code **)(*piVar8 + 4))(piVar8);
      }
      puVar7 = *(undefined4 **)((int)unaff_r11 + 0x14);
    }
    if (puVar7 == (undefined4 *)0x0) goto LAB_001cfca4;
  }
  piVar8 = puVar7 + 1;
  DataMemoryBarrier(0xf);
  do {
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = *piVar8 + 1;
  DataMemoryBarrier(0xf);
LAB_001cfca4:
  iVar2 = *in_stack_00000004;
  *in_stack_00000004 = (int)puVar7;
  if (iVar2 != 0) {
    FUN_001549ec();
  }
  *in_stack_00000008 = unaff_r5;
  return 1;
}

