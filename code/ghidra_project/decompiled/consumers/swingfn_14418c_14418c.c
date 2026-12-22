// libtasm2.so swingfn_14418c @ 0x14418c

void swingfn_14418c(undefined4 param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  char *unaff_r4;
  void *pvVar10;
  uint unaff_r5;
  int iVar11;
  undefined4 *unaff_r7;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar12;
  undefined4 *puStack00000018;
  int in_stack_00000020;
  uint uStack0000002c;
  int in_stack_00000030;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000050;
  undefined4 uStack00000058;
  int in_stack_0000005c;
  undefined4 uStack00000060;
  int in_stack_00000064;
  undefined4 uStack00000068;
  undefined4 uStack0000006c;
  
  do {
    FUN_00d9a81c(param_1,param_2);
    FUN_00d9a2bc();
    pvVar10 = *(void **)(&UNK_001441a4 + (int)unaff_r4);
    iVar11 = (int)pvVar10 + 0xc;
    uStack00000060 = iVar11;
    in_stack_00000064 = iVar11;
    FUN_00117498();
    uStack00000068 = 0x40000000;
    uStack0000006c = iVar11;
    uStack00000068 = FUN_00112744(unaff_r7);
    FUN_01138540(&uStack0000006c);
    puVar3 = *(undefined4 **)(unaff_r10 + 0x54);
    if (puVar3 == *(undefined4 **)(unaff_r10 + 0x58)) {
      uStack0000002c = (int)puVar3 - *(int *)(unaff_r10 + 0x50) >> 3;
      if (uStack0000002c == 0) {
        uStack0000002c = 8;
      }
      else if (uStack0000002c * 2 < uStack0000002c) {
        uStack0000002c = 0xfffffff8;
      }
      else if (uStack0000002c * 2 < 0x20000000) {
        uStack0000002c = uStack0000002c << 4;
      }
      else {
        uStack0000002c = 0xfffffff8;
      }
      puVar3 = operator_new(uStack0000002c);
      puVar8 = *(undefined4 **)(unaff_r10 + 0x50);
      puStack00000018 = puVar3 + 2;
      puVar12 = *(undefined4 **)(unaff_r10 + 0x54);
      iVar11 = (int)puVar12 - (int)puVar8 >> 3;
      if (puVar3 + iVar11 * 2 != (undefined4 *)0x0) {
        puVar3[iVar11 * 2] = uStack00000068;
        FUN_011384b8(puVar3 + iVar11 * 2 + 1,&uStack0000006c);
        puVar12 = *(undefined4 **)(unaff_r10 + 0x54);
        puVar8 = *(undefined4 **)(unaff_r10 + 0x50);
      }
      if (puVar8 != puVar12) {
        puVar5 = puVar3;
        puVar7 = puVar8;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar7;
            puVar5[1] = puVar7[1];
            puVar7[1] = (int)pvVar10 + 0xc;
          }
          puVar7 = puVar7 + 2;
          puVar5 = puVar5 + 2;
        } while (puVar7 != puVar12);
        puStack00000018 =
             (undefined4 *)((int)puVar3 + ((int)puVar12 - (int)(puVar8 + 2) & 0xfffffff8U) + 0x10);
        do {
          HintPreloadData(puVar8 + 0xd);
          pvVar6 = (void *)(puVar8[1] + -0xc);
          if (pvVar6 != pvVar10) {
            piVar9 = (int *)(puVar8[1] + -4);
            DataMemoryBarrier(0xf);
            do {
              iVar11 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar11 + -1;
            DataMemoryBarrier(0xf);
            if (iVar11 < 1) {
              operator_delete(pvVar6);
            }
          }
          puVar8 = puVar8 + 2;
        } while (puVar8 != puVar12);
        puVar8 = *(undefined4 **)(unaff_r10 + 0x50);
      }
      if (puVar8 != (undefined4 *)0x0) {
        operator_delete(puVar8);
      }
      *(undefined4 **)(unaff_r10 + 0x50) = puVar3;
      *(uint *)(unaff_r10 + 0x58) = (int)puVar3 + uStack0000002c;
      *(undefined4 **)(unaff_r10 + 0x54) = puStack00000018;
    }
    else {
      iVar11 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uStack00000068;
        FUN_011384b8(puVar3 + 1,&uStack0000006c);
        iVar11 = *(int *)(unaff_r10 + 0x54);
      }
      *(int *)(unaff_r10 + 0x54) = iVar11 + 8;
    }
    if ((void *)(uStack0000006c + -0xc) != pvVar10) {
      piVar9 = (int *)(uStack0000006c + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 < 1) {
        operator_delete((void *)(uStack0000006c + -0xc));
      }
    }
    if ((void *)(in_stack_00000064 + -0xc) != pvVar10) {
      piVar9 = (int *)(in_stack_00000064 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 < 1) {
        operator_delete((void *)(in_stack_00000064 + -0xc));
      }
    }
    if ((void *)(uStack00000060 + -0xc) != pvVar10) {
      piVar9 = (int *)(uStack00000060 + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 < 1) {
        operator_delete((void *)(uStack00000060 + -0xc));
      }
    }
    if ((void *)(in_stack_0000005c + -0xc) != pvVar10) {
      piVar9 = (int *)(in_stack_0000005c + -4);
      DataMemoryBarrier(0xf);
      do {
        iVar11 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar11 + -1;
      DataMemoryBarrier(0xf);
      if (iVar11 < 1) {
        operator_delete((void *)(in_stack_0000005c + -0xc));
      }
    }
    param_2 = unaff_r5 + 1;
    param_1 = unaff_r11;
    while (uVar4 = FUN_00d9a748(param_1), uVar4 <= param_2) {
      in_stack_00000020 = in_stack_00000020 + 0x18;
      FUN_011372fc(uStack00000050 + -0xc,&uStack00000068);
      FUN_011372fc(uStack00000058 + -0xc,&uStack00000068);
      if (in_stack_00000020 == *(int *)(in_stack_00000030 + 0x50)) {
        return;
      }
      uVar2 = FUN_00c8d6ec(in_stack_00000020);
      FUN_00d9b548(&uStack00000058,uVar2);
      param_1 = FUN_00d9a980(uVar2,in_stack_0000003c);
      FUN_00d9b548(&uStack00000050,param_1);
      unaff_r7 = &uStack00000060;
      param_2 = 0;
    }
    unaff_r4 = "invalid field";
    unaff_r5 = param_2;
    unaff_r11 = param_1;
  } while( true );
}

