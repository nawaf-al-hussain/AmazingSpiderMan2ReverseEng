// libtasm2.so swingfn_1c5a3c @ 0x1c5a3c

void swingfn_1c5a3c(void)

{
  float fVar1;
  int *unaff_r4;
  float in_s15;
  float fVar2;
  undefined8 unaff_d8;
  float fVar3;
  undefined8 unaff_d9;
  float unaff_s20;
  float in_stack_00000000;
  float fStack00000004;
  float in_stack_00000008;
  float in_stack_0000002c;
  float in_stack_0000003c;
  float in_stack_0000004c;
  float in_stack_0000005c;
  
  fStack00000004 =
       in_s15 * in_stack_0000003c + in_stack_00000000 * in_stack_0000002c + in_stack_0000005c +
       in_stack_00000008 * in_stack_0000004c;
  (**(code **)(*unaff_r4 + 0xb8))();
  fVar1 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar2 = SQRT(fVar1 * fVar1 + (float)unaff_d9 * (float)unaff_d9 + unaff_s20 * unaff_s20);
  fVar1 = (float)(**(code **)(*unaff_r4 + 0x13c))();
  if ((fVar3 - fVar2) * 0.125 < fVar1) {
    (**(code **)(*unaff_r4 + 0x150))();
  }
  fVar1 = (float)(**(code **)(*unaff_r4 + 0x140))();
  if (fVar1 < (fVar2 + fVar3) * 8.0) {
    (**(code **)(*unaff_r4 + 0x154))();
  }
  return;
}

