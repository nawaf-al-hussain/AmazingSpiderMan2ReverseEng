// libtasm2.so swingfn_1b656c @ 0x1b656c

void swingfn_1b656c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar5;
  int unaff_r4;
  int *piVar6;
  int *unaff_r5;
  int unaff_r6;
  int *piVar7;
  undefined4 uVar8;
  
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  FUN_001b0ad4();
  piVar1 = *(int **)(unaff_r6 + 0xf8);
  *(int *)(unaff_r6 + 0xf8) = unaff_r4;
  uVar5 = extraout_r2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))();
    uVar5 = extraout_r2_00;
  }
  iVar2 = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
  uVar8 = 0xffffffff;
  piVar1 = *(int **)(iVar2 + 0xf8);
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar7 = (int *)(iVar2 + 0xd4);
  piVar6 = (int *)*piVar7;
  if (piVar6 == piVar7) {
    return;
  }
  do {
    if (piVar6 == (int *)0x0) {
      piVar3 = piRam000000f8;
      if (piRam000000f8 == (int *)0x0) {
        piVar3 = (int *)0x0;
        goto LAB_005027f0;
      }
LAB_005027ac:
      (**(code **)(*piVar3 + 0x10))(piVar3,piVar1,uVar5,*(code **)(*piVar3 + 0x10),uVar8,param_5);
    }
    else {
      piVar3 = (int *)piVar6[0x3d];
      if ((int *)piVar6[0x3d] != (int *)0x0) goto LAB_005027ac;
      piVar3 = piVar6 + -1;
LAB_005027f0:
      (**(code **)(*piVar1 + 8))(piVar1);
      piVar4 = (int *)piVar3[0x3e];
      piVar3[0x3e] = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))();
      }
    }
    if (piVar6 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar6 + -1;
    }
    FUN_00502788(piVar3);
    piVar6 = (int *)*piVar6;
    uVar5 = extraout_r2_01;
    if (piVar7 == piVar6) {
      return;
    }
  } while( true );
}

