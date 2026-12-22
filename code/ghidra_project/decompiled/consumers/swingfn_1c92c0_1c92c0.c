// libtasm2.so swingfn_1c92c0 @ 0x1c92c0

void swingfn_1c92c0(void)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *unaff_r9;
  void *unaff_r10;
  undefined1 in_ZR;
  void *in_stack_00000004;
  void *in_stack_00000008;
  void *in_stack_0000000c;
  
  do {
    if (!(bool)in_ZR) {
      do {
        pvVar5 = *(void **)((int)unaff_r10 + 0xc);
        while (pvVar5 != (void *)0x0) {
          pvVar4 = *(void **)((int)pvVar5 + 0xc);
          while (pvVar4 != (void *)0x0) {
            pvVar3 = *(void **)((int)pvVar4 + 0xc);
            while (pvVar3 != (void *)0x0) {
              pvVar2 = *(void **)((int)pvVar3 + 0xc);
              while (pvVar2 != (void *)0x0) {
                FUN_001c9270();
                pvVar1 = *(void **)((int)pvVar2 + 8);
                if (*(int *)((int)pvVar2 + 0x14) != 0) {
                  FUN_001549ec();
                }
                operator_delete(pvVar2);
                pvVar2 = pvVar1;
              }
              pvVar2 = *(void **)((int)pvVar3 + 8);
              if (*(int *)((int)pvVar3 + 0x14) != 0) {
                FUN_001549ec();
              }
              operator_delete(pvVar3);
              pvVar3 = pvVar2;
            }
            pvVar3 = *(void **)((int)pvVar4 + 8);
            if (*(int *)((int)pvVar4 + 0x14) != 0) {
              FUN_001549ec();
            }
            operator_delete(pvVar4);
            pvVar4 = pvVar3;
          }
          pvVar4 = *(void **)((int)pvVar5 + 8);
          if (*(int *)((int)pvVar5 + 0x14) != 0) {
            FUN_001549ec();
          }
          operator_delete(pvVar5);
          pvVar5 = pvVar4;
        }
        pvVar5 = *(void **)((int)unaff_r10 + 8);
        if (*(int *)((int)unaff_r10 + 0x14) != 0) {
          FUN_001549ec();
        }
        operator_delete(unaff_r10);
        unaff_r10 = pvVar5;
      } while (pvVar5 != (void *)0x0);
    }
    pvVar5 = *(void **)((int)unaff_r9 + 8);
    if (*(int *)((int)unaff_r9 + 0x14) != 0) {
      FUN_001549ec();
    }
    operator_delete(unaff_r9);
    unaff_r9 = pvVar5;
    while (unaff_r9 == (void *)0x0) {
      pvVar5 = *(void **)((int)in_stack_00000008 + 8);
      if (*(int *)((int)in_stack_00000008 + 0x14) != 0) {
        FUN_001549ec();
      }
      operator_delete(in_stack_00000008);
      in_stack_00000008 = pvVar5;
      while (in_stack_00000008 == (void *)0x0) {
        pvVar5 = *(void **)((int)in_stack_00000004 + 8);
        if (*(int *)((int)in_stack_00000004 + 0x14) != 0) {
          FUN_001549ec();
        }
        operator_delete(in_stack_00000004);
        in_stack_00000004 = pvVar5;
        while (in_stack_00000004 == (void *)0x0) {
          pvVar5 = *(void **)((int)in_stack_0000000c + 8);
          if (*(int *)((int)in_stack_0000000c + 0x14) != 0) {
            FUN_001549ec();
          }
          operator_delete(in_stack_0000000c);
          if (pvVar5 == (void *)0x0) {
            return;
          }
          in_stack_0000000c = pvVar5;
          in_stack_00000004 = *(void **)((int)pvVar5 + 0xc);
        }
        in_stack_00000008 = *(void **)((int)in_stack_00000004 + 0xc);
      }
      unaff_r9 = *(void **)((int)in_stack_00000008 + 0xc);
    }
    unaff_r10 = *(void **)((int)unaff_r9 + 0xc);
    in_ZR = unaff_r10 == (void *)0x0;
  } while( true );
}

