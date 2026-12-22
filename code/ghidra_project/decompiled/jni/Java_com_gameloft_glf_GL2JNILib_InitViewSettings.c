// libtasm2.so Java_com_gameloft_glf_GL2JNILib_InitViewSettings @ 00a94540

void Java_com_gameloft_glf_GL2JNILib_InitViewSettings(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *apuStack_18 [2];
  
  if (DAT_01388338 == (int *)0x0) {
    FUN_00a942f4(0,0);
    apuStack_18[0] = &DAT_0119d13e;
    FUN_00a988a8("NewApp");
    DAT_01388338 = (int *)FUN_003c13dc(0,apuStack_18);
    FUN_00a81d44();
    memset(&DAT_01388420,-1,0x3c);
    piVar1 = DAT_01388338;
    *(undefined1 *)(DAT_01388338 + 0x18) = 0;
    *(undefined1 *)((int)piVar1 + 0x61) = 0;
    *(undefined1 *)((int)piVar1 + 0x62) = 0;
    *(undefined1 *)((int)piVar1 + 99) = 0;
    FUN_00a91b1c();
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,piVar1 + 0x1b);
    if (iVar2 == 0) {
      FUN_00a988a8("MyInit failed");
    }
    else {
      FUN_00a91bf0();
      FUN_00a988a8("MyInit succeeded");
      piVar1 = DAT_01388338;
      if ((uint)DAT_01388338[0x27] < 4) {
        uVar4 = *(undefined4 *)(&DAT_01220060 + DAT_01388338[0x27] * 4);
      }
      else {
        uVar4 = 4;
      }
      if (*(char *)((int)DAT_01388338 + 0x7f) == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = 8;
      }
      FUN_00a988a8("AndroidSetViewSettings(pixelSize: %d, zBufferSize: %d, stencilBufferSize: %d, CSAA: %d)"
                   ,(char)DAT_01388338[0x26],*(undefined1 *)((int)DAT_01388338 + 0x99),uVar3,uVar4);
      if (*(char *)((int)piVar1 + 0x7f) == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = 8;
      }
      FUN_00a81eac((char)piVar1[0x26],*(undefined1 *)((int)piVar1 + 0x99),uVar3,uVar4,
                   (char)piVar1[0x2b]);
    }
  }
  return;
}

