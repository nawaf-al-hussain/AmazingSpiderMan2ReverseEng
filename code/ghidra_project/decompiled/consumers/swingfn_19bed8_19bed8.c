// libtasm2.so swingfn_19bed8 @ 0x19bed8

bool swingfn_19bed8(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                   float param_6,float param_7,float param_8,float param_9,undefined4 param_10,
                   float param_11,float param_12,float param_13,float param_14,float param_15,
                   float param_16)

{
  bool bVar1;
  float unaff_r4;
  int unaff_r5;
  float fVar2;
  undefined4 uStack00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  undefined1 uStack00000030;
  float fStack00000034;
  float fStack00000038;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float fStack00000050;
  float fStack00000054;
  float fStack00000058;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  undefined4 uStack0000006c;
  undefined1 uStack00000070;
  
  _uStack00000030 = param_3 + param_6 * param_11;
  fStack00000058 = param_4 + param_14 * param_12;
  fStack00000048 = *(float *)(unaff_r5 + 0x28);
  fStack00000034 = (param_8 + param_7) * param_11;
  fStack00000040 = (param_7 - param_8) * fStack00000048;
  fStack00000050 = (param_9 + param_16) * param_12;
  fStack00000044 = (1.0 - param_5) * fStack00000048;
  fStack00000054 = (param_15 - param_13) * param_12;
  fStack00000048 = (param_15 + param_13) * fStack00000048;
  fStack00000038 = (param_16 - param_9) * param_11;
  uStack00000060 = *(undefined4 *)(unaff_r5 + 8);
  uStack00000064 = *(undefined4 *)(unaff_r5 + 0xc);
  uStack00000068 = *(undefined4 *)(unaff_r5 + 0x10);
  uStack0000006c = 0x3f800000;
  FUN_0019b908(&uStack00000070,&uStack00000030);
  FUN_0019a820(&uStack00000070);
  uStack00000010 = unaff_r4;
  in_stack_00000014 = unaff_r4;
  in_stack_00000018 = unaff_r4;
  FUN_0019a820(&uStack00000070,&uStack00000010);
  fVar2 = in_stack_00000018 * in_stack_00000018 + uStack00000010 * uStack00000010 +
          in_stack_00000014 * in_stack_00000014;
  if (fVar2 != 0.0) {
    fVar2 = 1.0 / SQRT(fVar2);
    uStack00000010 = fVar2 * uStack00000010;
    in_stack_00000014 = fVar2 * in_stack_00000014;
    in_stack_00000018 = fVar2 * in_stack_00000018;
  }
  fVar2 = uStack00000010 * unaff_r4 + in_stack_00000014 * unaff_r4 + in_stack_00000018 * unaff_r4;
  bVar1 = 0.0 <= fVar2 * fVar2 -
                 ((unaff_r4 * unaff_r4 + unaff_r4 * unaff_r4 + unaff_r4 * unaff_r4) -
                 *(float *)(unaff_r5 + 0x30) * *(float *)(unaff_r5 + 0x30));
  if (bVar1) {
    FUN_0019a820(&uStack00000030);
  }
  return bVar1;
}

