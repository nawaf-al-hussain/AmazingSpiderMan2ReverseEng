// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_SendInfo_initMethods @ 00c984a0

void Java_com_gameloft_android_ANMP_GloftASHM_SendInfo_initMethods
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int local_1c [3];
  undefined4 local_10;
  
  local_10 = param_4;
  DAT_0138a260 = param_1;
  DAT_0138a264 = (**(code **)(*param_1 + 0x54))();
  DAT_0138a25c = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getSDFolder","()Ljava/lang/String;");
  DAT_0138a268 = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getSaveFolder","()Ljava/lang/String;");
  DAT_0138a26c = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getGLUID",&DAT_0119d594);
  DAT_0138a280 = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getGLDID","()Ljava/lang/String;");
  DAT_0138a270 = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getPhoneCarrier","()Ljava/lang/String;");
  DAT_0138a274 = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getLocaleCountry","()Ljava/lang/String;");
  DAT_0138a278 = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getLocaleLanguage","()Ljava/lang/String;");
  DAT_0138a27c = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getManufacturerModel","()Ljava/lang/String;")
  ;
  DAT_0138a284 = (**(code **)(*DAT_0138a260 + 0x1c4))
                           (DAT_0138a260,DAT_0138a264,"getMacAddress","()Ljava/lang/String;");
  FUN_00c97cd4();
  FUN_00c97dc0();
  FUN_00c97eac();
  FUN_00c97f18();
  FUN_00c98004();
  FUN_00c980f0();
  FUN_00c981dc();
  FUN_00c982c8();
  if (DAT_0138a284 != 0) {
    uVar1 = FUN_000f80f8(DAT_0138a260,DAT_0138a264,DAT_0138a284,local_10);
    iVar2 = (**(code **)(*DAT_0138a260 + 0x2a4))(DAT_0138a260,uVar1,0);
    if (iVar2 != 0) {
      FUN_01138de8(local_1c,iVar2,auStack_24);
      FUN_011369ac(&DAT_0138a258,local_1c);
      FUN_011372fc(local_1c[0] + -0xc,auStack_20);
      (**(code **)(*DAT_0138a260 + 0x2a8))(DAT_0138a260,uVar1,iVar2);
      return;
    }
  }
  FUN_01138de8(local_1c,&DAT_0119d13e,auStack_24);
  FUN_011369ac(&DAT_0138a258,local_1c);
  FUN_011372fc(local_1c[0] + -0xc,auStack_20);
  return;
}

