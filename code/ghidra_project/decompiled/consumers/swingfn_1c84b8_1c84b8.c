// libtasm2.so swingfn_1c84b8 @ 0x1c84b8

void swingfn_1c84b8(void)

{
  void *in_r3;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  int unaff_r8;
  int unaff_r9;
  void *pvVar5;
  void *in_stack_00000000;
  void *in_stack_00000004;
  void *in_stack_00000008;
  void *in_stack_0000000c;
  void *in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  
  do {
    while( true ) {
      pvVar4 = *(void **)((int)in_r3 + 0xc);
      if (*(void **)((int)in_r3 + 0xc) != (void *)0x0) {
        while( true ) {
          pvVar3 = *(void **)((int)pvVar4 + 0xc);
          while (pvVar3 != (void *)0x0) {
            pvVar2 = *(void **)((int)pvVar3 + 0xc);
            while (pvVar2 != (void *)0x0) {
              pvVar1 = *(void **)((int)pvVar2 + 0xc);
              while (pvVar1 != (void *)0x0) {
                FUN_001c8414();
                pvVar5 = *(void **)((int)pvVar1 + 8);
                if (*(int *)((int)pvVar1 + 0x14) != 0) {
                  FUN_001549ec();
                }
                if (*(int *)((int)pvVar1 + 0x10) + -0xc != unaff_r8) {
                  FUN_001b5b18();
                }
                operator_delete(pvVar1);
                pvVar1 = pvVar5;
              }
              pvVar1 = *(void **)((int)pvVar2 + 8);
              if (*(int *)((int)pvVar2 + 0x14) != 0) {
                FUN_001549ec();
              }
              if (*(int *)((int)pvVar2 + 0x10) + -0xc != unaff_r9) {
                FUN_001b5b18();
              }
              operator_delete(pvVar2);
              pvVar2 = pvVar1;
            }
            pvVar2 = *(void **)((int)pvVar3 + 8);
            if (*(int *)((int)pvVar3 + 0x14) != 0) {
              FUN_001549ec();
            }
            if (*(int *)((int)pvVar3 + 0x10) + -0xc != in_stack_00000014) {
              FUN_001b5b18();
            }
            operator_delete(pvVar3);
            pvVar3 = pvVar2;
          }
          pvVar3 = *(void **)((int)pvVar4 + 8);
          if (*(int *)((int)pvVar4 + 0x14) != 0) {
            FUN_001549ec();
          }
          if (*(int *)((int)pvVar4 + 0x10) + -0xc != in_stack_00000018) {
            FUN_001b5b18();
          }
          operator_delete(pvVar4);
          if (pvVar3 == (void *)0x0) break;
          pvVar4 = pvVar3;
        }
      }
      in_r3 = *(void **)((int)in_stack_0000000c + 8);
      if (*(int *)((int)in_stack_0000000c + 0x14) != 0) {
        FUN_001549ec();
      }
      if (*(int *)((int)in_stack_0000000c + 0x10) + -0xc != in_stack_0000001c) {
        FUN_001b5b18();
      }
      operator_delete(in_stack_0000000c);
      if (in_r3 == (void *)0x0) break;
      in_stack_0000000c = in_r3;
    }
    do {
      pvVar4 = *(void **)((int)in_stack_00000004 + 8);
      if (*(int *)((int)in_stack_00000004 + 0x14) != 0) {
        FUN_001549ec();
      }
      if (*(int *)((int)in_stack_00000004 + 0x10) + -0xc != in_stack_00000020) {
        FUN_001b5b18();
      }
      operator_delete(in_stack_00000004);
      if (pvVar4 == (void *)0x0) {
        do {
          pvVar4 = *(void **)((int)in_stack_00000008 + 8);
          if (*(int *)((int)in_stack_00000008 + 0x14) != 0) {
            FUN_001549ec();
          }
          if (*(undefined4 **)((int)in_stack_00000008 + 0x10) != &DAT_0135eddc) {
            FUN_001b5b18();
          }
          operator_delete(in_stack_00000008);
          in_stack_00000008 = pvVar4;
          while (in_stack_00000008 == (void *)0x0) {
            pvVar4 = *(void **)((int)in_stack_00000000 + 8);
            if (*(int *)((int)in_stack_00000000 + 0x14) != 0) {
              FUN_001549ec();
            }
            if (*(undefined4 **)((int)in_stack_00000000 + 0x10) != &DAT_0135eddc) {
              FUN_001b5b18();
            }
            operator_delete(in_stack_00000000);
            in_stack_00000000 = pvVar4;
            while (in_stack_00000000 == (void *)0x0) {
              pvVar4 = *(void **)((int)in_stack_00000010 + 8);
              if (*(int *)((int)in_stack_00000010 + 0x14) != 0) {
                FUN_001549ec();
              }
              if (*(undefined4 **)((int)in_stack_00000010 + 0x10) != &DAT_0135eddc) {
                FUN_001b5b18();
              }
              operator_delete(in_stack_00000010);
              if (pvVar4 == (void *)0x0) {
                return;
              }
              in_stack_00000010 = pvVar4;
              in_stack_00000000 = *(void **)((int)pvVar4 + 0xc);
            }
            in_stack_00000008 = *(void **)((int)in_stack_00000000 + 0xc);
          }
          in_stack_00000004 = *(void **)((int)in_stack_00000008 + 0xc);
        } while (in_stack_00000004 == (void *)0x0);
      }
      else {
        in_stack_00000004 = pvVar4;
      }
      in_r3 = *(void **)((int)in_stack_00000004 + 0xc);
      in_stack_0000000c = in_r3;
    } while (in_r3 == (void *)0x0);
  } while( true );
}

