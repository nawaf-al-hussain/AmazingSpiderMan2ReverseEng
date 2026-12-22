// libtasm2.so swingfn_17642c @ 0x17642c

int * swingfn_17642c(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int iVar14;
  uint uVar15;
  int *unaff_r7;
  undefined4 unaff_r8;
  void *pvVar16;
  undefined4 *puVar17;
  code *pcVar18;
  code *unaff_r9;
  int iVar19;
  int iVar20;
  int in_r12;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined4 uStack0000001c;
  int *in_stack_00000028;
  uint uStack00000030;
  undefined1 uStack00000038;
  int *in_stack_00000040;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  
  do {
    uStack0000001c = param_2;
    (**(code **)(in_r12 + 0x48))(param_1);
    (**(code **)(*unaff_r6 + 0x28))(unaff_r6);
    (**(code **)(*unaff_r6 + 0x2c))(unaff_r6);
    (*unaff_r9)(&uStack0000004c);
    piVar11 = uStack0000004c;
    if (uStack0000004c == (int *)0x0) goto LAB_00175fb4;
    DataMemoryBarrier(0xf);
    piVar11 = (int *)((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc) + 4);
    do {
      bVar23 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar23);
    *piVar11 = *piVar11 + 1;
LAB_00175f94:
    piVar11 = uStack0000004c;
    DataMemoryBarrier(0xf);
    if (uStack0000004c != (int *)0x0) {
      FUN_001549ec((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc));
    }
LAB_00175fb4:
    FUN_001549ec((int)unaff_r6 + *(int *)(*unaff_r6 + -0xc));
    piVar13 = in_stack_00000040;
    if (piVar11 != (int *)0x0) {
      DataMemoryBarrier(0xf);
      piVar8 = (int *)((int)piVar11 + *(int *)(*piVar11 + -0xc) + 4);
      do {
        bVar23 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar23);
      *piVar8 = *piVar8 + 1;
      DataMemoryBarrier(0xf);
      puVar3 = operator_new(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        iVar9 = *piVar11;
        *puVar3 = unaff_r8;
        puVar3[1] = unaff_r8;
        iVar9 = *(int *)(iVar9 + -0xc);
        puVar3[2] = piVar11;
        DataMemoryBarrier(0xf);
        piVar8 = (int *)((int)piVar11 + iVar9 + 4);
        do {
          bVar23 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar23);
        *piVar8 = *piVar8 + 1;
        DataMemoryBarrier(0xf);
      }
      FUN_010f4d00(puVar3,piVar13 + 0x186);
      FUN_001549ec((int)piVar11 + *(int *)(*piVar11 + -0xc));
      FUN_001549ec((int)piVar11 + *(int *)(*piVar11 + -0xc));
    }
switchD_00175e98_default:
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == unaff_r7) {
      iVar10 = unaff_r4[0x16d];
      iVar19 = unaff_r4[0x48];
      iVar9 = unaff_r4[0x49];
      if (iVar10 == 0) {
        unaff_r5 = in_stack_00000040;
      }
      iVar7 = unaff_r4[0x13d];
      iVar14 = unaff_r4[0x140];
      in_stack_00000040[0x47] = unaff_r4[0x47];
      in_stack_00000040[0x48] = iVar19;
      in_stack_00000040[0x49] = iVar9;
      in_stack_00000040[0x13d] = iVar7;
      *(char *)(in_stack_00000040 + 0x140) = (char)iVar14;
      if (iVar10 != 0) {
        FUN_001669f0();
        FUN_00156124(in_stack_00000040[0x16d],unaff_r4[0x16d]);
        unaff_r5 = in_stack_00000040;
      }
      if (unaff_r4[0x16e] != 0) {
        FUN_00166a40(unaff_r5);
        FUN_00157dd8(in_stack_00000040[0x16e],unaff_r4[0x16e]);
        *(char *)(in_stack_00000040 + 0x19f) = (char)unaff_r4[0x19f];
        unaff_r5 = in_stack_00000040;
      }
      if (unaff_r4[0x16f] != 0) {
        FUN_00166a90(unaff_r5);
        FUN_001574a0(in_stack_00000040[0x16f],unaff_r4[0x16f]);
        unaff_r5 = in_stack_00000040;
      }
      unaff_r5[0x4a] = unaff_r4[0x4a];
      if (0 < unaff_r4[0x4a]) {
        piVar11 = unaff_r4 + 0xae;
        iVar9 = 0;
        do {
          (**(code **)(*unaff_r5 + 0x180))(unaff_r5,iVar9,piVar11[-99],piVar11[-0x62]);
          iVar7 = unaff_r4[0x4a];
          iVar14 = iVar9 + 1;
          iVar20 = *piVar11;
          iVar10 = piVar11[-1];
          iVar19 = piVar11[-2];
          in_stack_00000040[iVar9 * 6 + 0xab] = piVar11[-3];
          in_stack_00000040[iVar9 * 6 + 0xac] = iVar20;
          in_stack_00000040[iVar9 * 6 + 0xad] = iVar10;
          in_stack_00000040[iVar9 * 6 + 0xae] = iVar19;
          unaff_r5 = in_stack_00000040;
          piVar11 = piVar11 + 6;
          iVar9 = iVar14;
        } while (iVar14 < iVar7);
      }
      cVar1 = *(char *)((int)unaff_r4 + 0x633);
      *(char *)((int)unaff_r5 + 0x633) = cVar1;
      if (cVar1 == '\0') {
        uVar2 = *(undefined1 *)((int)unaff_r4 + 0x635);
        *(char *)(unaff_r5 + 0x18d) = (char)unaff_r4[0x18d];
        *(undefined1 *)((int)unaff_r5 + 0x635) = uVar2;
      }
      else {
        FUN_00167610(unaff_r5);
        uVar2 = *(undefined1 *)((int)unaff_r4 + 0x635);
        *(char *)(in_stack_00000040 + 0x18d) = (char)unaff_r4[0x18d];
        *(undefined1 *)((int)in_stack_00000040 + 0x635) = uVar2;
        unaff_r5 = in_stack_00000040;
        if (*(char *)((int)in_stack_00000040 + 0x633) != '\0') {
          FUN_00167610(in_stack_00000040);
          unaff_r5 = in_stack_00000040;
        }
      }
      piVar11 = (int *)unaff_r4[0x191];
      unaff_r5[0x18e] = unaff_r4[0x18e];
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)unaff_r5[0x191];
        unaff_r5[0x191] = 0;
        if (piVar11 != (int *)0x0) {
          iVar10 = *(int *)(*piVar11 + -0x10);
          DataMemoryBarrier(0xf);
          iVar9 = (int)piVar11 + iVar10;
          piVar13 = (int *)(iVar9 + 4);
          do {
            iVar19 = *piVar13;
            bVar23 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar23);
          *piVar13 = iVar19 + -1;
          DataMemoryBarrier(0xf);
          if (iVar19 + -1 == 0) {
            (**(code **)(*(int *)((int)piVar11 + iVar10) + 8))(iVar9);
            (**(code **)(*(int *)((int)piVar11 + iVar10) + 4))(iVar9);
          }
          unaff_r5 = in_stack_00000040;
        }
      }
      else {
        (**(code **)(*piVar11 + 0xe0))(&uStack00000048);
        iVar9 = uStack00000048;
        uStack00000048 = 0;
        uStack0000004c = (int *)unaff_r5[0x191];
        unaff_r5[0x191] = iVar9;
        FUN_0016a450(&uStack0000004c);
        FUN_0016a450(&uStack00000048);
        (**(code **)(*in_stack_00000040 + 0x68))(in_stack_00000040,in_stack_00000040 + 0x191);
        unaff_r5 = in_stack_00000040;
      }
      iVar9 = unaff_r4[0x194];
      if ((unaff_r4[0x195] - iVar9 >> 3) * -0x55555555 != 0) {
        iVar10 = 0;
        uVar15 = 0;
        do {
          puVar3 = (undefined4 *)unaff_r5[0x195];
          piVar11 = (int *)(iVar9 + iVar10);
          if (puVar3 == (undefined4 *)unaff_r5[0x196]) {
            iVar9 = (int)puVar3 - unaff_r5[0x194] >> 3;
            if (iVar9 * -0x55555555 == 0) {
              uStack00000030 = 0x18;
            }
            else if ((uint)(iVar9 * 0x55555556) < (uint)(iVar9 * -0x55555555)) {
              uStack00000030 = 0xfffffff0;
            }
            else if ((uint)(iVar9 * 0x55555556) < 0xaaaaaab) {
              uStack00000030 = iVar9 << 4;
            }
            else {
              uStack00000030 = 0xfffffff0;
            }
            pvVar5 = operator_new(uStack00000030);
            puVar3 = (undefined4 *)unaff_r5[0x194];
            iVar19 = (int)pvVar5 + 0x18;
            puVar6 = (undefined4 *)unaff_r5[0x195];
            iVar9 = (int)puVar6 - (int)puVar3 >> 3;
            pvVar16 = (void *)((int)pvVar5 + iVar9 * 8);
            if (pvVar16 != (void *)0x0) {
              uVar4 = FUN_00161718(*piVar11 + -0xc);
              iVar7 = piVar11[2];
              iVar14 = piVar11[1];
              *(undefined4 *)((int)pvVar5 + iVar9 * 8) = uVar4;
              iVar9 = piVar11[3];
              iVar21 = piVar11[4];
              iVar20 = piVar11[5];
              *(int *)((int)pvVar16 + 8) = iVar7;
              puVar6 = (undefined4 *)unaff_r5[0x195];
              puVar3 = (undefined4 *)unaff_r5[0x194];
              *(char *)((int)pvVar16 + 4) = (char)iVar14;
              *(int *)((int)pvVar16 + 0xc) = iVar9;
              *(int *)((int)pvVar16 + 0x10) = iVar21;
              *(int *)((int)pvVar16 + 0x14) = iVar20;
            }
            if (puVar3 != puVar6) {
              puVar17 = puVar3 + 6;
              uVar22 = ((uint)((int)puVar6 - (int)puVar17) >> 3) * 0xaaaaaab & 0x1fffffff;
              puVar12 = puVar17;
              do {
                if (iVar19 != 0x18) {
                  *(undefined4 *)(iVar19 + -0x18) = puVar12[-6];
                  puVar12[-6] = &DAT_0135eddc;
                  *(undefined1 *)(iVar19 + -0x14) = *(undefined1 *)(puVar12 + -5);
                  *(undefined4 *)(iVar19 + -0x10) = puVar12[-4];
                  *(undefined4 *)(iVar19 + -0xc) = puVar12[-3];
                  *(undefined4 *)(iVar19 + -8) = puVar12[-2];
                  *(undefined4 *)(iVar19 + -4) = puVar12[-1];
                }
                puVar12 = puVar12 + 6;
                iVar19 = iVar19 + 0x18;
              } while (puVar12 != puVar3 + uVar22 * 6 + 0xc);
              iVar19 = (int)pvVar5 + (uVar22 + 1) * 0x18 + 0x18;
              do {
                if ((undefined4 *)*puVar3 != &DAT_0135eddc) {
                  FUN_0015fe68();
                }
                bVar23 = puVar17 != puVar6;
                puVar3 = puVar17;
                puVar17 = puVar17 + 6;
              } while (bVar23);
              puVar3 = (undefined4 *)unaff_r5[0x194];
            }
            if (puVar3 != (undefined4 *)0x0) {
              operator_delete(puVar3);
            }
            unaff_r5[0x194] = (int)pvVar5;
            unaff_r5[0x195] = iVar19;
            unaff_r5[0x196] = (int)pvVar5 + uStack00000030;
            unaff_r5 = in_stack_00000040;
          }
          else {
            if (puVar3 == (undefined4 *)0x0) {
              iVar9 = 0;
              piVar11 = unaff_r5;
            }
            else {
              uVar4 = FUN_00161718(*piVar11 + -0xc);
              iVar9 = piVar11[1];
              iVar14 = piVar11[2];
              iVar7 = piVar11[3];
              *puVar3 = uVar4;
              *(char *)(puVar3 + 1) = (char)iVar9;
              iVar9 = piVar11[4];
              iVar19 = piVar11[5];
              puVar3[2] = iVar14;
              puVar3[3] = iVar7;
              puVar3[4] = iVar9;
              puVar3[5] = iVar19;
              iVar9 = unaff_r5[0x195];
              piVar11 = in_stack_00000040;
            }
            unaff_r5[0x195] = iVar9 + 0x18;
            unaff_r5 = piVar11;
          }
          iVar9 = unaff_r4[0x194];
          uVar15 = uVar15 + 1;
          iVar10 = iVar10 + 0x18;
        } while (uVar15 < (uint)((unaff_r4[0x195] - iVar9 >> 3) * -0x55555555));
      }
      iVar9 = *(int *)(*unaff_r5 + -0x10);
      *(undefined1 *)((int)unaff_r5 + 0x632) = *(undefined1 *)((int)unaff_r4 + 0x632);
      *in_stack_00000028 = (int)unaff_r5;
      DataMemoryBarrier(0xf);
      piVar11 = (int *)((int)unaff_r5 + iVar9 + 4);
      do {
        bVar23 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar23);
      *piVar11 = *piVar11 + 1;
      DataMemoryBarrier(0xf);
      FUN_0016a450(&uStack00000038);
      return in_stack_00000028;
    }
    uVar4 = (**(code **)(*(int *)unaff_r5[2] + 0x10))();
    switch(uVar4) {
    case 1:
      goto LAB_001764c0;
    case 2:
      unaff_r6 = (int *)unaff_r5[2];
      if (unaff_r6 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar11 = (int *)((int)unaff_r6 + *(int *)(*unaff_r6 + -0xc) + 4);
        do {
          bVar23 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar23);
        *piVar11 = *piVar11 + 1;
        DataMemoryBarrier(0xf);
      }
      pcVar18 = *(code **)(*unaff_r4 + 300);
      (**(code **)(*unaff_r6 + 0x40))(unaff_r6);
      (**(code **)(*unaff_r6 + 0x28))(unaff_r6);
      (**(code **)(*unaff_r6 + 0x2c))(unaff_r6);
      (*pcVar18)(&uStack0000004c);
      piVar11 = uStack0000004c;
      if (uStack0000004c == (int *)0x0) goto LAB_00175fb4;
      DataMemoryBarrier(0xf);
      piVar11 = (int *)((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc) + 4);
      do {
        bVar23 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar23);
      *piVar11 = *piVar11 + 1;
      goto LAB_00175f94;
    case 3:
      param_1 = (int *)unaff_r5[2];
      if (param_1 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar11 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
        do {
          bVar23 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar23);
        *piVar11 = *piVar11 + 1;
        DataMemoryBarrier(0xf);
      }
      unaff_r9 = *(code **)(*unaff_r4 + 0x130);
      (**(code **)(*param_1 + 0x4c))(param_1);
      param_2 = (**(code **)(*param_1 + 0x50))(param_1);
      in_r12 = *param_1;
      unaff_r6 = param_1;
      break;
    case 4:
      unaff_r6 = (int *)unaff_r5[2];
      if (unaff_r6 != (int *)0x0) {
        DataMemoryBarrier(0xf);
        piVar11 = (int *)((int)unaff_r6 + *(int *)(*unaff_r6 + -0xc) + 4);
        do {
          bVar23 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar23);
        *piVar11 = *piVar11 + 1;
        DataMemoryBarrier(0xf);
      }
      pcVar18 = *(code **)(*unaff_r4 + 0x134);
      (**(code **)(*unaff_r6 + 0x44))(unaff_r6);
      (**(code **)(*unaff_r6 + 0x48))(unaff_r6);
      (**(code **)(*unaff_r6 + 0x28))(unaff_r6);
      (**(code **)(*unaff_r6 + 0x2c))(unaff_r6);
      (*pcVar18)(&uStack0000004c);
      piVar11 = uStack0000004c;
      if (uStack0000004c != (int *)0x0) goto code_r0x00175f6c;
      goto LAB_00175fb4;
    default:
      goto switchD_00175e98_default;
    }
  } while( true );
