// libtasm2.so swingfn_156438 @ 0x156438

void swingfn_156438(undefined4 param_1,undefined4 param_2,undefined1 (*param_3) [16],
                   undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  float *unaff_r6;
  int unaff_r7;
  undefined1 (*in_r12) [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float in_s14;
  float fVar11;
  undefined1 auVar12 [16];
  
  if (unaff_r7 == 0) {
    *(undefined4 *)*param_3 = *param_4;
    *(undefined4 *)(*param_3 + 4) = param_4[1];
    *(undefined4 *)(*param_3 + 8) = param_4[2];
    *(undefined4 *)(*param_3 + 0xc) = param_4[3];
  }
  else {
    uVar1 = param_4[1];
    uVar2 = param_4[2];
    uVar3 = param_4[3];
    *(undefined4 *)*param_3 = *param_4;
    *(undefined4 *)(*param_3 + 4) = uVar1;
    *(undefined4 *)(*param_3 + 8) = uVar2;
    *(undefined4 *)(*param_3 + 0xc) = uVar3;
  }
  pauVar4 = param_3 + -1;
  fVar5 = *(float *)(*param_3 + 4);
  fVar6 = *(float *)(*param_3 + 8);
  fVar7 = *(float *)(*param_3 + 0xc);
  fVar11 = 1.0 / (*unaff_r6 - unaff_r6[-1]);
  fVar9 = *(float *)(param_3[-1] + 4);
  fVar10 = *(float *)(param_3[-1] + 8);
  fVar8 = *(float *)(param_3[-1] + 0xc);
  *(float *)*in_r12 = fVar11 * (*(float *)*param_3 - *(float *)*pauVar4);
  *(float *)(*in_r12 + 4) = fVar11 * (fVar5 - fVar9);
  *(float *)(*in_r12 + 8) = fVar11 * (fVar6 - fVar10);
  *(float *)(*in_r12 + 0xc) = fVar11 * (fVar7 - fVar8);
  in_s14 = in_s14 - unaff_r6[-1];
  fVar5 = *(float *)*in_r12 * in_s14;
  fVar6 = *(float *)(*in_r12 + 4) * in_s14;
  fVar7 = *(float *)(*in_r12 + 8) * in_s14;
  in_s14 = *(float *)(*in_r12 + 0xc) * in_s14;
  *(float *)*in_r12 = fVar5;
  *(float *)(*in_r12 + 4) = fVar6;
  *(float *)(*in_r12 + 8) = fVar7;
  *(float *)(*in_r12 + 0xc) = in_s14;
  if (pauVar4 < in_r12 + 1 && in_r12 < param_3) {
    *(float *)*in_r12 = fVar5 + *(float *)*pauVar4;
    *(float *)(*in_r12 + 4) = fVar6 + *(float *)(param_3[-1] + 4);
    *(float *)(*in_r12 + 8) = fVar7 + *(float *)(param_3[-1] + 8);
    *(float *)(*in_r12 + 0xc) = in_s14 + *(float *)(param_3[-1] + 0xc);
    return;
  }
  auVar12 = FloatVectorAdd(*pauVar4,*in_r12,2);
  *(longlong *)*in_r12 = auVar12._0_8_;
  *(longlong *)(*in_r12 + 8) = auVar12._8_8_;
  return;
}

