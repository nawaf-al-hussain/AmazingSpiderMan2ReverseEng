// libtasm2.so swingfn_1a4104 @ 0x1a4104

void swingfn_1a4104(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float *unaff_r10;
  int unaff_r11;
  float in_s15;
  
  pfVar2 = (float *)(unaff_r5 + param_4 * 4);
  *pfVar2 = *pfVar2 * in_s15;
  pfVar2[1] = pfVar2[1] * unaff_r10[1];
  pfVar2[2] = pfVar2[2] * unaff_r10[2];
  if (param_2 + 2 < unaff_r6) {
    pfVar2 = (float *)(unaff_r5 + (param_2 + 2) * 0xc);
    *pfVar2 = *pfVar2 * *unaff_r10;
    pfVar2[1] = pfVar2[1] * unaff_r10[1];
    pfVar2[2] = pfVar2[2] * unaff_r10[2];
  }
  iVar1 = FUN_00617980(0x80,0x10);
  FUN_005e179c();
  *(int *)(unaff_r4 + 4) = iVar1;
  *(int *)(iVar1 + 8) = unaff_r4;
  if (*(void **)(unaff_r11 + -100) != (void *)0x0) {
    operator_delete(*(void **)(unaff_r11 + -100));
  }
  return;
}

