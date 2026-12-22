// libtasm2.so swingfn_1b4fbc @ 0x1b4fbc

void swingfn_1b4fbc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  char in_NG;
  char in_OV;
  
  while( true ) {
    if (in_NG == in_OV) {
      iVar2 = *(int *)(param_4 + 8);
      unaff_r4 = param_4;
    }
    else {
      iVar2 = *(int *)(param_4 + 0xc);
    }
    if (iVar2 == 0) break;
    in_OV = SBORROW4(*(int *)(iVar2 + 0x10),param_2);
    in_NG = *(int *)(iVar2 + 0x10) - param_2 < 0;
    param_4 = iVar2;
  }
  if (param_1 == unaff_r4) {
    return;
  }
  if (param_2 < *(int *)(unaff_r4 + 0x10)) {
    return;
  }
  piVar1 = *(int **)(*(int *)(unaff_r4 + 0x14) + 0x48);
  (**(code **)(*piVar1 + 0x10))(piVar1,param_3);
  return;
}

