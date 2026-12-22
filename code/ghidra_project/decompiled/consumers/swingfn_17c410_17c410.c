// libtasm2.so swingfn_17c410 @ 0x17c410

void swingfn_17c410(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_r5;
  int *piVar10;
  int *piVar11;
  undefined4 in_stack_00000014;
  undefined4 *in_stack_00000030;
  undefined4 *in_stack_00000038;
  undefined4 *in_stack_00000040;
  undefined4 *in_stack_00000048;
  undefined4 uStack00000058;
  int *in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  int *in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  int *in_stack_00000080;
  int *in_stack_00000084;
  int *in_stack_00000088;
  
  unaff_r5[0x16f] = 0;
  iVar2 = FUN_004e2338();
  if (iVar2 == 1) {
    pvVar5 = operator_new(0xc);
    FUN_00156044();
    unaff_r5[0x16d] = (int)pvVar5;
    FUN_001566ac(pvVar5);
    iVar2 = FUN_004e2338();
  }
  else {
    iVar2 = FUN_004e2338();
  }
  if (iVar2 == 1) {
    pvVar5 = operator_new(0x1c);
    FUN_00157aa0();
    unaff_r5[0x16e] = (int)pvVar5;
    FUN_00158144(pvVar5);
    iVar2 = FUN_004e2338();
    *(bool *)(unaff_r5 + 0x19f) = iVar2 == 1;
  }
  iVar2 = FUN_004e2338();
  if (iVar2 == 1) {
    pvVar5 = operator_new(0xc);
    FUN_0015733c();
    unaff_r5[0x16f] = (int)pvVar5;
    FUN_001578e0(pvVar5);
  }
  piVar3 = (int *)unaff_r5[0x186];
  while (piVar3 != unaff_r5 + 0x186) {
    piVar10 = (int *)*piVar3;
    FUN_010f4d18(piVar3);
    piVar8 = (int *)piVar3[2];
    if (piVar8 != (int *)0x0) {
      FUN_001549ec((int)piVar8 + *(int *)(*piVar8 + -0xc));
    }
    operator_delete(piVar3);
    piVar3 = piVar10;
  }
  piVar3 = (int *)FUN_004e2888();
  if (0 < (int)piVar3) {
    piVar10 = (int *)0x0;
    piVar11 = (int *)0x0;
    piVar8 = piVar10;
    do {
      uVar4 = FUN_004e2888();
      switch(uVar4) {
      case 1:
        in_stack_00000080 = piVar11;
        in_stack_00000084 = piVar11;
        in_stack_00000088 = piVar11;
        (**(code **)(*unaff_r5 + 0x128))(in_stack_00000014);
        piVar7 = in_stack_00000070;
        if (in_stack_00000070 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar9 = (int *)((int)in_stack_00000070 + *(int *)(*in_stack_00000070 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = *piVar9 + 1;
          DataMemoryBarrier(0xf);
        }
        in_stack_00000060 = piVar10;
        FUN_0016c540();
        piVar9 = in_stack_00000070;
        break;
      case 2:
        in_stack_00000084 = (int *)0xbcf5c28f;
        in_stack_00000080 = piVar11;
        in_stack_00000088 = piVar11;
        (**(code **)(*unaff_r5 + 300))(in_stack_00000014);
        if (in_stack_00000070 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar7 = (int *)((int)in_stack_00000070 + *(int *)(*in_stack_00000070 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
          DataMemoryBarrier(0xf);
          piVar7 = in_stack_00000070;
          piVar9 = in_stack_00000070;
          break;
        }
        goto switchD_0017c4c8_default;
      case 3:
        in_stack_00000060 = (int *)0x40a00000;
        in_stack_00000064 = 0x40a00000;
        in_stack_00000068 = 0x40a00000;
        in_stack_00000070 = (int *)0x40a00000;
        in_stack_00000074 = 0x40a00000;
        in_stack_00000078 = 0x40a00000;
        in_stack_00000080 = piVar11;
        in_stack_00000084 = piVar11;
        in_stack_00000088 = piVar11;
        (**(code **)(*unaff_r5 + 0x130))(&uStack00000058);
        piVar7 = uStack00000058;
        if (uStack00000058 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar9 = (int *)((int)uStack00000058 + *(int *)(*uStack00000058 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = *piVar9 + 1;
          DataMemoryBarrier(0xf);
        }
        FUN_0016c540();
        piVar9 = uStack00000058;
        break;
      case 4:
        (**(code **)(*unaff_r5 + 0x134))();
        piVar7 = in_stack_00000080;
        if (in_stack_00000080 != (int *)0x0) {
          DataMemoryBarrier(0xf);
          piVar9 = (int *)((int)in_stack_00000080 + *(int *)(*in_stack_00000080 + -0xc) + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = *piVar9 + 1;
          DataMemoryBarrier(0xf);
        }
        in_stack_00000070 = piVar10;
        FUN_0016c540(in_stack_00000014);
        piVar9 = in_stack_00000080;
        break;
      default:
        goto switchD_0017c4c8_default;
      }
      if (piVar9 != (int *)0x0) {
        FUN_001549ec((int)piVar9 + *(int *)(*piVar9 + -0xc));
      }
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x30))(piVar7);
        DataMemoryBarrier(0xf);
        piVar9 = (int *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = *piVar9 + 1;
        DataMemoryBarrier(0xf);
        puVar6 = operator_new(0xc);
        if (puVar6 != (undefined4 *)0x0) {
          iVar2 = *piVar7;
          *puVar6 = 0;
          puVar6[1] = 0;
          iVar2 = *(int *)(iVar2 + -0xc);
          puVar6[2] = piVar7;
          DataMemoryBarrier(0xf);
          piVar9 = (int *)((int)piVar7 + iVar2 + 4);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = *piVar9 + 1;
          DataMemoryBarrier(0xf);
        }
        FUN_010f4d00(puVar6,unaff_r5 + 0x186);
        FUN_001549ec((int)piVar7 + *(int *)(*piVar7 + -0xc));
        FUN_001549ec((int)piVar7 + *(int *)(*piVar7 + -0xc));
      }
switchD_0017c4c8_default:
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar8 != piVar3);
  }
  if (*(int *)(DAT_0135f1cc + 0x10) < 0x20012) {
    if ((char)unaff_r5[0x140] == '\0') {
      puVar6 = (undefined4 *)unaff_r5[0x17b];
      uVar4 = 0x3f800000;
      *(undefined4 *)unaff_r5[0x174] = 0x3f800000;
      *puVar6 = 0x3f800000;
    }
    else {
      puVar6 = (undefined4 *)unaff_r5[0x17b];
      *(undefined4 *)unaff_r5[0x174] = 0;
      *puVar6 = 0;
      uVar4 = 0;
    }
    *(undefined4 *)unaff_r5[0x182] = uVar4;
  }
  else {
    FUN_0015a904(unaff_r5 + 0x170);
  }
  if (in_stack_00000048 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  if (in_stack_00000040 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  if (in_stack_00000038 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  if (in_stack_00000030 != &DAT_0135eddc) {
    FUN_0015fe68();
  }
  return;
}

