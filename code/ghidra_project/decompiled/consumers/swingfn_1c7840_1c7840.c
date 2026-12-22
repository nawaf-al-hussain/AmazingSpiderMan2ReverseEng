// libtasm2.so swingfn_1c7840 @ 0x1c7840

void swingfn_1c7840(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_20 [4];
  undefined4 *apuStack_1c [2];
  
  if (0 < param_4) {
    if (DAT_01360430 == (void *)0x0) {
      pvVar3 = operator_new(0x368);
      FUN_003c147c();
      param_4 = *(int *)(param_1 + 0x80);
      DAT_01360430 = pvVar3;
    }
    param_4 = param_4 - *(int *)((int)DAT_01360430 + 0x324);
    *(int *)(param_1 + 0x80) = param_4;
    if (param_4 < 1) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      FUN_001c55a0(param_1,0,0xffffffff);
    }
  }
  cVar4 = *(char *)(param_1 + 0x98);
  if (cVar4 != '\0') {
    fVar8 = *(float *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
    uVar6 = in_fpscr & 0xfffffff | (uint)(fVar8 < -1e-06) << 0x1f;
    if ((SUB41(uVar6 >> 0x1f,0) != NAN(fVar8)) ||
       (uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 == 1e-06) << 0x1e,
       uVar6 = uVar1 | (uint)(1e-06 <= fVar8) << 0x1d,
       (bool)((byte)(uVar6 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
      fVar7 = (float)VectorSignedToFloat(param_2,(byte)(uVar6 >> 0x16) & 3);
      fVar7 = fVar7 / fVar8;
      *(float *)(param_1 + 0xac) = fVar7;
    }
    else {
      cVar4 = '\0';
      fVar7 = 1.0;
      *(undefined1 *)(param_1 + 0x98) = 0;
    }
    fVar8 = *(float *)(param_1 + 0xa8);
    fVar7 = *(float *)(param_1 + 0xa0) + fVar7 * fVar8;
    uVar1 = uVar6 & 0xfffffff | (uint)(fVar8 < -1e-06) << 0x1f;
    in_fpscr = uVar1 | (uint)NAN(fVar8) << 0x1c;
    *(float *)(param_1 + 0xa0) = fVar7;
    if (((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) ||
       (uVar6 = uVar6 & 0xfffffff | (uint)(fVar8 == 1e-06) << 0x1e,
       in_fpscr = uVar6 | (uint)(1e-06 <= fVar8) << 0x1d,
       (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar6 >> 0x1e,0))) {
      if (fVar8 <= 0.0) {
        fVar8 = *(float *)(param_1 + 0xa4);
        uVar6 = in_fpscr & 0xfffffff | (uint)(fVar7 == fVar8) << 0x1e;
        in_fpscr = uVar6 | (uint)(fVar8 <= fVar7) << 0x1d;
        if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar6 >> 0x1e,0)) goto LAB_001c7a74;
      }
      else {
        fVar8 = *(float *)(param_1 + 0xa4);
        uVar6 = in_fpscr & 0xfffffff | (uint)(fVar7 < fVar8) << 0x1f;
        in_fpscr = uVar6 | (uint)(NAN(fVar7) || NAN(fVar8)) << 0x1c;
        if ((byte)(uVar6 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_001c7a74:
          if (cVar4 != '\0') goto LAB_001c7928;
          goto LAB_001c78f8;
        }
      }
      *(float *)(param_1 + 0xa0) = fVar8;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined1 *)(param_1 + 0x98) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0xa4);
    }
LAB_001c78f8:
    iVar5 = *(int *)(param_1 + 0x60);
    *(int *)(param_1 + 0x60) = iVar5 + -4;
    if (*(undefined4 **)(iVar5 + -4) != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    FUN_001c4d30(param_1 + 0x5c,param_1 + 0xb0);
  }
LAB_001c7928:
  if (*(int *)(param_1 + 0xb4) < 1) {
    return;
  }
  switch(*(int *)(param_1 + 0xb4)) {
  case 1:
    FUN_00159cb4(apuStack_1c,"Compose_Capture",auStack_20);
    iVar5 = *(int *)(param_1 + 0x60);
    *(int *)(param_1 + 0x60) = iVar5 + -4;
    if (*(undefined4 **)(iVar5 + -4) != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    FUN_001c4d30(param_1 + 0x5c,apuStack_1c);
    if (apuStack_1c[0] != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    *(undefined4 *)(param_1 + 0xb4) = 2;
    return;
  case 2:
    iVar5 = FUN_00171038(*(int *)(param_1 + 0x60) + -4,"Compose_Twisted_Translate");
    if (iVar5 != 0) {
      FUN_00159cb4(apuStack_1c,"Compose_Twisted_Translate",auStack_20);
      iVar5 = *(int *)(param_1 + 0x60);
      *(int *)(param_1 + 0x60) = iVar5 + -4;
      if (*(undefined4 **)(iVar5 + -4) != &DAT_0135eddc) {
        FUN_001b5b18();
      }
      FUN_001c4d30(param_1 + 0x5c,apuStack_1c);
      if (apuStack_1c[0] != &DAT_0135eddc) {
        FUN_001b5b18();
      }
    }
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 3;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    if (*(code **)(param_1 + 0xe8) != (code *)0x0) {
      (**(code **)(param_1 + 0xe8))();
    }
    break;
  case 3:
    fVar8 = *(float *)(param_1 + 0xbc);
    if (fVar8 < 0.0) {
      return;
    }
    uVar6 = in_fpscr & 0xfffffff | (uint)(fVar8 < -1e-06) << 0x1f;
    if ((SUB41(uVar6 >> 0x1f,0) != NAN(fVar8)) ||
       (uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 == 1e-06) << 0x1e,
       uVar6 = uVar1 | (uint)(1e-06 <= fVar8) << 0x1d,
       (bool)((byte)(uVar6 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
      fVar7 = (float)VectorSignedToFloat(param_2,(byte)(uVar6 >> 0x16) & 3);
      fVar7 = fVar7 + *(float *)(param_1 + 0xb8);
      *(float *)(param_1 + 0xb8) = fVar7;
      if (fVar8 <= fVar7) goto LAB_001c7c3c;
      fVar7 = fVar7 / fVar8;
      fVar8 = 1.0 - fVar7;
    }
    else {
LAB_001c7c3c:
      fVar8 = 0.0;
      fVar7 = 1.0;
    }
    *(float *)(param_1 + 0xd0) =
         *(float *)(param_1 + 0xdc) +
         fVar8 * (*(float *)(param_1 + 0xd0) - *(float *)(param_1 + 0xdc));
    *(float *)(param_1 + 0xd4) =
         *(float *)(param_1 + 0xe0) +
         fVar8 * (*(float *)(param_1 + 0xd4) - *(float *)(param_1 + 0xe0));
    *(float *)(param_1 + 0xd8) =
         *(float *)(param_1 + 0xe4) +
         fVar8 * (*(float *)(param_1 + 0xd8) - *(float *)(param_1 + 0xe4));
    if ((0.999999 <= fVar7) && (fVar7 <= 1.000001)) {
      piVar2 = (int *)FUN_00423130(DAT_0135f4b8,*(undefined4 *)(param_1 + 0xc0));
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xd8))(piVar2,param_1 + 0xc4);
        FUN_0029ca70(piVar2,0,0);
      }
      *(undefined4 *)(param_1 + 0xb4) = 4;
    }
    break;
  case 4:
    if (0.0 <= *(float *)(param_1 + 0xbc)) {
      iVar5 = FUN_00171038(*(int *)(param_1 + 0x60) + -4,"Compose_Twisted_Translate");
      if (iVar5 != 0) {
        FUN_00159cb4(apuStack_1c,"Compose_Twisted_Translate",auStack_20);
        iVar5 = *(int *)(param_1 + 0x60);
        *(int *)(param_1 + 0x60) = iVar5 + -4;
        if (*(undefined4 **)(iVar5 + -4) != &DAT_0135eddc) {
          FUN_001b5b18();
        }
        FUN_001c4d30(param_1 + 0x5c,apuStack_1c);
        if (apuStack_1c[0] != &DAT_0135eddc) {
          FUN_001b5b18();
        }
      }
      FUN_00159cb4(apuStack_1c,"Compose_Normal",auStack_20);
      *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x98) = 1;
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xbc);
      *(float *)(param_1 + 0xa8) = 1.0 - *(float *)(param_1 + 0xa0);
      FUN_00173628(param_1 + 0xb0,apuStack_1c);
      if (apuStack_1c[0] != &DAT_0135eddc) {
        FUN_001b5b18();
      }
    }
    *(undefined4 *)(param_1 + 0xb4) = 5;
    if (*(code **)(param_1 + 0xec) != (code *)0x0) {
      (**(code **)(param_1 + 0xec))();
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0x98) == '\0') {
      *(undefined4 *)(param_1 + 0xb4) = 6;
    }
    return;
  case 6:
    FUN_00159cb4(apuStack_1c,"Compose_Normal",auStack_20);
    iVar5 = *(int *)(param_1 + 0x60);
    *(int *)(param_1 + 0x60) = iVar5 + -4;
    if (*(undefined4 **)(iVar5 + -4) != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    FUN_001c4d30(param_1 + 0x5c,apuStack_1c);
    if (apuStack_1c[0] != &DAT_0135eddc) {
      FUN_001b5b18();
    }
    *(undefined4 *)(param_1 + 0xb4) = 0;
    return;
  }
  return;
}

