// libtasm2.so swingfn_19a7bc @ 0x19a7bc

void swingfn_19a7bc(void *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *in_r12;
  
  do {
    param_3[-1] = param_4[-1];
    do {
      puVar2 = param_4;
      puVar1 = param_3;
      param_4 = puVar2 + 3;
      param_3 = puVar1 + 3;
      if (param_4 == in_r12) {
        if (param_1 != (void *)0x0) {
          operator_delete(param_1);
        }
        *unaff_r4 = unaff_r5;
        unaff_r4[2] = unaff_r5 + unaff_r7;
        unaff_r4[1] = unaff_r5 + (unaff_r6 + 1) * 0xc + 0xc;
        return;
      }
    } while (param_3 == (undefined4 *)&DAT_0000000c);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  } while( true );
}

