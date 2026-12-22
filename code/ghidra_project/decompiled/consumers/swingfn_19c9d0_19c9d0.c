// libtasm2.so swingfn_19c9d0 @ 0x19c9d0

void swingfn_19c9d0(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint in_fpscr;
  float fVar2;
  undefined8 unaff_d8;
  float fVar3;
  float in_stack_00000010;
  float in_stack_00000014;
  float fStack00000030;
  float fStack00000034;
  undefined4 *in_stack_000000e0;
  
  fVar2 = (float)unaff_d8;
  fStack00000034 = (float)VectorSignedToFloat(in_r3,(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)((ulonglong)unaff_d8 >> 0x20);
  fStack00000034 = fStack00000034 - fVar3;
  fStack00000030 = fVar2;
  iVar1 = FUN_0019a57c();
  if (unaff_r6 < unaff_r8) {
    if (iVar1 == 0) {
      *in_stack_000000e0 = 2;
      fStack00000030 =
           (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                      (byte)(in_fpscr >> 0x16) & 3);
      fStack00000030 = fStack00000030 - fVar2;
      fStack00000034 = fVar3;
      FUN_0019a57c();
    }
  }
  else if (iVar1 == 0) {
    *in_stack_000000e0 = 0;
    fStack00000034 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x18),
                                    (byte)(in_fpscr >> 0x16) & 3);
    fStack00000030 =
         (float)VectorSignedToFloat(*(int *)(unaff_r4 + 0x1c) - *(int *)(unaff_r4 + 0x14),
                                    (byte)(in_fpscr >> 0x16) & 3);
    fStack00000034 = fStack00000034 - fVar3;
    fStack00000030 = fStack00000030 - fVar2;
    FUN_0019a57c();
  }
  *unaff_r5 = (int)in_stack_00000010;
  unaff_r5[1] = (int)in_stack_00000014;
  return;
}

