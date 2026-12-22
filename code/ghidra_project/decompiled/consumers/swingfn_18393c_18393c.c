// libtasm2.so swingfn_18393c @ 0x18393c

void swingfn_18393c(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined1 in_ZR;
  int *in_stack_00000000;
  undefined8 uStack00000028;
  undefined8 in_stack_00000030;
  
  do {
    unaff_r5 = unaff_r5 + 2;
    if ((bool)in_ZR) {
      do {
        iVar3 = in_stack_00000000[3];
        iVar5 = in_stack_00000000[4];
        while( true ) {
          do {
            unaff_r8 = unaff_r8 + 1;
            unaff_r9 = unaff_r9 + 0x18;
            uVar10 = (iVar5 - iVar3 >> 3) * -0x55555555;
            if (uVar10 <= unaff_r8) {
              if (iVar3 != iVar5) {
                FUN_00182998(iVar3,iVar5,(0x1f - LZCOUNT(uVar10)) * 2);
                if (iVar5 - iVar3 < 0x198) {
                  FUN_0017b360(iVar3,iVar5);
                }
                else {
                  iVar11 = iVar3 + 0x180;
                  FUN_0017b360(iVar3,iVar11);
                  for (; iVar11 != iVar5; iVar11 = iVar11 + 0x18) {
                    FUN_0017b16c(iVar11);
                  }
                }
              }
              puVar9 = (undefined4 *)in_stack_00000000[1];
              uVar10 = (int)puVar9 - *in_stack_00000000 >> 4;
              if (uVar10 < 9) {
                FUN_00171fe8(in_stack_00000000,9 - uVar10);
                puVar9 = (undefined4 *)in_stack_00000000[1];
              }
              else if (uVar10 != 9) {
                puVar9 = (undefined4 *)(*in_stack_00000000 + 0x90);
                in_stack_00000000[1] = (int)puVar9;
              }
              cVar7 = '\t';
              while( true ) {
                uStack00000028 = 0x3f80000000000000;
                in_stack_00000030 = 0x8000000000000000;
                if ((undefined4 *)in_stack_00000000[2] == puVar9) {
                  FUN_00172160(in_stack_00000000,&uStack00000028);
                }
                else {
                  if (puVar9 != (undefined4 *)0x0) {
                    *puVar9 = 0;
                    puVar9[1] = 0x3f800000;
                    puVar9[3] = 0x80000000;
                    puVar9[2] = 0;
                  }
                  in_stack_00000000[1] = (int)(puVar9 + 4);
                }
                cVar7 = cVar7 + -1;
                if (cVar7 == '\0') break;
                puVar9 = (undefined4 *)in_stack_00000000[1];
              }
              uVar10 = in_stack_00000000[7] - in_stack_00000000[6] >> 2;
              if (uVar10 < 0xc) {
                FUN_0017223c(in_stack_00000000 + 6,0xc - uVar10);
                return;
              }
              if (uVar10 != 0xc) {
                in_stack_00000000[7] = in_stack_00000000[6] + 0x30;
              }
              return;
            }
            pfVar8 = (float *)(iVar3 + unaff_r9);
            puVar9 = (undefined4 *)pfVar8[3];
            unaff_r7 = (undefined4 *)pfVar8[4];
            *pfVar8 = -*pfVar8;
            pfVar8[1] = -pfVar8[1];
            pfVar8[2] = -pfVar8[2];
          } while (puVar9 == unaff_r7);
          FUN_00181c80(puVar9,unaff_r7,(0x1f - LZCOUNT((int)unaff_r7 - (int)puVar9 >> 3)) * 2);
          if (0x87 < (int)unaff_r7 - (int)puVar9) break;
          FUN_0017765c(puVar9,unaff_r7);
          iVar3 = in_stack_00000000[3];
          iVar5 = in_stack_00000000[4];
        }
        unaff_r6 = puVar9 + 0x20;
        FUN_0017765c(puVar9,unaff_r6);
      } while (unaff_r7 == unaff_r6);
      unaff_r5 = puVar9 + 0x1e;
    }
    uVar10 = unaff_r5[3];
    uVar1 = *(undefined2 *)(unaff_r5 + 2);
    uVar2 = *(undefined2 *)((int)unaff_r5 + 10);
    if (uVar10 < (uint)unaff_r6[-1]) {
      puVar6 = unaff_r6;
      puVar9 = unaff_r5;
      while( true ) {
        uVar4 = puVar9[1];
        *puVar6 = *puVar9;
        puVar6[1] = uVar4;
        if ((uint)puVar9[-1] <= uVar10) break;
        puVar6 = puVar9;
        puVar9 = puVar9 + -2;
      }
    }
    else {
      puVar9 = unaff_r6;
    }
    unaff_r6 = unaff_r6 + 2;
    *(undefined2 *)puVar9 = uVar1;
    in_ZR = unaff_r7 == unaff_r6;
    *(undefined2 *)((int)puVar9 + 2) = uVar2;
    puVar9[1] = uVar10;
  } while( true );
}

