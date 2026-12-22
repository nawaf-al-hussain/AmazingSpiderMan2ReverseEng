// libtasm2.so swingfn_19bcc0 @ 0x19bcc0

undefined4 swingfn_19bcc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float in_s4;
  float in_s5;
  undefined4 in_s6;
  undefined4 in_s7;
  float fVar3;
  float in_s8;
  float in_s9;
  float in_s10;
  undefined4 in_s11;
  float fVar4;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_stack_00000008;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  if (0.0 <= in_s10) {
    iVar1 = 3;
  }
  else {
    iVar1 = 0;
  }
  if (0.0 <= in_s10) {
    iVar2 = 0;
  }
  else {
    iVar2 = 3;
  }
  fVar4 = in_s9 * (*(float *)(param_3 + (uint)(in_s9 < 0.0) * 0xc) - in_s4);
  fVar3 = in_s10 * (*(float *)(param_3 + iVar1 * 4 + 4) - in_s5);
  if (fVar4 <= fVar3) {
    in_s9 = in_s9 * (*(float *)(param_3 + (1 - (uint)(in_s9 < 0.0)) * 0xc) - in_s4);
    in_s10 = in_s10 * (*(float *)(param_3 + iVar2 * 4 + 4) - in_s5);
    if (in_s10 <= in_s9) {
      in_s8 = in_s8 / in_s12;
      if (in_s10 < fVar4) {
        in_s10 = fVar4;
      }
      if (in_s10 <= in_s8 * (*(float *)(param_3 + (1 - (uint)(in_s8 < 0.0)) * 0xc + 8) -
                            in_stack_00000008)) {
        if (fVar3 <= in_s9) {
          in_s9 = fVar3;
        }
        in_s8 = in_s8 * (*(float *)(param_3 + (uint)(in_s8 < 0.0) * 0xc + 8) - in_stack_00000008);
        if (in_s8 <= in_s9) {
          if (in_s10 < in_s8) {
            in_s10 = in_s8;
          }
          fStack00000020 = in_s4 + in_s10 * in_s14;
          fStack00000024 = in_s5 + in_s10 * in_s13;
          fStack00000028 = in_stack_00000008 + in_s10 * in_s12;
          uStack0000002c = in_s6;
          uStack00000030 = in_s7;
          uStack00000034 = in_s11;
          FUN_0019a820();
          return 1;
        }
      }
    }
  }
  return 0;
}

