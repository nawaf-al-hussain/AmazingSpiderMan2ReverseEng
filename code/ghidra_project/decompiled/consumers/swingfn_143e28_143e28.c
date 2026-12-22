// libtasm2.so swingfn_143e28 @ 0x143e28

void swingfn_143e28(void)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_14 [8];
  int iStack_c;
  int aiStack_8 [2];
  
  FUN_00142d80();
  FUN_0014136c();
  FUN_001430c8();
  FUN_01138de8(&iStack_c,"Could not login to federation.",auStack_14);
  if (DAT_0135e9d8 == (code *)0x0) {
    __assert2("D:/svn/TASM2/Externals/GLLegacy/src/GLLegacy/Online/SocialNetwork/../CallbackInterface.h"
              ,0x2b,"static void online::OnlineCalls::CallError(std::string)","s_errorFunc");
  }
  pcVar2 = DAT_0135e9d8;
  FUN_011384b8(aiStack_8,&iStack_c);
  (*pcVar2)(aiStack_8);
  if ((undefined4 *)(aiStack_8[0] + -0xc) != &DAT_013c79b4) {
    piVar4 = (int *)(aiStack_8[0] + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(aiStack_8[0] + -0xc));
    }
  }
  if ((undefined4 *)(iStack_c + -0xc) != &DAT_013c79b4) {
    piVar4 = (int *)(iStack_c + -4);
    DataMemoryBarrier(0xf);
    do {
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0xf);
    if (iVar3 < 1) {
      operator_delete((undefined4 *)(iStack_c + -0xc));
    }
  }
  return;
}

