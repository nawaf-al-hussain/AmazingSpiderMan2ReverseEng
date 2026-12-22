// libtasm2.so swingfn_144160 @ 0x144160

void swingfn_144160(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint unaff_r5;
  int unaff_r10;
  undefined4 *puVar10;
  undefined4 *puStack00000018;
  int in_stack_00000020;
  uint uStack0000002c;
  int in_stack_00000030;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000050;
  undefined4 uStack00000058;
  int in_stack_0000005c;
  undefined4 uStack00000060;
  undefined1 *in_stack_00000064;
  undefined4 uStack00000068;
  undefined4 uStack0000006c;
  
  while( true ) {
    uVar2 = FUN_00d9a980(param_1,param_2);
    FUN_00d9b548(&uStack00000050,uVar2);
    for (; uVar5 = FUN_00d9a748(uVar2), unaff_r5 < uVar5; unaff_r5 = unaff_r5 + 1) {
      FUN_00d9a81c(uVar2,unaff_r5);
      FUN_00d9a2bc();
      uStack00000060 = &DAT_013c79c0;
      in_stack_00000064 = &DAT_013c79c0;
      FUN_00117498();
      uStack00000068 = 0x40000000;
      uStack0000006c = &DAT_013c79c0;
      uStack00000068 = FUN_00112744(&uStack00000060);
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
        puVar10 = *(undefined4 **)(unaff_r10 + 0x54);
        iVar4 = (int)puVar10 - (int)puVar8 >> 3;
        if (puVar3 + iVar4 * 2 != (undefined4 *)0x0) {
          puVar3[iVar4 * 2] = uStack00000068;
          FUN_011384b8(puVar3 + iVar4 * 2 + 1,&uStack0000006c);
          puVar10 = *(undefined4 **)(unaff_r10 + 0x54);
          puVar8 = *(undefined4 **)(unaff_r10 + 0x50);
        }
        if (puVar8 != puVar10) {
          puVar6 = puVar3;
          puVar7 = puVar8;
          do {
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar7;
              puVar6[1] = puVar7[1];
              puVar7[1] = &DAT_013c79c0;
            }
            puVar7 = puVar7 + 2;
            puVar6 = puVar6 + 2;
          } while (puVar7 != puVar10);
          puStack00000018 =
               (undefined4 *)((int)puVar3 + ((int)puVar10 - (int)(puVar8 + 2) & 0xfffffff8U) + 0x10)
          ;
          do {
            HintPreloadData(puVar8 + 0xd);
            puVar6 = (undefined4 *)(puVar8[1] + -0xc);
            if (puVar6 != &DAT_013c79b4) {
              piVar9 = (int *)(puVar8[1] + -4);
              DataMemoryBarrier(0xf);
              do {
                iVar4 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar4 + -1;
              DataMemoryBarrier(0xf);
              if (iVar4 < 1) {
                operator_delete(puVar6);
              }
            }
            puVar8 = puVar8 + 2;
          } while (puVar8 != puVar10);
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
        iVar4 = 0;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uStack00000068;
          FUN_011384b8(puVar3 + 1,&uStack0000006c);
          iVar4 = *(int *)(unaff_r10 + 0x54);
        }
        *(int *)(unaff_r10 + 0x54) = iVar4 + 8;
      }
      if ((undefined4 *)(uStack0000006c + -0xc) != &DAT_013c79b4) {
        piVar9 = (int *)(uStack0000006c + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 < 1) {
          operator_delete(uStack0000006c + -0xc);
        }
      }
      if ((undefined4 *)(in_stack_00000064 + -0xc) != &DAT_013c79b4) {
        piVar9 = (int *)(in_stack_00000064 + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 < 1) {
          operator_delete(in_stack_00000064 + -0xc);
        }
      }
      if ((undefined4 *)(uStack00000060 + -0xc) != &DAT_013c79b4) {
        piVar9 = (int *)(uStack00000060 + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 < 1) {
          operator_delete(uStack00000060 + -0xc);
        }
      }
      if ((undefined4 *)(in_stack_0000005c + -0xc) != &DAT_013c79b4) {
        piVar9 = (int *)(in_stack_0000005c + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar4 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar4 + -1;
        DataMemoryBarrier(0xf);
        if (iVar4 < 1) {
          operator_delete((undefined4 *)(in_stack_0000005c + -0xc));
        }
      }
    }
    in_stack_00000020 = in_stack_00000020 + 0x18;
    FUN_011372fc(uStack00000050 + -0xc,&uStack00000068);
    FUN_011372fc(uStack00000058 + -0xc,&uStack00000068);
    if (in_stack_00000020 == *(int *)(in_stack_00000030 + 0x50)) break;
    param_1 = FUN_00c8d6ec(in_stack_00000020);
    unaff_r5 = 0;
    FUN_00d9b548(&uStack00000058,param_1);
    param_2 = in_stack_0000003c;
  }
  return;
}

