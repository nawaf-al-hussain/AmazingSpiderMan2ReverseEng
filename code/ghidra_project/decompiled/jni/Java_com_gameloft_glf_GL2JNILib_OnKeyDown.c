// libtasm2.so Java_com_gameloft_glf_GL2JNILib_OnKeyDown @ 00a8538c

/* WARNING: Removing unreachable block (ram,0x00a50468) */

void Java_com_gameloft_glf_GL2JNILib_OnKeyDown(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_38;
  undefined2 local_36;
  int local_34;
  undefined8 local_30;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  
  iVar2 = FUN_00a51988(DAT_01388288 + 0x17c,0);
  local_38 = 0xcc;
  local_36 = 0;
  local_34 = 0;
  local_30 = FUN_00a8edd8();
  local_28 = *(undefined4 *)(iVar2 + param_3 * 4 + 0x1ec);
  local_20 = 0;
  local_34 = iVar2;
  local_24 = param_3;
  local_1c = param_3;
  uVar1 = FUN_00a81348();
  FUN_00a8996c(uVar1,&local_38);
  return;
}

