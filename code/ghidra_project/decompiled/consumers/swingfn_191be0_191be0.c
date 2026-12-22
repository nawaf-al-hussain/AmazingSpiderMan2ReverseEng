// libtasm2.so swingfn_191be0 @ 0x191be0

bool swingfn_191be0(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  int *unaff_r5;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  if ((param_4 != 0) || ((*(ushort *)(param_2 + 1) & *(ushort *)(param_1 + 0xe)) == 0)) {
    return false;
  }
  if (((*(ushort *)(param_1 + 0xe) == 0xb7) && (iVar6 = *(int *)(*param_2 + 0xfc), iVar6 != 0)) &&
     (*(int **)(iVar6 + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar6 + 4) + 0xc))();
    piVar3 = (int *)FUN_0041f7fc();
    if ((param_5 == *piVar3) && (param_6 == piVar3[1])) {
      iVar6 = *(int *)(iVar6 + 4);
      if (iVar6 != 0) {
        iVar6 = iVar6 + -0x14;
      }
      iVar6 = (**(code **)(**(int **)(iVar6 + 4) + 0x88))();
      if (iVar6 == 0) {
        return false;
      }
    }
  }
  piVar3 = (int *)**(undefined4 **)(unaff_r4 + 0x60);
  piVar5 = (int *)(*(undefined4 **)(unaff_r4 + 0x60))[1];
  if (piVar3 == piVar5) {
LAB_00191cd4:
    bVar7 = true;
  }
  else {
    iVar1 = (int)piVar5 - (int)piVar3;
    iVar6 = iVar1 >> 4;
    iVar2 = *(int *)(*unaff_r5 + 0xfc);
    if (iVar6 < 1) {
LAB_00191cbc:
      iVar1 = iVar1 >> 2;
      if (iVar1 == 2) {
LAB_00191d88:
        if (iVar2 == *piVar3) goto LAB_00191ce0;
        piVar3 = piVar3 + 1;
      }
      else {
        if (iVar1 == 3) {
          if (iVar2 == *piVar3) goto LAB_00191ce0;
          piVar3 = piVar3 + 1;
          goto LAB_00191d88;
        }
        if (iVar1 != 1) goto LAB_00191cd4;
      }
      if (iVar2 != *piVar3) goto LAB_00191cd4;
    }
    else if (iVar2 != *piVar3) {
      if (iVar2 == piVar3[1]) {
        piVar3 = piVar3 + 1;
      }
      else if (iVar2 == piVar3[2]) {
        piVar3 = piVar3 + 2;
      }
      else if (iVar2 == piVar3[3]) {
        piVar3 = piVar3 + 3;
      }
      else {
        do {
          piVar4 = piVar3;
          iVar6 = iVar6 + -1;
          piVar3 = piVar4 + 4;
          if (iVar6 == 0) {
            iVar1 = (int)piVar5 - (int)piVar3;
            goto LAB_00191cbc;
          }
          if (iVar2 == piVar4[4]) goto LAB_00191ce0;
          if (iVar2 == piVar4[5]) {
            piVar3 = piVar4 + 5;
            goto LAB_00191ce0;
          }
          if (iVar2 == piVar4[6]) {
            piVar3 = piVar4 + 6;
            goto LAB_00191ce0;
          }
        } while (iVar2 != piVar4[7]);
        piVar3 = piVar4 + 7;
      }
    }
LAB_00191ce0:
    bVar7 = piVar5 == piVar3;
  }
  return bVar7;
}

