// libtasm2.so swingfn_1b3e9c @ 0x1b3e9c

void swingfn_1b3e9c(void)

{
  int in_r3;
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  code *pcVar2;
  bool bVar3;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float fVar4;
  float in_s12;
  float fVar5;
  float in_s13;
  float in_s14;
  float in_s15;
  float unaff_s16;
  
  if (in_r3 != 0) {
    in_s13 = in_s13 - in_s7;
    in_s14 = in_s14 - in_s8;
    in_s15 = in_s15 - in_s9;
  }
  if (*(char *)((int)unaff_r4 + 0x39e) != '\0') {
    in_s13 = in_s13 + in_s4;
    in_s14 = in_s14 + in_s5;
    in_s15 = in_s15 + in_s6;
  }
  if (*(char *)((int)unaff_r4 + 0x39f) != '\0') {
    in_s13 = in_s13 - in_s4;
    in_s14 = in_s14 - in_s5;
    in_s15 = in_s15 - in_s6;
  }
  if (*(char *)((int)unaff_r4 + 0x3a1) != '\0') {
    in_s13 = in_s13 + in_s10;
    in_s14 = in_s14 + in_s11;
    in_s15 = in_s15 + in_s12;
  }
  if ((char)unaff_r4[0xe8] != '\0') {
    in_s13 = in_s13 - in_s10;
    in_s14 = in_s14 - in_s11;
    in_s15 = in_s15 - in_s12;
  }
  fVar5 = in_s13 * in_s13 + in_s14 * in_s14 + in_s15 * in_s15;
  if (fVar5 != 0.0) {
    in_s11 = 1.0;
    fVar5 = 1.0 / SQRT(fVar5);
    in_s13 = in_s13 * fVar5;
    in_s14 = in_s14 * fVar5;
    in_s15 = in_s15 * fVar5;
  }
  bVar3 = *(char *)((int)unaff_r4 + 0x3aa) != '\0';
  if (bVar3) {
    fVar5 = (float)unaff_r4[0xef];
    in_s11 = (float)unaff_r4[0xf3];
  }
  else {
    fVar5 = (float)unaff_r4[0xef];
  }
  pcVar2 = *(code **)(*unaff_r4 + 0xb8);
  if (bVar3) {
    fVar5 = in_s11 * fVar5;
  }
  fVar4 = unaff_s16 * 0.001;
  (**(code **)(*unaff_r4 + 0xb4))();
  (*pcVar2)();
  iVar1 = *(int *)(unaff_r5 + 0x10);
  *(float *)(iVar1 + 0x35c) = in_s14 * fVar4 * fVar5 + *(float *)(iVar1 + 0x35c);
  *(float *)(iVar1 + 0x360) = in_s15 * fVar4 * fVar5 + *(float *)(iVar1 + 0x360);
  *(float *)(iVar1 + 0x358) = *(float *)(iVar1 + 0x358) + in_s13 * fVar4 * fVar5;
  return;
}

