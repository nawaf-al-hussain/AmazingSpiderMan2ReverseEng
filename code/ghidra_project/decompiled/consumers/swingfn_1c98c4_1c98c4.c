// libtasm2.so swingfn_1c98c4 @ 0x1c98c4

void swingfn_1c98c4(void)

{
  void *pvVar1;
  void *unaff_r6;
  void *pvVar2;
  void *pvVar3;
  void *unaff_r9;
  void *unaff_r10;
  void *unaff_r11;
  undefined1 in_ZR;
  void *in_stack_00000004;
  void *in_stack_00000008;
  void *in_stack_0000000c;
  
  do {
    if (!(bool)in_ZR) {
      do {
        pvVar1 = *(void **)((int)unaff_r6 + 0xc);
        while (pvVar1 != (void *)0x0) {
          pvVar2 = *(void **)((int)pvVar1 + 0xc);
          while (pvVar2 != (void *)0x0) {
            FUN_001c985c();
            pvVar3 = *(void **)((int)pvVar2 + 8);
            operator_delete(pvVar2);
            pvVar2 = pvVar3;
          }
          pvVar2 = *(void **)((int)pvVar1 + 8);
          operator_delete(pvVar1);
          pvVar1 = pvVar2;
        }
        pvVar1 = *(void **)((int)unaff_r6 + 8);
        operator_delete(unaff_r6);
        unaff_r6 = pvVar1;
      } while (pvVar1 != (void *)0x0);
    }
    pvVar1 = *(void **)((int)unaff_r11 + 8);
    operator_delete(unaff_r11);
    unaff_r11 = pvVar1;
    while (unaff_r11 == (void *)0x0) {
      pvVar1 = *(void **)((int)unaff_r10 + 8);
      operator_delete(unaff_r10);
      unaff_r10 = pvVar1;
      while (unaff_r10 == (void *)0x0) {
        pvVar1 = *(void **)((int)unaff_r9 + 8);
        operator_delete(unaff_r9);
        if (pvVar1 == (void *)0x0) {
          do {
            pvVar1 = *(void **)((int)in_stack_00000008 + 8);
            operator_delete(in_stack_00000008);
            if (pvVar1 == (void *)0x0) {
              do {
                pvVar1 = *(void **)((int)in_stack_00000004 + 8);
                operator_delete(in_stack_00000004);
                if (pvVar1 == (void *)0x0) {
                  do {
                    pvVar1 = *(void **)((int)in_stack_0000000c + 8);
                    operator_delete(in_stack_0000000c);
                    if (pvVar1 == (void *)0x0) {
                      return;
                    }
                    in_stack_00000004 = *(void **)((int)pvVar1 + 0xc);
                    in_stack_0000000c = pvVar1;
                  } while (in_stack_00000004 == (void *)0x0);
                }
                else {
                  in_stack_00000004 = pvVar1;
                }
                in_stack_00000008 = *(void **)((int)in_stack_00000004 + 0xc);
              } while (in_stack_00000008 == (void *)0x0);
            }
            else {
              in_stack_00000008 = pvVar1;
            }
            pvVar1 = *(void **)((int)in_stack_00000008 + 0xc);
          } while (pvVar1 == (void *)0x0);
        }
        unaff_r9 = pvVar1;
        unaff_r10 = *(void **)((int)pvVar1 + 0xc);
      }
      unaff_r11 = *(void **)((int)unaff_r10 + 0xc);
    }
    unaff_r6 = *(void **)((int)unaff_r11 + 0xc);
    in_ZR = unaff_r6 == (void *)0x0;
  } while( true );
}

