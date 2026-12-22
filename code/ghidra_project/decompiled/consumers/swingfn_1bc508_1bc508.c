// libtasm2.so swingfn_1bc508 @ 0x1bc508

bool swingfn_1bc508(int param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (char *)0x0) {
    if (*(int *)(param_1 + 8) != 0) {
      iVar2 = *(int *)(param_1 + 8);
      iVar3 = param_1 + 4;
      do {
        while (iVar4 = iVar2, iVar2 = strcasecmp(*(char **)(iVar4 + 0x10),param_2), iVar2 < 0) {
          piVar1 = (int *)(iVar4 + 0xc);
          iVar2 = *piVar1;
          iVar4 = iVar3;
          if (*piVar1 == 0) goto LAB_001bc55c;
        }
        iVar2 = *(int *)(iVar4 + 8);
        iVar3 = iVar4;
      } while (*(int *)(iVar4 + 8) != 0);
LAB_001bc55c:
      if (((param_1 + 4 != iVar4) &&
          (iVar2 = strcasecmp(param_2,*(char **)(iVar4 + 0x10)), -1 < iVar2)) &&
         (*(int *)(iVar4 + 0x14) != 0)) {
        return false;
      }
    }
  }
  if (*param_3 == 0) {
    return param_3[9] != 0;
  }
  return true;
}

