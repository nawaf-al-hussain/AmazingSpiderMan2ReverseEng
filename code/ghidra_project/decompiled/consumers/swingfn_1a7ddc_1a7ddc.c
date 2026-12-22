// libtasm2.so swingfn_1a7ddc @ 0x1a7ddc

void swingfn_1a7ddc(void)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *in_r3;
  int *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  undefined4 *puVar10;
  int *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  int in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  undefined4 *in_stack_00000020;
  
code_r0x001a7ddc:
  if (unaff_r9 == in_r3) {
    in_r3 = (int *)*unaff_r4;
LAB_001a7de8:
    if (in_r3 != (int *)0x0) {
      operator_delete(in_r3);
    }
    *unaff_r4 = (int)in_stack_0000000c;
    unaff_r4[2] = (int)in_stack_0000000c + in_stack_00000014;
    unaff_r4[1] = (int)in_stack_00000008;
    do {
      iVar7 = *unaff_r6;
      if (*(uint *)(iVar7 + -0xc) <= unaff_r5) {
        if (in_stack_00000020 != &DAT_0135eddc) {
          FUN_0018d1c8();
        }
        return;
      }
      if (unaff_r5 + 1 < *(uint *)(iVar7 + -0xc)) {
        if ((-1 < *(int *)(iVar7 + -4)) && (iVar7 + -0xc != in_stack_00000010)) {
          if (*(int *)(iVar7 + -4) != 0) {
            FUN_00170748();
            iVar7 = *unaff_r6;
          }
          *(undefined4 *)(iVar7 + -4) = 0xffffffff;
        }
        if (*(char *)(iVar7 + unaff_r5 + 1) != '\"') goto LAB_001a7bf4;
        unaff_r5 = FUN_001a79ec();
        puVar10 = (undefined4 *)unaff_r4[1];
        if (puVar10 == (undefined4 *)unaff_r4[2]) goto LAB_001a7cec;
      }
      else {
LAB_001a7bf4:
        unaff_r5 = FUN_00192e3c();
        puVar10 = (undefined4 *)unaff_r4[1];
        if (puVar10 == (undefined4 *)unaff_r4[2]) goto LAB_001a7cec;
      }
      if (puVar10 != (undefined4 *)0x0) {
        if ((int)in_stack_00000020[-1] < 0) {
          puVar4 = (undefined4 *)FUN_0018d5f4(in_stack_00000020 + -3,0);
          puVar6 = (undefined4 *)unaff_r4[1];
        }
        else {
          puVar6 = puVar10;
          if (in_stack_00000020 + -3 != unaff_r10) {
            piVar5 = in_stack_00000020 + -1;
            DataMemoryBarrier(0xf);
            do {
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = *piVar5 + 1;
            DataMemoryBarrier(0xf);
            puVar6 = (undefined4 *)unaff_r4[1];
          }
          puVar4 = in_stack_00000020;
        }
        *puVar10 = puVar4;
        puVar10 = puVar6;
      }
      unaff_r4[1] = (int)(puVar10 + 1);
    } while( true );
  }
  goto LAB_001a7dcc;
LAB_001a7cec:
  in_stack_00000014 = (int)puVar10 - *unaff_r4 >> 2;
  if (in_stack_00000014 == 0) {
    in_stack_00000014 = 4;
  }
  else if (in_stack_00000014 * 2 < in_stack_00000014) {
    in_stack_00000014 = 0xfffffffc;
  }
  else if (in_stack_00000014 * 2 < 0x40000000) {
    in_stack_00000014 = in_stack_00000014 << 3;
  }
  else {
    in_stack_00000014 = 0xfffffffc;
  }
  in_stack_0000000c = operator_new(in_stack_00000014);
  unaff_r9 = (int *)unaff_r4[1];
  in_r3 = (int *)*unaff_r4;
  iVar7 = (int)unaff_r9 - (int)in_r3 >> 2;
  in_stack_00000008 = in_stack_0000000c + 1;
  if (in_stack_0000000c + iVar7 != (int *)0x0) {
    iVar3 = FUN_001910c0(in_stack_00000020 + -3);
    in_stack_0000000c[iVar7] = iVar3;
    in_r3 = (int *)*unaff_r4;
    unaff_r9 = (int *)unaff_r4[1];
  }
  if (in_r3 != unaff_r9) goto code_r0x001a7d6c;
  goto LAB_001a7de8;
code_r0x001a7d6c:
  uVar1 = (uint)((int)unaff_r9 - (int)(in_r3 + 1)) >> 2;
  piVar5 = in_stack_0000000c;
  piVar8 = in_r3 + 1;
  do {
    piVar9 = piVar8 + 1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = piVar8[-1];
      piVar8[-1] = in_stack_00000018;
    }
    piVar5 = piVar5 + 1;
    piVar8 = piVar9;
  } while (piVar9 != in_r3 + uVar1 + 2);
  in_stack_00000008 = in_stack_0000000c + uVar1 + 2;
LAB_001a7dcc:
  piVar5 = in_r3 + 1;
  iVar7 = *in_r3;
  in_r3 = piVar5;
  if (iVar7 + -0xc != unaff_r11) {
    FUN_0018d1c8();
  }
  goto code_r0x001a7ddc;
}

