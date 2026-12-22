// libtasm2.so Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_nativeStart @ 000f6008

void Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_nativeStart(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_000f62c8(" start lock test");
  if ((DAT_013c7b30 == (int *)0x0) || (DAT_013c7b38 == (int *)0x0)) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar2 = *DAT_013c7b38;
  puVar1 = malloc(*DAT_013c7b30 << 2);
  DAT_013c7b34 = puVar1;
  DAT_013c7b3c = malloc(iVar2 << 2);
  *DAT_013c7b3c = 1;
  *puVar1 = 1;
  FUN_000f62c8(" calling method");
  (**(code **)(*DAT_013c7b48 + 0x234))(DAT_013c7b48,DAT_013c7b18,DAT_013c7b58);
  FUN_000f62c8("done ");
  return;
}

