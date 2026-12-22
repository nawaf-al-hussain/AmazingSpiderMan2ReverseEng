// libtasm2.so swingfn_176ab0 @ 0x176ab0

int * swingfn_176ab0(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 *puVar8;
  void *pvVar9;
  int *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 in_ZR;
  void *in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  undefined1 uStack00000038;
  int *in_stack_00000040;
  
  do {
    piVar3 = unaff_r8 + 6;
    if ((bool)in_ZR) {
      unaff_r8 = (int *)unaff_r5[0x194];
      do {
        if (unaff_r8 != (int *)0x0) {
          operator_delete(unaff_r8);
        }
        unaff_r5[0x194] = (int)in_stack_00000020;
        unaff_r5[0x195] = param_3;
        unaff_r5[0x196] = (int)in_stack_00000020 + in_stack_00000030;
        unaff_r5 = in_stack_00000040;
        while( true ) {
          unaff_r7 = unaff_r7 + 1;
          unaff_r6 = unaff_r6 + 0x18;
          if ((uint)((*(int *)(unaff_r4 + 0x654) - *(int *)(unaff_r4 + 0x650) >> 3) * -0x55555555)
              <= unaff_r7) {
            iVar6 = *(int *)(*unaff_r5 + -0x10);
            *(undefined1 *)((int)unaff_r5 + 0x632) = *(undefined1 *)(unaff_r4 + 0x632);
            *in_stack_00000028 = (int)unaff_r5;
            DataMemoryBarrier(0xf);
            piVar3 = (int *)((int)unaff_r5 + iVar6 + 4);
            do {
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + 1;
            DataMemoryBarrier(0xf);
            FUN_0016a450(&uStack00000038);
            return in_stack_00000028;
          }
          puVar8 = (undefined4 *)unaff_r5[0x195];
          piVar3 = (int *)(*(int *)(unaff_r4 + 0x650) + unaff_r6);
          if (puVar8 == (undefined4 *)unaff_r5[0x196]) break;
          if (puVar8 == (undefined4 *)0x0) {
            iVar6 = 0;
            piVar3 = unaff_r5;
          }
          else {
            uVar2 = FUN_00161718(*piVar3 + -0xc);
            iVar6 = piVar3[1];
            iVar5 = piVar3[2];
            iVar10 = piVar3[3];
            *puVar8 = uVar2;
            *(char *)(puVar8 + 1) = (char)iVar6;
            iVar6 = piVar3[4];
            iVar4 = piVar3[5];
            puVar8[2] = iVar5;
            puVar8[3] = iVar10;
            puVar8[4] = iVar6;
            puVar8[5] = iVar4;
            iVar6 = unaff_r5[0x195];
            piVar3 = in_stack_00000040;
          }
          unaff_r5[0x195] = iVar6 + 0x18;
          unaff_r5 = piVar3;
        }
        iVar6 = (int)puVar8 - unaff_r5[0x194] >> 3;
        if (iVar6 * -0x55555555 == 0) {
          in_stack_00000030 = 0x18;
        }
        else if ((uint)(iVar6 * 0x55555556) < (uint)(iVar6 * -0x55555555)) {
          in_stack_00000030 = 0xfffffff0;
        }
        else if (in_stack_0000002c < (uint)(iVar6 * 0x55555556)) {
          in_stack_00000030 = 0xfffffff0;
        }
        else {
          in_stack_00000030 = iVar6 << 4;
        }
        in_stack_00000020 = operator_new(in_stack_00000030);
        unaff_r8 = (int *)unaff_r5[0x194];
        param_3 = (int)in_stack_00000020 + 0x18;
        unaff_r10 = (int *)unaff_r5[0x195];
        iVar6 = (int)unaff_r10 - (int)unaff_r8 >> 3;
        pvVar9 = (void *)((int)in_stack_00000020 + iVar6 * 8);
        if (pvVar9 != (void *)0x0) {
          uVar2 = FUN_00161718(*piVar3 + -0xc);
          iVar5 = piVar3[2];
          iVar4 = piVar3[1];
          *(undefined4 *)((int)in_stack_00000020 + iVar6 * 8) = uVar2;
          iVar6 = piVar3[3];
          iVar11 = piVar3[4];
          iVar10 = piVar3[5];
          *(int *)((int)pvVar9 + 8) = iVar5;
          unaff_r10 = (int *)unaff_r5[0x195];
          unaff_r8 = (int *)unaff_r5[0x194];
          *(char *)((int)pvVar9 + 4) = (char)iVar4;
          *(int *)((int)pvVar9 + 0xc) = iVar6;
          *(int *)((int)pvVar9 + 0x10) = iVar11;
          *(int *)((int)pvVar9 + 0x14) = iVar10;
        }
      } while (unaff_r8 == unaff_r10);
      piVar3 = unaff_r8 + 6;
      uVar12 = in_stack_00000024 * ((uint)((int)unaff_r10 - (int)piVar3) >> 3) & 0x1fffffff;
      piVar7 = piVar3;
      do {
        if (param_3 != 0x18) {
          *(int *)(param_3 + -0x18) = piVar7[-6];
          piVar7[-6] = unaff_r9;
          *(char *)(param_3 + -0x14) = (char)piVar7[-5];
          *(int *)(param_3 + -0x10) = piVar7[-4];
          *(int *)(param_3 + -0xc) = piVar7[-3];
          *(int *)(param_3 + -8) = piVar7[-2];
          *(int *)(param_3 + -4) = piVar7[-1];
        }
        piVar7 = piVar7 + 6;
        param_3 = param_3 + 0x18;
      } while (piVar7 != unaff_r8 + uVar12 * 6 + 0xc);
      param_3 = (int)in_stack_00000020 + (uVar12 + 1) * 0x18 + 0x18;
    }
    if (*unaff_r8 + -0xc != unaff_r11) {
      FUN_0015fe68();
    }
    in_ZR = piVar3 == unaff_r10;
    unaff_r8 = piVar3;
  } while( true );
}

