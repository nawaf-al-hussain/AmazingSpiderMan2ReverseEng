// libtasm2.so swingfn_191510 @ 0x191510

void swingfn_191510(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int *piVar2;
  bool in_ZR;
  
  *param_1 = param_3;
  if ((!in_ZR) && (iVar1 = unaff_r5[1], unaff_r5[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*unaff_r5 + 8))();
    iVar1 = unaff_r5[2];
    unaff_r5[2] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)(*unaff_r5 + 0xc))();
    }
  }
  if (*(undefined4 **)(unaff_r4 + 0xc) != &DAT_0135eddc) {
    FUN_0018d1c8();
  }
  piVar2 = *(int **)(unaff_r4 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    iVar1 = piVar2[2];
    piVar2[2] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)(*piVar2 + 0xc))(piVar2);
      return;
    }
  }
  return;
}

