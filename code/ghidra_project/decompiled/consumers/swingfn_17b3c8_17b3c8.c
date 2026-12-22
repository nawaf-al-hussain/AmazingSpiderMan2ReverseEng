// libtasm2.so swingfn_17b3c8 @ 0x17b3c8

void swingfn_17b3c8(undefined4 *param_1,int param_2,float param_3)

{
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float unaff_r6;
  float *unaff_r7;
  float *pfVar9;
  int unaff_r8;
  float *unaff_r9;
  float *unaff_r10;
  int unaff_r11;
  float fVar10;
  float fVar11;
  float *pfStack00000004;
  float *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack0000003c;
  float in_stack_00000048;
  float in_stack_0000004c;
  float fStack00000050;
  undefined4 uStack00000054;
  
  while( true ) {
    pfStack00000004 = unaff_r9;
    fStack00000050 = param_3;
    FUN_0017b0a4(param_1,param_2);
    fVar11 = *unaff_r10;
    fVar10 = unaff_r10[1];
    fVar2 = unaff_r10[2];
    FUN_0017b0a4(&uStack0000003c,in_stack_0000000c);
    if ((fVar11 <= in_stack_00000048) || (fVar10 <= in_stack_0000004c)) {
      pfVar7 = (float *)0x0;
    }
    else if (fVar2 <= fStack00000050) {
      pfVar7 = (float *)0x0;
    }
    else {
      pfVar7 = (float *)&DAT_00000001;
    }
    if (uStack0000003c != (void *)0x0) {
      operator_delete(uStack0000003c);
    }
    if (uStack00000054 != (void *)0x0) {
      operator_delete(uStack00000054);
    }
    if (pfVar7 == (float *)0x0) {
      FUN_0017b16c(unaff_r11);
    }
    else {
      fVar2 = unaff_r9[-6];
      fVar10 = unaff_r9[-5];
      fVar11 = unaff_r9[-4];
      iVar8 = (unaff_r11 - (int)unaff_r10 >> 3) * -0x55555555;
      fVar3 = *(float *)(unaff_r11 + 0xc);
      if (0 < iVar8) {
        unaff_r7 = unaff_r9;
      }
      *(float *)(unaff_r11 + 0xc) = unaff_r6;
      if (0 < iVar8) {
        pfVar7 = unaff_r9;
      }
      fVar4 = *(float *)(unaff_r11 + 0x10);
      *(float *)(unaff_r11 + 0x10) = unaff_r6;
      fVar5 = *(float *)(unaff_r11 + 0x14);
      *(float *)(unaff_r11 + 0x14) = unaff_r6;
      pfVar9 = unaff_r7;
      if (0 < iVar8) {
        do {
          pvVar1 = (void *)pfVar7[-3];
          unaff_r7 = pfVar9 + -6;
          *unaff_r7 = pfVar7[-0xc];
          pfVar9[-5] = pfVar7[-0xb];
          pfVar9[-4] = pfVar7[-10];
          pfVar7[-2] = unaff_r6;
          pfVar7[-1] = unaff_r6;
          pfVar7[-3] = unaff_r6;
          pfVar7[-3] = *(float *)(unaff_r8 + -0xc);
          *(float *)(unaff_r8 + -0xc) = unaff_r6;
          fVar6 = pfVar7[-2];
          pfVar7[-2] = *(float *)(unaff_r8 + -8);
          *(float *)(unaff_r8 + -8) = fVar6;
          fVar6 = pfVar7[-1];
          pfVar7[-1] = *(float *)(unaff_r8 + -4);
          *(float *)(unaff_r8 + -4) = fVar6;
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          iVar8 = iVar8 + -1;
          pfVar7 = pfVar7 + -6;
          pfVar9 = unaff_r7;
          unaff_r8 = unaff_r8 + -0x18;
        } while (iVar8 != 0);
      }
      pvVar1 = (void *)unaff_r10[3];
      *unaff_r10 = fVar2;
      unaff_r10[1] = fVar10;
      unaff_r10[2] = fVar11;
      unaff_r10[4] = fVar4;
      unaff_r10[5] = fVar5;
      unaff_r10[3] = fVar3;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    }
    unaff_r8 = unaff_r11 + 0x18;
    if (in_stack_00000008 == pfStack00000004) break;
    in_stack_00000048 = *unaff_r9;
    param_2 = unaff_r11 + 0x24;
    in_stack_0000004c = unaff_r9[1];
    param_1 = &uStack00000054;
    param_3 = unaff_r9[2];
    unaff_r9 = unaff_r9 + 6;
    unaff_r11 = unaff_r8;
  }
  return;
}

