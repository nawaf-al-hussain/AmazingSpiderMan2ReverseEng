// libtasm2.so swingfn_1a7c08 @ 0x1a7c08

void swingfn_1a7c08(uint param_1)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *unaff_r4;
  int *unaff_r6;
  undefined4 *puVar13;
  undefined4 *unaff_r10;
  int unaff_r11;
  int *piStack00000008;
  int in_stack_00000010;
  uint uStack00000014;
  int in_stack_00000018;
  undefined4 *in_stack_00000020;
  
code_r0x001a7c08:
  puVar13 = (undefined4 *)unaff_r4[1];
  if (puVar13 == (undefined4 *)unaff_r4[2]) goto LAB_001a7cec;
LAB_001a7c1c:
  if (puVar13 != (undefined4 *)0x0) {
    if ((int)in_stack_00000020[-1] < 0) {
      puVar6 = (undefined4 *)FUN_0018d5f4(in_stack_00000020 + -3,0);
      puVar8 = (undefined4 *)unaff_r4[1];
    }
    else {
      puVar8 = puVar13;
      if (in_stack_00000020 + -3 != unaff_r10) {
        piVar4 = in_stack_00000020 + -1;
        DataMemoryBarrier(0xf);
        do {
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0xf);
        puVar8 = (undefined4 *)unaff_r4[1];
      }
      puVar6 = in_stack_00000020;
    }
    *puVar13 = puVar6;
    puVar13 = puVar8;
  }
  unaff_r4[1] = (int)(puVar13 + 1);
  do {
    iVar9 = *unaff_r6;
    if (*(uint *)(iVar9 + -0xc) <= param_1) {
      if (in_stack_00000020 != &DAT_0135eddc) {
        FUN_0018d1c8();
      }
      return;
    }
    if (*(uint *)(iVar9 + -0xc) <= param_1 + 1) {
LAB_001a7bf4:
      param_1 = FUN_00192e3c();
      goto code_r0x001a7c08;
    }
    if ((-1 < *(int *)(iVar9 + -4)) && (iVar9 + -0xc != in_stack_00000010)) {
      if (*(int *)(iVar9 + -4) != 0) {
        FUN_00170748();
        iVar9 = *unaff_r6;
      }
      *(undefined4 *)(iVar9 + -4) = 0xffffffff;
    }
    if (*(char *)(iVar9 + param_1 + 1) != '\"') goto LAB_001a7bf4;
    param_1 = FUN_001a79ec();
    puVar13 = (undefined4 *)unaff_r4[1];
    if (puVar13 != (undefined4 *)unaff_r4[2]) goto LAB_001a7c1c;
LAB_001a7cec:
    uStack00000014 = (int)puVar13 - *unaff_r4 >> 2;
    if (uStack00000014 == 0) {
      uStack00000014 = 4;
    }
    else if (uStack00000014 * 2 < uStack00000014) {
      uStack00000014 = 0xfffffffc;
    }
    else if (uStack00000014 * 2 < 0x40000000) {
      uStack00000014 = uStack00000014 << 3;
    }
    else {
      uStack00000014 = 0xfffffffc;
    }
    piVar3 = operator_new(uStack00000014);
    piVar10 = (int *)unaff_r4[1];
    piVar4 = (int *)*unaff_r4;
    iVar9 = (int)piVar10 - (int)piVar4 >> 2;
    piStack00000008 = piVar3 + 1;
    if (piVar3 + iVar9 != (int *)0x0) {
      iVar5 = FUN_001910c0(in_stack_00000020 + -3);
      piVar3[iVar9] = iVar5;
      piVar4 = (int *)*unaff_r4;
      piVar10 = (int *)unaff_r4[1];
    }
    if (piVar4 != piVar10) {
      uVar1 = (uint)((int)piVar10 - (int)(piVar4 + 1)) >> 2;
      piVar7 = piVar3;
      piVar11 = piVar4 + 1;
      do {
        piVar12 = piVar11 + 1;
        if (piVar7 != (int *)0x0) {
          *piVar7 = piVar11[-1];
          piVar11[-1] = in_stack_00000018;
        }
        piVar7 = piVar7 + 1;
        piVar11 = piVar12;
      } while (piVar12 != piVar4 + uVar1 + 2);
      piStack00000008 = piVar3 + uVar1 + 2;
      do {
        piVar7 = piVar4 + 1;
        if (*piVar4 + -0xc != unaff_r11) {
          FUN_0018d1c8();
        }
        piVar4 = piVar7;
      } while (piVar10 != piVar7);
      piVar4 = (int *)*unaff_r4;
    }
    if (piVar4 != (int *)0x0) {
      operator_delete(piVar4);
    }
    *unaff_r4 = (int)piVar3;
    unaff_r4[2] = (int)piVar3 + uStack00000014;
    unaff_r4[1] = (int)piStack00000008;
  } while( true );
}

