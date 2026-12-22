// libtasm2.so swingfn_198ac8 @ 0x198ac8

void swingfn_198ac8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r8;
  undefined1 in_ZR;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  
  while( true ) {
    if ((bool)in_ZR) {
      (**(code **)(*(int *)unaff_r5[-1] + 0x18))();
      piVar2 = (int *)unaff_r5[-1];
      (**(code **)(*piVar2 + 0x1c))();
      piVar2[6] = in_stack_00000010;
      piVar2[7] = in_stack_00000014;
      piVar2[3] = in_stack_00000004;
      piVar2[8] = in_stack_00000018;
      piVar2[4] = in_stack_00000008;
      piVar2[9] = in_stack_0000001c;
      piVar2[5] = in_stack_0000000c;
    }
    if (unaff_r8 == unaff_r5) break;
    iVar1 = (**(code **)(*(int *)*unaff_r5 + 0xa8))();
    in_ZR = iVar1 == 2;
    unaff_r5 = unaff_r5 + 1;
  }
  return;
}

