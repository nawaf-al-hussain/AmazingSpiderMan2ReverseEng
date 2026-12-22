// libtasm2.so swingfn_17b47c @ 0x17b47c

void swingfn_17b47c(undefined4 param_1,int param_2,int param_3,float param_4,undefined4 param_5,
                   float *param_6,float *param_7,undefined4 param_8,undefined4 param_9,
                   undefined4 param_10,float param_11)

{
  void *pvVar1;
  float fVar2;
  float *unaff_r4;
  float unaff_r6;
  float *unaff_r7;
  float *pfVar3;
  int unaff_r8;
  float *unaff_r9;
  float *unaff_r10;
  int unaff_r11;
  float fVar4;
  float fVar5;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  undefined4 uStack0000003c;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  undefined4 uStack00000054;
  
  do {
    fStack00000020 = unaff_r9[-4];
    param_3 = param_3 + param_2 * 0x2020202;
    fStack00000024 = *(float *)(unaff_r11 + 0xc);
    if (0 < param_3) {
      unaff_r7 = unaff_r9;
    }
    *(float *)(unaff_r11 + 0xc) = unaff_r6;
    if (0 < param_3) {
      unaff_r4 = unaff_r9;
    }
    fStack00000028 = *(float *)(unaff_r11 + 0x10);
    *(float *)(unaff_r11 + 0x10) = unaff_r6;
    fStack0000002c = *(float *)(unaff_r11 + 0x14);
    *(float *)(unaff_r11 + 0x14) = unaff_r6;
    pfVar3 = unaff_r7;
    fStack0000001c = param_4;
    if (0 < param_3) {
      do {
        pvVar1 = (void *)unaff_r4[-3];
        unaff_r7 = pfVar3 + -6;
        *unaff_r7 = unaff_r4[-0xc];
        pfVar3[-5] = unaff_r4[-0xb];
        pfVar3[-4] = unaff_r4[-10];
        unaff_r4[-2] = unaff_r6;
        unaff_r4[-1] = unaff_r6;
        unaff_r4[-3] = unaff_r6;
        unaff_r4[-3] = *(float *)(unaff_r8 + -0xc);
        *(float *)(unaff_r8 + -0xc) = unaff_r6;
        fVar2 = unaff_r4[-2];
        unaff_r4[-2] = *(float *)(unaff_r8 + -8);
        *(float *)(unaff_r8 + -8) = fVar2;
        fVar2 = unaff_r4[-1];
        unaff_r4[-1] = *(float *)(unaff_r8 + -4);
        *(float *)(unaff_r8 + -4) = fVar2;
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        param_3 = param_3 + -1;
        unaff_r4 = unaff_r4 + -6;
        pfVar3 = unaff_r7;
        unaff_r8 = unaff_r8 + -0x18;
      } while (param_3 != 0);
    }
    pvVar1 = (void *)unaff_r10[3];
    *unaff_r10 = param_11;
    unaff_r10[1] = fStack0000001c;
    unaff_r10[2] = fStack00000020;
    unaff_r10[4] = fStack00000028;
    unaff_r10[5] = fStack0000002c;
    unaff_r10[3] = fStack00000024;
    pfVar3 = unaff_r9;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    while( true ) {
      unaff_r9 = pfVar3 + 6;
      unaff_r8 = unaff_r11 + 0x18;
      if (param_7 == param_6) {
        return;
      }
      in_stack_00000048 = *pfVar3;
      in_stack_0000004c = pfVar3[1];
      in_stack_00000050 = pfVar3[2];
      FUN_0017b0a4(&uStack00000054,unaff_r11 + 0x24);
      fVar5 = *unaff_r10;
      fVar4 = unaff_r10[1];
      fVar2 = unaff_r10[2];
      FUN_0017b0a4(&uStack0000003c,param_8);
      if ((fVar5 <= in_stack_00000048) || (fVar4 <= in_stack_0000004c)) {
        unaff_r4 = (float *)0x0;
      }
      else if (fVar2 <= in_stack_00000050) {
        unaff_r4 = (float *)0x0;
      }
      else {
        unaff_r4 = (float *)&DAT_00000001;
      }
      if (uStack0000003c != (void *)0x0) {
        operator_delete(uStack0000003c);
      }
      if (uStack00000054 != (void *)0x0) {
        operator_delete(uStack00000054);
      }
      unaff_r11 = unaff_r8;
      param_6 = unaff_r9;
      if (unaff_r4 != (float *)0x0) break;
      FUN_0017b16c(unaff_r8);
      pfVar3 = unaff_r9;
    }
    param_11 = *pfVar3;
    param_3 = unaff_r8 - (int)unaff_r10 >> 3;
    param_2 = param_3 * 0x55;
    param_4 = pfVar3[1];
  } while( true );
}

