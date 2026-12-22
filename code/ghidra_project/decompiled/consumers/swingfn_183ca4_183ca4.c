// libtasm2.so swingfn_183ca4 @ 0x183ca4

void swingfn_183ca4(void)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  void *__dest;
  void *__src;
  int *piVar7;
  size_t __n;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 unaff_r6;
  uint uVar11;
  int iVar12;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int iVar13;
  void *pvVar14;
  undefined4 uStack00000018;
  int *in_stack_0000001c;
  
  (**(code **)(*(int *)*unaff_r9 + 0xc))();
  FUN_004e8294();
  FUN_004e7bc4();
  iVar2 = FUN_004e2888();
  if ((iVar2 == 0x43434f44) && (puVar3 = (undefined *)FUN_004e2888(), puVar3 == &DAT_01332d29)) {
    iVar2 = FUN_004e2888();
    if (iVar2 != 0) {
      iVar13 = 0;
      piVar10 = unaff_r8 + 7;
      do {
        iVar12 = DAT_0135f244 + 1;
        DAT_0135f244 = iVar12;
        puVar4 = operator_new(0x74);
        iVar8 = unaff_r8[0xd];
        *puVar4 = 0;
        puVar4[0x16] = iVar8;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xb] = 0;
        puVar4[0xc] = &DAT_7f7fffff;
        puVar4[0xd] = &DAT_7f7fffff;
        puVar4[0xe] = &DAT_7f7fffff;
        puVar4[0xf] = 0xff7fffff;
        puVar4[0x10] = 0xff7fffff;
        puVar4[0x11] = 0xff7fffff;
        *(undefined1 *)(puVar4 + 0x15) = 0;
        puVar4[0x18] = 0;
        puVar4[0x19] = 0;
        puVar4[0x1a] = 0;
        puVar4[0x1b] = 0;
        puVar4[0x1c] = 0;
        *(undefined1 *)((int)puVar4 + 0x55) = 1;
        puVar4[0x17] = 0xffffffff;
        puVar4[0x13] = 0xbf800000;
        FUN_00183b10(puVar4,iVar12,unaff_r6);
        puVar9 = (undefined4 *)unaff_r8[1];
        if (puVar9 == (undefined4 *)unaff_r8[2]) {
          uVar11 = (int)puVar9 - *unaff_r8 >> 2;
          if (uVar11 == 0) {
            uVar11 = 4;
          }
          else if ((uVar11 * 2 < uVar11) || (0x3fffffff < uVar11 * 2)) {
            uVar11 = 0xfffffffc;
          }
          else {
            uVar11 = uVar11 << 3;
          }
          __dest = operator_new(uVar11);
          __src = (void *)*unaff_r8;
          iVar8 = unaff_r8[1] - (int)__src >> 2;
          __n = iVar8 * 4;
          pvVar14 = (void *)0x0;
          if ((void *)((int)__dest + __n) != (void *)0x0) {
            *(undefined4 **)((int)__dest + iVar8 * 4) = puVar4;
            __src = (void *)*unaff_r8;
            iVar8 = unaff_r8[1] - (int)__src >> 2;
            __n = iVar8 * 4;
            pvVar14 = (void *)((int)__dest + __n);
          }
          if (iVar8 != 0) {
            __dest = memmove(__dest,__src,__n);
            __src = (void *)*unaff_r8;
          }
          if (__src != (void *)0x0) {
            operator_delete(__src);
          }
          *unaff_r8 = (int)__dest;
          unaff_r8[1] = (int)pvVar14 + 4;
          unaff_r8[2] = (int)__dest + uVar11;
        }
        else {
          iVar8 = 0;
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = puVar4;
            iVar8 = unaff_r8[1];
          }
          unaff_r8[1] = iVar8 + 4;
        }
        piVar6 = (int *)unaff_r8[8];
        piVar5 = piVar10;
        if ((int *)unaff_r8[8] == (int *)0x0) {
LAB_00183e6c:
          piVar7 = operator_new(0x18);
          if (piVar7 != (int *)0x0) {
            *piVar7 = 0;
            piVar7[1] = 0;
            piVar7[2] = 0;
            piVar7[3] = 0;
            piVar7[4] = iVar12;
            piVar7[5] = 0;
          }
          if (piVar10 == piVar5) {
            if ((unaff_r8[0xb] != 0) &&
               (piVar5 = (int *)unaff_r8[10], ((int *)unaff_r8[10])[4] < piVar7[4])) {
LAB_00184128:
              if (piVar10 == piVar5) goto LAB_00183f08;
              iVar8 = piVar7[4];
              goto LAB_00184020;
            }
LAB_00184054:
            FUN_0017b780(&uStack00000018,unaff_r8 + 6,piVar7 + 4);
            piVar5 = in_stack_0000001c;
            piVar6 = uStack00000018;
            if (in_stack_0000001c != (int *)0x0) goto LAB_00183f00;
LAB_00184078:
            operator_delete(piVar7);
          }
          else {
            iVar8 = piVar7[4];
            if (iVar8 < piVar5[4]) {
              piVar6 = piVar5;
              if (piVar5 != (int *)unaff_r8[9]) {
                piVar5 = (int *)thunk_FUN_010f4534(piVar5);
                if (iVar8 <= piVar5[4]) goto LAB_00184054;
                if (piVar5[3] == 0) goto LAB_00184128;
              }
LAB_00183efc:
              piVar5 = piVar6;
LAB_00183f00:
              if (piVar6 == (int *)0x0) goto LAB_00184128;
LAB_00183f08:
              bVar1 = true;
            }
            else {
              piVar6 = piVar5;
              if (iVar8 <= piVar5[4]) goto LAB_00184078;
              if (piVar5 != (int *)unaff_r8[10]) {
                piVar6 = (int *)FUN_010f45b0(piVar5);
                if (piVar6[4] <= iVar8) goto LAB_00184054;
                if (piVar5[3] != 0) goto LAB_00183efc;
              }
LAB_00184020:
              bVar1 = iVar8 < piVar5[4];
            }
            FUN_010f4698(bVar1,piVar7,piVar5,piVar10);
            unaff_r8[0xb] = unaff_r8[0xb] + 1;
            piVar6 = piVar7;
          }
        }
        else {
          do {
            if (piVar6[4] < iVar12) {
              piVar7 = (int *)piVar6[3];
            }
            else {
              piVar7 = (int *)piVar6[2];
              piVar5 = piVar6;
            }
            piVar6 = piVar7;
          } while (piVar7 != (int *)0x0);
          if ((piVar10 == piVar5) || (piVar6 = piVar5, iVar12 < piVar5[4])) goto LAB_00183e6c;
        }
        piVar6[5] = (int)puVar4;
        if (unaff_r8[0x13] != 0) {
          FUN_00182094(unaff_r8[0x13],puVar4 + 0x17);
        }
        iVar13 = iVar13 + 1;
      } while (iVar2 != iVar13);
    }
    piVar10 = (int *)*unaff_r9;
    *unaff_r9 = 0;
    if (piVar10 != (int *)0x0) {
      piVar5 = piVar10 + 1;
      DataMemoryBarrier(0xf);
      do {
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0xf);
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        (**(code **)(*piVar10 + 4))(piVar10);
      }
    }
    *(undefined1 *)(unaff_r8 + 0xe) = 1;
    FUN_004e1f08(unaff_r6);
  }
  else {
    FUN_004e1f08();
  }
  return;
}

