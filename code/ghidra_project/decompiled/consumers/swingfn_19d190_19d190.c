// libtasm2.so swingfn_19d190 @ 0x19d190

undefined4 swingfn_19d190(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 in_fpscr;
  float in_s3;
  float in_s4;
  undefined4 in_s5;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_s6;
  float in_s7;
  float fVar8;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  undefined4 uStack00000000;
  float in_stack_00000004;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
    fVar5 = 1.0;
    if (in_s6 < 0.0) {
      fVar5 = -1.0;
    }
    if ((in_s8 < 1e-06) ||
       (fVar6 = fVar5 * in_s7 - in_s9, fVar7 = fVar6 / in_s14, fVar8 = in_s10 + fVar7 * in_s12,
       fVar5 = in_s11 + fVar7 * in_s13, fVar6 = fVar6 - fVar7 * in_s14,
       in_s15 <= fVar8 * fVar8 + fVar5 * fVar5 + fVar6 * fVar6)) {
      iVar4 = 0;
      iVar3 = 1;
      bVar2 = false;
    }
    else {
      iVar4 = 4;
      iVar3 = 2;
      bVar2 = true;
      uStack00000000 = fVar7;
    }
  }
  else {
    iVar4 = 4;
    iVar3 = 2;
    bVar2 = true;
    uStack00000000 = in_s3;
  }
  if (in_s7 <= ABS(in_s4)) {
    fVar5 = -1.0;
    if (0.0 <= in_s4) {
      fVar5 = 1.0;
    }
    if ((1e-06 <= in_s8) &&
       (fVar6 = fVar5 * in_s7 - in_s9, fVar7 = fVar6 / in_s14, fVar8 = in_s11 + fVar7 * in_s13,
       fVar5 = in_s10 + fVar7 * in_s12, fVar6 = fVar6 - fVar7 * in_s14,
       fVar8 * fVar8 + fVar5 * fVar5 + fVar6 * fVar6 < in_s15)) {
      *(float *)((int)&uStack00000000 + iVar4) = fVar7;
      goto LAB_0019d1c4;
    }
    if (!bVar2) {
      return 0;
    }
  }
  else {
    *(undefined4 *)((int)&uStack00000000 + iVar4) = in_s5;
LAB_0019d1c4:
    if (iVar3 == 2) {
      fVar5 = uStack00000000;
      if (in_stack_00000004 <= uStack00000000) {
        fVar5 = in_stack_00000004;
      }
      goto LAB_0019d070;
    }
  }
  fVar5 = uStack00000000;
LAB_0019d070:
  fStack00000028 = in_s11 + fVar5 * in_s13;
  fStack0000002c = in_s10 + fVar5 * in_s12;
  fStack00000030 = in_s9 + fVar5 * in_s14;
  FUN_0019a820();
  return 1;
}

