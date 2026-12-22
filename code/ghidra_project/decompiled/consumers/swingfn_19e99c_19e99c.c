// libtasm2.so swingfn_19e99c @ 0x19e99c

char swingfn_19e99c(void)

{
  size_t __n;
  undefined2 uVar1;
  void *pvVar2;
  int *piVar3;
  float fVar4;
  void *__dest;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 *unaff_r4;
  char cVar10;
  undefined4 uVar11;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 uVar12;
  int *unaff_r10;
  int *piVar13;
  uint uVar14;
  int unaff_r11;
  undefined4 uVar15;
  undefined4 uVar16;
  void *pvVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  bool bVar22;
  float fVar23;
  
code_r0x0019e99c:
  *(int *)(unaff_r11 + -0x44) = unaff_r10[2];
  FUN_0019e4c8(unaff_r11 + -0x3c,unaff_r11 + -0x44);
LAB_0019e7d0:
  iVar9 = *unaff_r6;
  unaff_r5 = unaff_r5 + 1;
  iVar8 = unaff_r6[1];
  if (iVar8 - iVar9 >> 2 <= unaff_r5) {
LAB_0019e7e8:
    iVar9 = *(int *)(unaff_r11 + -0x3c);
    iVar18 = *(int *)(unaff_r11 + -0x38);
    uVar11 = *(undefined4 *)(unaff_r11 + -0x58);
    unaff_r4[0x18] = *(undefined4 *)(unaff_r11 + -0x54);
    iVar8 = iVar18 - iVar9;
    if (iVar9 == iVar18) {
      iVar9 = 0;
    }
    uVar19 = *(undefined4 *)(unaff_r11 + -0x5c);
    unaff_r4[0x1d] = iVar9;
    *unaff_r4 = &PTR_LAB_01302680;
    uVar15 = *(undefined4 *)(unaff_r7 + 0x5c);
    uVar5 = *(undefined4 *)(unaff_r7 + 8);
    unaff_r4[0x19] = uVar11;
    cVar10 = '\0';
    unaff_r4[0x1e] = iVar8 >> 2;
    unaff_r4[0x1a] = uVar19;
    unaff_r4[0x1c] = uVar15;
    unaff_r4[0x15] = uVar5;
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
    unaff_r4[8] = 0;
    unaff_r4[9] = 0;
    unaff_r4[10] = 0;
    unaff_r4[0xb] = 0;
    unaff_r4[0x1b] = 0;
    *(undefined2 *)(unaff_r4 + 2) = 1;
    *(undefined2 *)((int)unaff_r4 + 10) = 0xffff;
    unaff_r4[1] = 0x3f800000;
    unaff_r4[0x14] = 0;
    *(undefined4 *)(unaff_r11 + -100) = 1;
    FUN_005e7bc8(unaff_r4 + 0x24);
    piVar6 = *(int **)(unaff_r7 + 0xc);
    iVar9 = *(int *)(*(int *)(unaff_r7 + 8) + 200);
    unaff_r4[0x25] = *(undefined4 *)(unaff_r11 + -100);
    unaff_r4[0x24] = &PTR_LAB_013025f8;
    iVar8 = *piVar6;
    uVar1 = *(undefined2 *)(iVar9 + 6);
    *(undefined2 *)(unaff_r4 + 2) = *(undefined2 *)(iVar9 + 4);
    unaff_r4[0x1f] = 0xffffffff;
    unaff_r4[0x20] = 0xffffffff;
    pcVar7 = *(code **)(iVar8 + 0x30);
    *(undefined2 *)((int)unaff_r4 + 10) = uVar1;
    *(undefined1 *)(unaff_r4 + 0x21) = 0;
    uVar11 = (*pcVar7)(piVar6);
    (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x2c))(*(int **)(unaff_r7 + 0xc),uVar11);
    FUN_005d272c(*(undefined4 *)(unaff_r11 + -0x50),*(undefined4 *)(unaff_r7 + 0xc),unaff_r4 + 0x50,
                 unaff_r4 + 0x40);
    (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x2c))(*(int **)(unaff_r7 + 0xc),uVar11);
    fVar23 = (float)unaff_r4[1];
    if (fVar23 < 1.0) {
      iVar8 = unaff_r4[0x14];
      iVar9 = *(int *)(unaff_r11 + -0x48);
      uVar20 = unaff_r4[0x12];
      uVar19 = unaff_r4[0x10];
      uVar11 = unaff_r4[0xd];
      uVar5 = unaff_r4[0xe];
      uVar15 = unaff_r4[0xc];
      *(undefined4 *)(iVar9 + 0xc) = unaff_r4[0x11];
      *(undefined4 *)(iVar9 + 0x10) = uVar20;
      *(undefined4 *)(iVar9 + 8) = uVar19;
      *(undefined4 *)(iVar9 + 0x18) = uVar11;
      *(undefined4 *)(iVar9 + 0x1c) = uVar5;
      *(undefined4 *)(iVar9 + 0x14) = uVar15;
      if ((iVar8 == 0) || (piVar6 = *(int **)(iVar8 + 0xfc), piVar6 == (int *)0x0)) {
        iVar8 = *(int *)(unaff_r11 + -0x48);
      }
      else {
        piVar13 = (int *)piVar6[1];
        **(undefined4 **)(unaff_r11 + -0x48) = piVar6;
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 0xc))(unaff_r11 + -0x44,piVar13);
          piVar3 = (int *)FUN_0041f7fc();
          if ((*(int *)(unaff_r11 + -0x44) == *piVar3) && (*(int *)(unaff_r11 + -0x40) == piVar3[1])
             ) {
            *(int *)(*(int *)(unaff_r11 + -0x48) + 4) = piVar13[-4];
          }
        }
        piVar6 = (int *)(**(code **)(*piVar6 + 0x30))(piVar6);
        iVar8 = *piVar6;
        uVar11 = unaff_r4[0x20];
        *(undefined4 *)(unaff_r11 + -0x44) = unaff_r4[0x1f];
        pcVar7 = *(code **)(iVar8 + 8);
        *(undefined4 *)(unaff_r11 + -0x40) = uVar11;
        uVar11 = (*pcVar7)(piVar6,(undefined4 *)(unaff_r11 + -0x44));
        iVar8 = *(int *)(unaff_r11 + -0x48);
        fVar23 = (float)unaff_r4[1];
        *(undefined4 *)(iVar8 + 0x20) = uVar11;
      }
      fVar4 = (float)FUN_0019e5bc();
      cVar10 = *(char *)(unaff_r4 + 0x21);
      bVar22 = cVar10 == '\0';
      *(char *)(iVar8 + 0x29) = cVar10;
      if (bVar22) {
        cVar10 = '\x01';
      }
      *(float *)(iVar8 + 0x24) = fVar23 * fVar4;
      if (!bVar22) {
        uVar12 = unaff_r4[0x36];
        uVar20 = unaff_r4[0x34];
        uVar21 = unaff_r4[0x39];
        uVar16 = unaff_r4[0x3a];
        uVar11 = unaff_r4[0x38];
        uVar5 = unaff_r4[0x3d];
        uVar15 = unaff_r4[0x3e];
        uVar19 = unaff_r4[0x3c];
        *(undefined4 *)(iVar8 + 0x30) = unaff_r4[0x35];
        *(undefined4 *)(iVar8 + 0x34) = uVar12;
        *(undefined4 *)(iVar8 + 0x2c) = uVar20;
        *(undefined4 *)(iVar8 + 0x3c) = uVar21;
        *(undefined4 *)(iVar8 + 0x40) = uVar16;
        *(undefined4 *)(iVar8 + 0x38) = uVar11;
        *(undefined4 *)(iVar8 + 0x48) = uVar5;
        *(undefined4 *)(iVar8 + 0x4c) = uVar15;
        *(undefined4 *)(iVar8 + 0x44) = uVar19;
      }
    }
    *unaff_r4 = &PTR_LAB_01302680;
    unaff_r4[0x24] = &PTR_LAB_013025f8;
    FUN_005e74e4(unaff_r4 + 0x24);
    pvVar2 = *(void **)(unaff_r11 + -0x3c);
    *unaff_r4 = &PTR_LAB_013022f0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    return cVar10;
  }
  do {
    unaff_r10 = *(int **)(iVar9 + unaff_r5 * 4);
    if (unaff_r10 != (int *)0x0) {
      iVar8 = (**(code **)(*unaff_r10 + 8))(unaff_r10);
      if (iVar8 != 0) break;
      piVar6 = *(int **)(unaff_r11 + -0x38);
      if (piVar6 == *(int **)(unaff_r11 + -0x34)) {
        uVar14 = (int)piVar6 - *(int *)(unaff_r11 + -0x3c) >> 2;
        if (uVar14 == 0) {
          uVar14 = 4;
        }
        else if ((uVar14 * 2 < uVar14) || (0x3fffffff < uVar14 * 2)) {
          uVar14 = 0xfffffffc;
        }
        else {
          uVar14 = uVar14 << 3;
        }
        *(int *)(unaff_r11 + -100) = unaff_r10[0xc];
        __dest = operator_new(uVar14);
        pvVar2 = *(void **)(unaff_r11 + -0x3c);
        iVar8 = *(int *)(unaff_r11 + -0x38) - (int)pvVar2 >> 2;
        __n = iVar8 * 4;
        if ((void *)((int)__dest + __n) == (void *)0x0) {
          pvVar17 = (void *)0x0;
        }
        else {
          *(undefined4 *)((int)__dest + iVar8 * 4) = *(undefined4 *)(unaff_r11 + -100);
          pvVar2 = *(void **)(unaff_r11 + -0x3c);
          iVar8 = *(int *)(unaff_r11 + -0x38) - (int)pvVar2 >> 2;
          __n = iVar8 * 4;
          pvVar17 = (void *)((int)__dest + __n);
        }
        if (iVar8 != 0) {
          *(void **)(unaff_r11 + -0x68) = pvVar17;
          __dest = memmove(__dest,pvVar2,__n);
          pvVar17 = *(void **)(unaff_r11 + -0x68);
          pvVar2 = *(void **)(unaff_r11 + -0x3c);
        }
        iVar8 = (int)pvVar17 + 4;
        if (pvVar2 != (void *)0x0) {
          *(void **)(unaff_r11 + -100) = __dest;
          *(int *)(unaff_r11 + -0x68) = iVar8;
          operator_delete(pvVar2);
          iVar8 = *(int *)(unaff_r11 + -0x68);
          __dest = *(void **)(unaff_r11 + -100);
        }
        *(void **)(unaff_r11 + -0x3c) = __dest;
        *(uint *)(unaff_r11 + -0x34) = (int)__dest + uVar14;
        *(int *)(unaff_r11 + -0x38) = iVar8;
        iVar9 = *unaff_r6;
        iVar8 = unaff_r6[1];
      }
      else {
        if (piVar6 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          *piVar6 = unaff_r10[0xc];
          iVar8 = *(int *)(unaff_r11 + -0x38);
        }
        iVar9 = *unaff_r6;
        *(int *)(unaff_r11 + -0x38) = iVar8 + 4;
        iVar8 = unaff_r6[1];
      }
    }
    unaff_r5 = unaff_r5 + 1;
    if (iVar8 - iVar9 >> 2 <= unaff_r5) goto LAB_0019e7e8;
  } while( true );
  iVar8 = (**(code **)(*unaff_r10 + 8))(unaff_r10);
  if (iVar8 == 1) goto code_r0x0019e99c;
  goto LAB_0019e7d0;
}

