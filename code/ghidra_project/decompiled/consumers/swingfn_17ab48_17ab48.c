// libtasm2.so swingfn_17ab48 @ 0x17ab48

void swingfn_17ab48(uint param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                   undefined4 param_10,int param_11,undefined4 param_12)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 uVar6;
  int unaff_r5;
  void *pvVar7;
  void *pvVar8;
  int unaff_r6;
  int unaff_r10;
  int in_stack_00000040;
  void *in_stack_00000048;
  void *in_stack_0000004c;
  uint in_stack_00000058;
  uint in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000068;
  int in_stack_00000070;
  undefined4 uStack00000078;
  int in_stack_00000080;
  
  do {
    if (param_4 == param_3) {
      param_4 = *(uint *)(unaff_r4 + 0x14);
      if (param_4 != param_1) {
        uVar5 = param_1;
        goto LAB_0017acc8;
      }
LAB_0017ab60:
      iVar4 = *(int *)(unaff_r4 + 8);
      param_2 = unaff_r4;
    }
    else {
      uVar5 = param_3;
LAB_0017acc8:
      if (uVar5 <= param_4) goto LAB_0017ab60;
      iVar4 = *(int *)(unaff_r4 + 0xc);
    }
    if (iVar4 == 0) {
      if (param_2 == unaff_r6) goto LAB_0017ace0;
      uVar5 = *(uint *)(param_2 + 0x10);
      if (uVar5 == param_3) {
        uVar5 = *(uint *)(param_2 + 0x14);
        param_3 = in_stack_0000005c;
        if (in_stack_0000005c != uVar5) goto LAB_0017ad7c;
      }
      else {
LAB_0017ad7c:
        if (param_3 < uVar5) goto LAB_0017ace0;
      }
      while( true ) {
        FUN_0067d2c0();
        if (in_stack_00000040 != 0) {
          piVar3 = (int *)(in_stack_00000040 + 4);
          DataMemoryBarrier(0xf);
          do {
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0xf);
        }
        iVar4 = *(int *)(param_2 + 0x40);
        *(int *)(param_2 + 0x40) = in_stack_00000040;
        if (iVar4 != 0) {
          FUN_001549ec();
        }
        if (in_stack_00000040 != 0) {
          FUN_001549ec();
        }
        uVar6 = *(undefined4 *)(param_2 + 0x40);
        if (in_stack_00000060 != 0) {
          uVar2 = FUN_001791c0(param_12);
          FUN_00160b50(uVar6,uVar2);
        }
        if (in_stack_00000068 != 0) {
          uVar2 = FUN_001791c0(param_12);
          FUN_00160bb4(uVar6,uVar2);
        }
        if (in_stack_00000070 != 0) {
          uVar2 = FUN_001791c0(param_12);
          FUN_00160c18(uVar6,uVar2);
        }
        if (uStack00000078 != 0) {
          iVar4 = FUN_001791c0(param_12,&uStack00000078);
          if (*(int *)(iVar4 + 8) == 0) {
            FUN_00677cd8(uVar6,3,iVar4 + 0xc,0xff);
          }
          else if (*(int *)(iVar4 + 8) == 1) {
            FUN_006780bc(uVar6,3,iVar4 + 0x10);
          }
        }
        if (in_stack_00000080 != 0) {
          FUN_001549ec();
        }
        unaff_r5 = unaff_r5 + 0x2c;
        if (param_8 == unaff_r5) {
          (**(code **)(**(int **)(param_11 + 0xa4) + 0xb0))();
          if (in_stack_00000048 != in_stack_0000004c) {
            pvVar7 = in_stack_00000048;
            do {
              pvVar8 = (void *)((int)pvVar7 + 0x2c);
              if (*(int *)((int)pvVar7 + 0x28) != 0) {
                FUN_001549ec();
              }
              pvVar7 = pvVar8;
            } while (in_stack_0000004c != pvVar8);
          }
          if (in_stack_00000048 != (void *)0x0) {
            operator_delete(in_stack_00000048);
          }
          return;
        }
        FUN_00163ac0();
        iVar4 = *(int *)(param_11 + 0x30);
        param_2 = unaff_r6;
        if (iVar4 != 0) break;
LAB_0017ace0:
        param_2 = FUN_00179a28(param_7,param_2,param_9);
        in_stack_00000040 = unaff_r10;
      }
      param_1 = in_stack_0000005c;
      param_3 = in_stack_00000058;
    }
    param_4 = *(uint *)(iVar4 + 0x10);
    unaff_r4 = iVar4;
  } while( true );
}

