// libtasm2.so swingfn_17b428 @ 0x17b428

void swingfn_17b428(void)

{
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float unaff_r6;
  float *unaff_r7;
  float *pfVar11;
  int unaff_r8;
  float *unaff_r9;
  float *pfVar12;
  float *unaff_r10;
  int unaff_r11;
  float in_s14;
  float in_s15;
  float *in_stack_00000004;
  float *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack0000003c;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  undefined4 uStack00000054;
  
  do {
    pfVar12 = unaff_r9;
    if (in_s15 <= in_s14) {
      pfVar9 = (float *)0x0;
    }
    else {
      pfVar9 = (float *)&DAT_00000001;
    }
    while( true ) {
      if (uStack0000003c != (void *)0x0) {
        operator_delete(uStack0000003c);
      }
      if (uStack00000054 != (void *)0x0) {
        operator_delete(uStack00000054);
      }
      if (pfVar9 == (float *)0x0) {
        FUN_0017b16c(unaff_r11);
      }
      else {
        fVar2 = pfVar12[-6];
        fVar3 = pfVar12[-5];
        fVar4 = pfVar12[-4];
        iVar10 = (unaff_r11 - (int)unaff_r10 >> 3) * -0x55555555;
        fVar5 = *(float *)(unaff_r11 + 0xc);
        if (0 < iVar10) {
          unaff_r7 = pfVar12;
        }
        *(float *)(unaff_r11 + 0xc) = unaff_r6;
        if (0 < iVar10) {
          pfVar9 = pfVar12;
        }
        fVar6 = *(float *)(unaff_r11 + 0x10);
        *(float *)(unaff_r11 + 0x10) = unaff_r6;
        fVar7 = *(float *)(unaff_r11 + 0x14);
        *(float *)(unaff_r11 + 0x14) = unaff_r6;
        pfVar11 = unaff_r7;
        if (0 < iVar10) {
          do {
            pvVar1 = (void *)pfVar9[-3];
            unaff_r7 = pfVar11 + -6;
            *unaff_r7 = pfVar9[-0xc];
            pfVar11[-5] = pfVar9[-0xb];
            pfVar11[-4] = pfVar9[-10];
            pfVar9[-2] = unaff_r6;
            pfVar9[-1] = unaff_r6;
            pfVar9[-3] = unaff_r6;
            pfVar9[-3] = *(float *)(unaff_r8 + -0xc);
            *(float *)(unaff_r8 + -0xc) = unaff_r6;
            fVar8 = pfVar9[-2];
            pfVar9[-2] = *(float *)(unaff_r8 + -8);
            *(float *)(unaff_r8 + -8) = fVar8;
            fVar8 = pfVar9[-1];
            pfVar9[-1] = *(float *)(unaff_r8 + -4);
            *(float *)(unaff_r8 + -4) = fVar8;
            if (pvVar1 != (void *)0x0) {
              operator_delete(pvVar1);
            }
            iVar10 = iVar10 + -1;
            pfVar9 = pfVar9 + -6;
            pfVar11 = unaff_r7;
            unaff_r8 = unaff_r8 + -0x18;
          } while (iVar10 != 0);
        }
        pvVar1 = (void *)unaff_r10[3];
        *unaff_r10 = fVar2;
        unaff_r10[1] = fVar3;
        unaff_r10[2] = fVar4;
        unaff_r10[4] = fVar6;
        unaff_r10[5] = fVar7;
        unaff_r10[3] = fVar5;
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
      }
      unaff_r9 = pfVar12 + 6;
      unaff_r8 = unaff_r11 + 0x18;
      if (in_stack_00000008 == in_stack_00000004) {
        return;
      }
      in_stack_00000048 = *pfVar12;
      in_stack_0000004c = pfVar12[1];
      in_stack_00000050 = pfVar12[2];
      FUN_0017b0a4(&uStack00000054,unaff_r11 + 0x24);
      fVar3 = *unaff_r10;
      fVar2 = unaff_r10[1];
      in_s15 = unaff_r10[2];
      FUN_0017b0a4(&uStack0000003c,in_stack_0000000c);
      unaff_r11 = unaff_r8;
      in_stack_00000004 = unaff_r9;
      if ((in_stack_00000048 < fVar3) && (in_stack_0000004c < fVar2)) break;
      pfVar9 = (float *)0x0;
      pfVar12 = unaff_r9;
    }
    in_s14 = in_stack_00000050;
  } while( true );
}

