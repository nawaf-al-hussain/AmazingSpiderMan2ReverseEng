// libtasm2.so swingfn_1be53c @ 0x1be53c

undefined4 swingfn_1be53c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r8;
  int iVar7;
  int unaff_r9;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  
  do {
    do {
      do {
        iVar7 = unaff_r8;
        unaff_r8 = iVar7 + 1;
        if (unaff_r8 == 8) {
          if ((*(uint *)(in_stack_00000000 + 0x30) & 1) == 0) {
            if (in_stack_00000008 != (undefined4 *)0x0) {
              *in_stack_00000008 = *(undefined4 *)(in_stack_00000000 + 0x28);
            }
            if (in_stack_0000000c != (undefined4 *)0x0) {
              *in_stack_0000000c = *(undefined4 *)(in_stack_00000000 + 0x2c);
            }
          }
          else {
            if (*(void **)(in_stack_00000000 + 0x28) != (void *)0x0) {
              operator_delete__(*(void **)(in_stack_00000000 + 0x28));
            }
            *(undefined4 *)(in_stack_00000000 + 0x28) = 0;
            *(undefined4 *)(in_stack_00000000 + 0x2c) = 0;
            if (in_stack_00000008 != (undefined4 *)0x0) {
              *in_stack_00000008 = 0;
            }
            if (in_stack_0000000c != (undefined4 *)0x0) {
              *in_stack_0000000c = 0;
            }
          }
          *(undefined4 *)(in_stack_00000000 + 4) = 0;
          *(undefined4 *)(in_stack_00000000 + 0x30) = 0;
          *(undefined4 *)(in_stack_00000014 + in_stack_00000010) = 0;
          *(undefined4 *)(in_stack_00000000 + 8) = 0;
          *(undefined4 *)(in_stack_00000000 + 0xc) = 0;
          *(undefined4 *)(in_stack_00000000 + 0x10) = 0;
          *(undefined4 *)(in_stack_00000000 + 0x14) = 0;
          *(undefined4 *)(in_stack_00000000 + 0x18) = 0;
          *(undefined4 *)(in_stack_00000000 + 0x1c) = 0;
          *(undefined4 *)(in_stack_00000000 + 0x20) = 0;
          *(undefined4 *)(in_stack_00000000 + 0x24) = 0;
          return 1;
        }
        piVar1 = (int *)FUN_001be320(in_stack_00000004,*(undefined4 *)(unaff_r9 + 8),
                                     *(undefined4 *)(unaff_r9 + 0xc),unaff_r8);
      } while (piVar1 == (int *)0x0);
      iVar9 = piVar1[1];
      iVar2 = *(int *)(iVar9 + 0x14);
    } while (iVar2 < 1);
    iVar8 = 0;
    iVar4 = piVar1[2] + 0xe0;
    do {
      HintPreloadData(iVar4);
      if (*(int *)(iVar4 + -0xe0) != -1) {
        iVar5 = piVar1[4];
        iVar2 = *(int *)(iVar4 + -0xe0);
        iVar10 = -1;
        do {
          while( true ) {
            iVar3 = iVar2;
            iVar6 = iVar5 + iVar3 * 0xc;
            if ((iVar7 + 5U & 7) != (uint)*(byte *)(iVar6 + 9)) break;
            iVar2 = *(int *)(iVar6 + 4);
            if (iVar10 == -1) {
              *(int *)(iVar4 + -0xe0) = iVar2;
            }
            else {
              *(int *)(iVar5 + iVar10 * 0xc + 4) = iVar2;
            }
            *(int *)(piVar1[4] + iVar3 * 0xc + 4) = *piVar1;
            *piVar1 = iVar3;
            if (iVar2 == -1) goto code_r0x001be528;
          }
          iVar2 = *(int *)(iVar6 + 4);
          iVar10 = iVar3;
        } while (*(int *)(iVar6 + 4) != -1);
code_r0x001be528:
        iVar2 = *(int *)(iVar9 + 0x14);
      }
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iVar8 < iVar2);
  } while( true );
}

