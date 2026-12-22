// libtasm2.so Java_com_gameloft_glf_GL2JNILib_resize @ 00a92de0

void Java_com_gameloft_glf_GL2JNILib_resize
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_0138833c != 0) {
    iVar2 = *(int *)(DAT_0138833c + 4);
    *(undefined4 *)(iVar2 + 0x74) = param_3;
    *(undefined4 *)(iVar2 + 0x78) = param_4;
  }
  DAT_01388418 = 1;
  iVar1 = FUN_00a92284();
  iVar2 = DAT_0138833c;
  bVar3 = DAT_0138833c != 0;
  *(undefined4 *)(&DAT_01388420 + iVar1 * 4) = 0;
  if (bVar3) {
    iVar2 = *(int *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x2c) = param_3;
    *(undefined4 *)(iVar2 + 0x30) = param_4;
  }
  return;
}

