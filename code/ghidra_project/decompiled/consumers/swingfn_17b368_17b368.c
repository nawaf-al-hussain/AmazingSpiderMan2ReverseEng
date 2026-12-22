// libtasm2.so swingfn_17b368 @ 0x17b368

void swingfn_17b368(float *param_1,float *param_2)

{
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *unaff_r7;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  bool in_ZR;
  bool bVar15;
  void *apvStack_28 [3];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  void *apvStack_10 [4];
  
  if ((!in_ZR) && (pfVar12 = param_1 + 6, param_2 != pfVar12)) {
    pfVar11 = param_1 + 0xc;
    do {
      fStack_1c = pfVar11[-6];
      fStack_18 = pfVar11[-5];
      fStack_14 = pfVar11[-4];
      FUN_0017b0a4(apvStack_10,pfVar12 + 3);
      fVar14 = *param_1;
      fVar13 = param_1[1];
      fVar2 = param_1[2];
      FUN_0017b0a4(apvStack_28,param_1 + 3);
      if ((fVar14 <= fStack_1c) || (fVar13 <= fStack_18)) {
        pfVar7 = (float *)0x0;
      }
      else if (fVar2 <= fStack_14) {
        pfVar7 = (float *)0x0;
      }
      else {
        pfVar7 = (float *)&DAT_00000001;
      }
      if (apvStack_28[0] != (void *)0x0) {
        operator_delete(apvStack_28[0]);
      }
      if (apvStack_10[0] != (void *)0x0) {
        operator_delete(apvStack_10[0]);
      }
      if (pfVar7 == (float *)0x0) {
        FUN_0017b16c(pfVar12);
      }
      else {
        fVar2 = pfVar11[-6];
        fVar13 = pfVar11[-5];
        fVar14 = pfVar11[-4];
        iVar8 = ((int)pfVar12 - (int)param_1 >> 3) * -0x55555555;
        fVar3 = pfVar12[3];
        if (0 < iVar8) {
          unaff_r7 = pfVar11;
        }
        pfVar12[3] = 0.0;
        if (0 < iVar8) {
          pfVar7 = pfVar11;
        }
        fVar4 = pfVar12[4];
        pfVar12[4] = 0.0;
        fVar5 = pfVar12[5];
        pfVar12[5] = 0.0;
        pfVar9 = unaff_r7;
        pfVar10 = pfVar12;
        if (0 < iVar8) {
          do {
            pvVar1 = (void *)pfVar7[-3];
            unaff_r7 = pfVar9 + -6;
            *unaff_r7 = pfVar7[-0xc];
            pfVar9[-5] = pfVar7[-0xb];
            pfVar9[-4] = pfVar7[-10];
            pfVar7[-2] = 0.0;
            pfVar7[-1] = 0.0;
            pfVar7[-3] = 0.0;
            pfVar7[-3] = pfVar10[-3];
            pfVar10[-3] = 0.0;
            fVar6 = pfVar7[-2];
            pfVar7[-2] = pfVar10[-2];
            pfVar10[-2] = fVar6;
            fVar6 = pfVar7[-1];
            pfVar7[-1] = pfVar10[-1];
            pfVar10[-1] = fVar6;
            if (pvVar1 != (void *)0x0) {
              operator_delete(pvVar1);
            }
            iVar8 = iVar8 + -1;
            pfVar7 = pfVar7 + -6;
            pfVar9 = unaff_r7;
            pfVar10 = pfVar10 + -6;
          } while (iVar8 != 0);
        }
        pvVar1 = (void *)param_1[3];
        *param_1 = fVar2;
        param_1[1] = fVar13;
        param_1[2] = fVar14;
        param_1[4] = fVar4;
        param_1[5] = fVar5;
        param_1[3] = fVar3;
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
      }
      pfVar12 = pfVar12 + 6;
      bVar15 = param_2 != pfVar11;
      pfVar11 = pfVar11 + 6;
    } while (bVar15);
  }
  return;
}

