// libtasm2.so swingfn_1b3dbc @ 0x1b3dbc

void swingfn_1b3dbc(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_s7;
  float in_s8;
  float in_s9;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_s15;
  float fVar13;
  float unaff_s16;
  
  in_s9 = in_s9 - in_s15;
  fVar12 = in_s7 * in_s7 + in_s8 * in_s8 + in_s9 * in_s9;
  if (fVar12 != 0.0) {
    fVar12 = 1.0 / SQRT(fVar12);
    in_s7 = in_s7 * fVar12;
    in_s8 = in_s8 * fVar12;
    in_s9 = in_s9 * fVar12;
  }
  piVar2 = *(int **)(unaff_r5 + 0x10);
  iVar1 = piVar2[0xd5];
  fVar13 = (float)(&DAT_0135f4f4)[iVar1 * 3];
  fVar11 = (float)(&DAT_0135f4f8)[iVar1 * 3];
  fVar8 = in_s8 * fVar11 - in_s9 * fVar13;
  fVar9 = in_s9 * (float)(&DAT_0135f4f0)[iVar1 * 3] - in_s7 * fVar11;
  fVar10 = in_s7 * fVar13 - in_s8 * (float)(&DAT_0135f4f0)[iVar1 * 3];
  fVar12 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
  if (fVar12 != 0.0) {
    fVar13 = 1.0;
    fVar12 = 1.0 / SQRT(fVar12);
    fVar8 = fVar8 * fVar12;
    fVar9 = fVar9 * fVar12;
    fVar10 = fVar10 * fVar12;
  }
  bVar4 = (char)piVar2[0xe7] == '\0';
  if (bVar4) {
    fVar13 = 0.0;
  }
  fVar5 = fVar9 * in_s9 - fVar10 * in_s8;
  if (!bVar4) {
    fVar11 = in_s7;
    fVar12 = in_s8;
    fVar13 = in_s9;
  }
  fVar6 = fVar10 * in_s7 - fVar8 * in_s9;
  fVar7 = fVar8 * in_s8 - fVar9 * in_s7;
  if (bVar4) {
    fVar11 = fVar13;
    fVar12 = fVar13;
  }
  if (*(char *)((int)piVar2 + 0x39d) != '\0') {
    fVar11 = fVar11 - in_s7;
    fVar12 = fVar12 - in_s8;
    fVar13 = fVar13 - in_s9;
  }
  if (*(char *)((int)piVar2 + 0x39e) != '\0') {
    fVar11 = fVar11 + fVar5;
    fVar12 = fVar12 + fVar6;
    fVar13 = fVar13 + fVar7;
  }
  if (*(char *)((int)piVar2 + 0x39f) != '\0') {
    fVar11 = fVar11 - fVar5;
    fVar12 = fVar12 - fVar6;
    fVar13 = fVar13 - fVar7;
  }
  if (*(char *)((int)piVar2 + 0x3a1) != '\0') {
    fVar11 = fVar11 + fVar8;
    fVar12 = fVar12 + fVar9;
    fVar13 = fVar13 + fVar10;
  }
  if ((char)piVar2[0xe8] != '\0') {
    fVar11 = fVar11 - fVar8;
    fVar12 = fVar12 - fVar9;
    fVar13 = fVar13 - fVar10;
  }
  fVar8 = fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13;
  if (fVar8 != 0.0) {
    fVar9 = 1.0;
    fVar8 = 1.0 / SQRT(fVar8);
    fVar11 = fVar11 * fVar8;
    fVar12 = fVar12 * fVar8;
    fVar13 = fVar13 * fVar8;
  }
  bVar4 = *(char *)((int)piVar2 + 0x3aa) != '\0';
  if (bVar4) {
    fVar8 = (float)piVar2[0xef];
    fVar9 = (float)piVar2[0xf3];
  }
  else {
    fVar8 = (float)piVar2[0xef];
  }
  pcVar3 = *(code **)(*piVar2 + 0xb8);
  if (bVar4) {
    fVar8 = fVar9 * fVar8;
  }
  fVar9 = unaff_s16 * 0.001;
  (**(code **)(*piVar2 + 0xb4))(piVar2);
  (*pcVar3)(piVar2);
  iVar1 = *(int *)(unaff_r5 + 0x10);
  *(float *)(iVar1 + 0x35c) = fVar12 * fVar9 * fVar8 + *(float *)(iVar1 + 0x35c);
  *(float *)(iVar1 + 0x360) = fVar13 * fVar9 * fVar8 + *(float *)(iVar1 + 0x360);
  *(float *)(iVar1 + 0x358) = *(float *)(iVar1 + 0x358) + fVar11 * fVar9 * fVar8;
  return;
}

