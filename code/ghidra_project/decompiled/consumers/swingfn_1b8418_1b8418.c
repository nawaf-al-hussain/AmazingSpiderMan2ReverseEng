// libtasm2.so swingfn_1b8418 @ 0x1b8418

int swingfn_1b8418(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  bool in_ZR;
  
  pcVar4 = (char *)(param_1 + param_4);
  iVar3 = 0;
  if (in_ZR) {
    while( true ) {
      cVar2 = *pcVar4;
      if (cVar2 == '\x02') {
        cVar2 = '\0';
      }
      if (cVar2 == '\0' && pcVar4[-1] == '\0') break;
      iVar3 = iVar3 + 1;
      pcVar4 = pcVar4 + 2;
    }
    return iVar3;
  }
  while (pcVar1 = pcVar4 + -1, pcVar4 = pcVar4 + param_2, *pcVar1 != '\0') {
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}

