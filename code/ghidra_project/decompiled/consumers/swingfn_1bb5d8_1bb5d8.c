// libtasm2.so swingfn_1bb5d8 @ 0x1bb5d8

undefined4 swingfn_1bb5d8(char *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int unaff_r4;
  int unaff_r5;
  char in_r12;
  undefined1 in_ZR;
  
code_r0x001bb5d8:
  pcVar1 = param_1;
  if ((bool)in_ZR) {
    return 0;
  }
  do {
    if (unaff_r4 == param_4) {
      param_3 = param_3 + -1;
    }
    else {
      if (param_3 == 0) break;
      if (param_3 < 0) {
        return 0;
      }
    }
    in_r12 = *pcVar1;
    unaff_r4 = (int)in_r12;
    pcVar1 = pcVar1 + 1;
    if (in_r12 == '\0') {
      return 0;
    }
  } while( true );
  pcVar2 = (char *)(param_2 + unaff_r5);
  *pcVar2 = in_r12;
  unaff_r5 = unaff_r5 + 1;
  pcVar2[1] = '\0';
  param_1 = pcVar1 + 1;
  in_r12 = *pcVar1;
  in_ZR = in_r12 == '\0';
  unaff_r4 = (int)in_r12;
  goto code_r0x001bb5d8;
}

