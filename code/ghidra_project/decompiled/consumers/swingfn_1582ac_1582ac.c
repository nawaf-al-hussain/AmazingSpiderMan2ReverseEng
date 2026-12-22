// libtasm2.so swingfn_1582ac @ 0x1582ac

void swingfn_1582ac(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *unaff_r4;
  int unaff_r5;
  bool in_ZR;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  int *apiStack_20 [2];
  int iStack_18;
  int aiStack_14 [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (in_ZR) {
    uVar5 = 4;
  }
  else {
    iVar4 = strcmp(*(char **)(unaff_r5 + 0x14),unaff_r4);
    if (iVar4 == 0) {
      uVar5 = 5;
    }
    else {
      iVar4 = strcmp(*(char **)(unaff_r5 + 0x18),unaff_r4);
      if (iVar4 == 0) {
        uVar5 = 6;
      }
      else {
        iVar4 = strcmp(*(char **)(unaff_r5 + 0x1c),unaff_r4);
        if (iVar4 == 0) {
          uVar5 = 7;
        }
        else {
          iVar4 = strcmp(*(char **)(unaff_r5 + 0x20),unaff_r4);
          if (iVar4 == 0) {
            uVar5 = 8;
          }
          else {
            iVar4 = strcmp(*(char **)(unaff_r5 + 0x24),unaff_r4);
            if (iVar4 == 0) {
              uVar5 = 9;
            }
            else {
              iVar4 = strcmp(DAT_0134c0a8,unaff_r4);
              if (iVar4 == 0) {
                uVar5 = 10;
              }
              else {
                iVar4 = strcmp(DAT_0134c0ac,unaff_r4);
                if (iVar4 == 0) {
                  uVar5 = 0xb;
                }
                else {
                  iVar4 = strcmp(DAT_0134c0b0,unaff_r4);
                  if (iVar4 == 0) {
                    uVar5 = 0xc;
                  }
                  else {
                    iVar4 = strcmp(DAT_0134c0b4,unaff_r4);
                    if (iVar4 == 0) {
                      uVar5 = 0xd;
                    }
                    else {
                      iVar4 = strcmp(DAT_0134c0b8,unaff_r4);
                      if (iVar4 == 0) {
                        uVar5 = 0xe;
                      }
                      else {
                        iVar4 = strcmp(DAT_0134c0bc,unaff_r4);
                        if (iVar4 == 0) {
                          uVar5 = 0xf;
                        }
                        else {
                          uVar5 = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uStack_c = in_stack_00000004;
  uStack_8 = in_stack_00000008;
  apiStack_20[0] = (int *)0x0;
  iVar4 = (**(code **)(*DAT_0135ee48 + 0x18))(DAT_0135ee48,apiStack_20,0x10006);
  if (iVar4 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x10))(DAT_0135ee48,apiStack_20,0);
  }
  FUN_01138de8(&iStack_18,"com/gameloft/android/ANMP/GloftASHM",aiStack_14);
  FUN_011384b8(aiStack_14,&iStack_18);
  FUN_011380dc(aiStack_14,"/InGameBrowser",0xe);
  FUN_011369ac(&iStack_18,aiStack_14);
  if ((undefined4 *)(aiStack_14[0] + -0xc) != &DAT_013c79b4) {
    piVar6 = (int *)(aiStack_14[0] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(aiStack_14[0] + -0xc));
    }
  }
  uVar2 = (**(code **)(*apiStack_20[0] + 0x18))(apiStack_20[0],iStack_18);
  iVar3 = (**(code **)(*apiStack_20[0] + 0x1c4))
                    (apiStack_20[0],uVar2,"showCustomerCare",&DAT_0119d2d0);
  if (iVar3 != 0) {
    FUN_000f81a0(apiStack_20[0],uVar2,iVar3,uVar5);
  }
  if ((undefined4 *)(iStack_18 + -0xc) != &DAT_013c79b4) {
    piVar6 = (int *)(iStack_18 + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(iStack_18 + -0xc));
    }
  }
  if (iVar4 == -2) {
    (**(code **)(*DAT_0135ee48 + 0x14))();
  }
  return;
}

