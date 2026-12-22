// libtasm2.so swingfn_144e60 @ 0x144e60

void swingfn_144e60(void *param_1,int *param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *unaff_r4;
  int *piVar5;
  int *piVar6;
  int unaff_r5;
  int *piVar7;
  void *pvVar8;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int iVar9;
  int in_stack_00000004;
  int in_stack_00000008;
  
  do {
    DataMemoryBarrier(0xf);
    do {
      iVar9 = *param_2;
      bVar1 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar1);
    *param_2 = iVar9 + -1;
    DataMemoryBarrier(0xf);
    if (iVar9 < 1) {
      operator_delete(param_1);
    }
    do {
      HintPreloadData(unaff_r5 + 0x30);
      pvVar2 = (void *)(*(int *)(unaff_r9 + in_stack_00000004) + -0xc);
      if (pvVar2 != unaff_r4) {
        piVar5 = (int *)(*(int *)(unaff_r9 + in_stack_00000004) + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 < 1) {
          operator_delete(pvVar2);
        }
      }
      pvVar2 = (void *)(*(int *)(unaff_r9 + in_stack_00000008) + -0xc);
      if (pvVar2 != unaff_r4) {
        piVar5 = (int *)(*(int *)(unaff_r9 + in_stack_00000008) + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 < 1) {
          operator_delete(pvVar2);
        }
      }
      pvVar2 = (void *)(*(int *)(unaff_r7 + -0x38) + -0xc);
      if (pvVar2 != unaff_r4) {
        piVar5 = (int *)(*(int *)(unaff_r7 + -0x38) + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar9 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar9 + -1;
        DataMemoryBarrier(0xf);
        if (iVar9 < 1) {
          operator_delete(pvVar2);
        }
      }
      unaff_r5 = unaff_r5 + 0x14;
      unaff_r7 = unaff_r7 + 0x14;
      if (unaff_r11 == unaff_r5) {
        if ((void *)unaff_r8[0x11] != (void *)0x0) {
          operator_delete((void *)unaff_r8[0x11]);
        }
        piVar5 = (int *)unaff_r8[0xe];
        piVar7 = (int *)unaff_r8[0xf];
        if (piVar5 != piVar7) {
          do {
            piVar6 = piVar5 + 1;
            puVar3 = (undefined4 *)(*piVar5 + -0xc);
            if (puVar3 != &DAT_013c79b4) {
              piVar5 = (int *)(*piVar5 + -4);
              DataMemoryBarrier(0xf);
              do {
                iVar9 = *piVar5;
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = iVar9 + -1;
              DataMemoryBarrier(0xf);
              if (iVar9 < 1) {
                operator_delete(puVar3);
              }
            }
            piVar5 = piVar6;
          } while (piVar7 != piVar6);
          piVar5 = (int *)unaff_r8[0xe];
        }
        if (piVar5 != (int *)0x0) {
          operator_delete(piVar5);
        }
        if ((void *)unaff_r8[0xb] != (void *)0x0) {
          operator_delete((void *)unaff_r8[0xb]);
        }
        FUN_001446e0(unaff_r8 + 5,unaff_r8[7]);
        pvVar2 = (void *)unaff_r8[2];
        pvVar8 = (void *)unaff_r8[3];
        if (pvVar2 != pvVar8) {
          do {
            std::
            _Deque_base<online::socialNetwork::RunningState,std::allocator<online::socialNetwork::RunningState>>
            ::~_Deque_base((_Deque_base<online::socialNetwork::RunningState,std::allocator<online::socialNetwork::RunningState>>
                            *)((int)pvVar2 + 0x20));
            pvVar4 = (void *)((int)pvVar2 + 0x4c);
            FUN_011372fc(*(int *)((int)pvVar2 + 0x1c) + -0xc);
            FUN_011372fc(*(int *)((int)pvVar2 + 0x14) + -0xc);
            FUN_011372fc(*(int *)((int)pvVar2 + 0x10) + -0xc);
            pvVar2 = pvVar4;
          } while (pvVar8 != pvVar4);
          pvVar2 = (void *)unaff_r8[2];
        }
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
        *(undefined1 *)(unaff_r8 + 1) = 1;
        *unaff_r8 = &DAT_012ffbe0;
        return;
      }
      unaff_r9 = unaff_r5 - unaff_r10;
      HintPreloadData(unaff_r7);
      param_1 = (void *)(*(int *)(unaff_r9 + in_r12) + -0xc);
    } while (param_1 == unaff_r4);
    param_2 = (int *)(*(int *)(unaff_r9 + in_r12) + -4);
  } while( true );
}

