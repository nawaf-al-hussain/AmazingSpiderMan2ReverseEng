// libtasm2.so Java_com_gameloft_glf_GL2JNILib_OnKeyUp @ 00a853c4

/* WARNING: Removing unreachable block (ram,0x00a50470) */

void Java_com_gameloft_glf_GL2JNILib_OnKeyUp(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar2 = FUN_00a51988(DAT_01388288 + 0x17c,0);
  uStack_38 = 0xcd;
  uStack_36 = 0;
  iStack_34 = 0;
  uStack_30 = FUN_00a8edd8();
  uStack_28 = *(undefined4 *)(iVar2 + param_3 * 4 + 0x1ec);
  uStack_20 = 0;
  iStack_34 = iVar2;
  iStack_24 = param_3;
  iStack_1c = param_3;
  uVar1 = FUN_00a81348();
  FUN_00a8996c(uVar1,&uStack_38);
  return;
}