code_r0x00175f6c:
  DataMemoryBarrier(0xf);
  piVar11 = (int *)((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc) + 4);
  do {
    bVar23 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar23);
  *piVar11 = *piVar11 + 1;
  goto LAB_00175f94;
LAB_001764c0:
  unaff_r6 = (int *)unaff_r5[2];
  if (unaff_r6 != (int *)0x0) {
    DataMemoryBarrier(0xf);
    piVar11 = (int *)((int)unaff_r6 + *(int *)(*unaff_r6 + -0xc) + 4);
    do {
      bVar23 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar23);
    *piVar11 = *piVar11 + 1;
    DataMemoryBarrier(0xf);
  }
  pcVar18 = *(code **)(*unaff_r4 + 0x128);
  (**(code **)(*unaff_r6 + 0x54))(unaff_r6);
  (**(code **)(*unaff_r6 + 0x58))(unaff_r6);
  uStack0000001c = (**(code **)(*unaff_r6 + 0x5c))(unaff_r6);
  (**(code **)(*unaff_r6 + 0x60))(unaff_r6);
  (**(code **)(*unaff_r6 + 100))(unaff_r6);
  (**(code **)(*unaff_r6 + 0x68))(unaff_r6);
  (*pcVar18)(&uStack0000004c);
  piVar11 = uStack0000004c;
  if (uStack0000004c == (int *)0x0) goto LAB_00175fb4;
  DataMemoryBarrier(0xf);
  piVar11 = (int *)((int)uStack0000004c + *(int *)(*uStack0000004c + -0xc) + 4);
  do {
    bVar23 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar23);
  *piVar11 = *piVar11 + 1;
  goto LAB_00175f94;
}

