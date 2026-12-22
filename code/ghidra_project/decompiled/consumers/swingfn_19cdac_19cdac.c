// libtasm2.so swingfn_19cdac @ 0x19cdac

undefined4 swingfn_19cdac(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float in_s3;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  undefined4 in_s13;
  float in_s14;
  float in_s15;
  float unaff_s16;
  float unaff_s18;
  undefined4 uStack00000020;
  float in_stack_00000024;
  float fStack00000028;
  
  if (in_s3 <= in_s14) {
    iVar2 = 0;
    iVar3 = 1;
  }
  else {
    iVar2 = 4;
    iVar3 = 2;
    uStack00000020 = in_s12;
  }
  if (in_s3 <= ABS(in_s11)) {
    if (in_s3 <= in_s14) {
      uStack00000020 = unaff_s16;
      if (param_3 == 0) {
        if (param_1 == 0) {
          return 0;
        }
        uStack00000020 = unaff_s18;
      }
      goto LAB_0019ccec;
    }
  }
  else {
    *(undefined4 *)((int)&uStack00000020 + iVar2) = in_s13;
    if (iVar3 == 2) {
      fVar1 = in_stack_00000024;
      if (uStack00000020 < in_stack_00000024) {
        fVar1 = uStack00000020;
      }
      uStack00000020 = fVar1;
      goto LAB_0019ccec;
    }
  }
  if (param_3 + param_1 != 0) {
    if (param_3 == 0) {
      unaff_s16 = unaff_s18;
    }
    if (uStack00000020 < unaff_s16) {
      unaff_s16 = uStack00000020;
    }
    uStack00000020 = unaff_s16;
  }
LAB_0019ccec:
  in_stack_00000024 = in_s10 + uStack00000020 * in_s5;
  fStack00000028 = in_s6 + uStack00000020 * in_s15;
  uStack00000020 = in_s9 + uStack00000020 * in_s4;
  FUN_0019a820();
  return 1;
}

