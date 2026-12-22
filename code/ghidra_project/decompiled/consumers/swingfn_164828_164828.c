// libtasm2.so swingfn_164828 @ 0x164828

int swingfn_164828(undefined4 *param_1,int param_2,float *param_3,int param_4)

{
  byte bVar1;
  undefined4 *in_r12;
  uint in_fpscr;
  float fVar2;
  float in_s6;
  float in_s7;
  float fVar3;
  float in_s9;
  float in_s10;
  float in_s11;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_s15;
  
  do {
    bVar1 = (byte)(in_fpscr >> 0x18);
    if (param_4 == 0 || !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) {
      in_s10 = in_s15;
      param_4 = param_2;
    }
    if (in_r12 == param_1) {
      in_s10 = SQRT(in_s10);
      param_2 = param_4;
      goto LAB_0016485c;
    }
    param_2 = in_r12[2];
    if (in_s11 < *(float *)(param_2 + 4)) {
      fVar3 = *(float *)(param_2 + 8);
LAB_001647a8:
      fVar5 = *(float *)(param_2 + 0x14);
LAB_001647ac:
      fVar2 = *(float *)(param_2 + 0xc);
LAB_001647b0:
      fVar6 = *(float *)(param_2 + 0x18);
    }
    else {
      fVar3 = *(float *)(param_2 + 8);
      if (*(float *)(param_2 + 0x10) < in_s11) goto LAB_001647a8;
      fVar5 = *(float *)(param_2 + 0x14);
      if (in_s7 < fVar3) goto LAB_001647ac;
      fVar2 = *(float *)(param_2 + 0xc);
      if (fVar5 < in_s7) goto LAB_001647b0;
      fVar6 = *(float *)(param_2 + 0x18);
      if ((fVar2 <= in_s6) && (in_s6 <= fVar6)) {
        in_s10 = 0.0;
LAB_0016485c:
        *param_3 = in_s10;
        return param_2;
      }
    }
    fVar4 = *(float *)(param_2 + 4) - in_s11;
    fVar7 = in_s11 - *(float *)(param_2 + 0x10);
    if (fVar4 < 0.0) {
      fVar4 = in_s9;
    }
    if (fVar7 <= fVar4) {
      fVar7 = fVar4;
    }
    fVar4 = in_s7 - fVar5;
    if (in_s7 - fVar5 <= fVar3 - in_s7) {
      fVar4 = fVar3 - in_s7;
    }
    if (fVar4 < 0.0) {
      fVar4 = in_s9;
    }
    in_r12 = (undefined4 *)*in_r12;
    fVar3 = in_s6 - fVar6;
    if (in_s6 - fVar6 <= fVar2 - in_s6) {
      fVar3 = fVar2 - in_s6;
    }
    if (fVar3 < 0.0) {
      fVar3 = in_s9;
    }
    in_s15 = fVar7 * fVar7 + fVar4 * fVar4 + fVar3 * fVar3;
    in_fpscr = (uint)(in_s10 < in_s15) << 0x1f | (uint)(in_s10 == in_s15) << 0x1e |
               (uint)(NAN(in_s10) || NAN(in_s15)) << 0x1c;
  } while( true );
}

