// libtasm2.so swingfn_1d5984 @ 0x1d5984

undefined4 swingfn_1d5984(int param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  
  do {
    iVar4 = FUN_001b1e6c(param_1,0);
    while( true ) {
      puVar8 = unaff_r4 + 9;
      unaff_r4[4] = iVar4;
      unaff_r4[6] = 0;
      unaff_r4[9] = 0;
      unaff_r4[10] = 0;
      unaff_r4[0xd] = 0;
      unaff_r4[5] = 0;
      unaff_r4[7] = 0x40;
      unaff_r4[0xb] = puVar8;
      unaff_r4[0xc] = puVar8;
      pvVar2 = malloc(0x40);
      puVar9 = (undefined4 *)unaff_r6[0xb];
      unaff_r4[6] = pvVar2;
      for (; puVar9 != unaff_r6 + 9; puVar9 = (undefined4 *)FUN_010f461c(puVar9)) {
        iVar4 = puVar9[6];
        uVar7 = puVar9[5];
        if (iVar4 != -1) {
          iVar4 = (int)*(char *)(unaff_r6[6] + iVar4);
        }
        *unaff_r5 = puVar9[4];
        unaff_r5[1] = uVar7;
        puVar3 = (undefined4 *)FUN_00178944(unaff_r4 + 8);
        if ((puVar8 == puVar3) || (puVar3[6] == -1)) {
          uVar7 = puVar9[5];
          *unaff_r5 = puVar9[4];
          unaff_r5[1] = uVar7;
          FUN_00181454(unaff_r4 + 5);
        }
        FUN_001a0304(iVar4,unaff_r6[6] + puVar9[6] + 4);
      }
      do {
        puVar9 = unaff_r4;
        uVar7 = *unaff_r6;
        puVar9[3] = 0;
        iVar4 = unaff_r6[3];
        *puVar9 = uVar7;
        puVar9[2] = 0;
        in_stack_00000004[2] = puVar9;
        puVar9[1] = in_stack_00000004;
        if (iVar4 != 0) {
          uVar7 = FUN_001d56f4(in_stack_00000010,iVar4,puVar9);
          puVar9[3] = uVar7;
        }
        unaff_r6 = (undefined4 *)unaff_r6[2];
        if (unaff_r6 == (undefined4 *)0x0) {
          return in_stack_00000008;
        }
        unaff_r4 = operator_new(0x38);
        in_stack_00000004 = puVar9;
      } while (unaff_r4 == (undefined4 *)0x0);
      iVar4 = unaff_r6[4];
      *unaff_r4 = 0;
      iVar5 = *(int *)(iVar4 + -4);
      unaff_r4[1] = 0;
      param_1 = iVar4 + -0xc;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      if (iVar5 < 0) break;
      if (param_1 != in_stack_00000014) {
        piVar6 = (int *)(iVar4 + -4);
        DataMemoryBarrier(0xf);
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        DataMemoryBarrier(0xf);
      }
    }
  } while( true );
}

