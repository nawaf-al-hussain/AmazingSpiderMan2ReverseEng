// libtasm2.so swingfn_1636e0 @ 0x1636e0

void swingfn_1636e0(int param_1,int param_2,int *param_3,int param_4)

{
  int *unaff_r4;
  uint unaff_r5;
  undefined1 in_ZR;
  
  do {
    if (!(bool)in_ZR) goto LAB_001636cc;
    do {
      DataMemoryBarrier(0xf);
      if (param_4 == param_2) {
        return;
      }
      while( true ) {
        param_4 = unaff_r4[1];
        DataMemoryBarrier(0xf);
        if (param_4 != 2) break;
        if (*(ushort *)(unaff_r4 + 8) == unaff_r5) goto LAB_001636c0;
        FUN_00673f30();
      }
      if (param_4 == 1) {
        (**(code **)(*unaff_r4 + 4))();
        return;
      }
LAB_001636c0:
      param_1 = param_4 + -1;
      param_3 = unaff_r4 + 1;
      DataMemoryBarrier(0xf);
LAB_001636cc:
      param_2 = *param_3;
    } while (param_2 != param_4);
    in_ZR = hasExclusiveAccess(param_3);
    if ((bool)in_ZR) {
      *param_3 = param_1;
    }
  } while( true );
}

