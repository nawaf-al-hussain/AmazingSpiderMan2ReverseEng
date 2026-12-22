; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_getPublicKey
; va == file offset (R+E LOAD, base 0)

  0x000e6100  ldr        r0, [pc, #0x28]
  0x000e6104  push       {r3, lr}
  0x000e6108  add        r0, pc, r0
  0x000e610c  bl         #0xe62c8
  0x000e6110  mov        r0, #4
  0x000e6114  bl         #0xa5a20
  0x000e6118  ldr        r3, [pc, #0x14]
  0x000e611c  mov        r2, #1
  0x000e6120  str        r2, [r0]
  0x000e6124  add        r3, pc, r3
  0x000e6128  str        r0, [r3]
  0x000e612c  pop        {r3, pc}
