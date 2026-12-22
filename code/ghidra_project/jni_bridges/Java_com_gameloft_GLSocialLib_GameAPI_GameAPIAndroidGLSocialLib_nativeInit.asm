; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeInit
; va == file offset (R+E LOAD, base 0)

  0x00b2cdb8  push       {r3, lr}
  0x00b2cdbc  ldr        r3, [r0]
  0x00b2cdc0  ldr        r3, [r3, #0x54]
  0x00b2cdc4  blx        r3
  0x00b2cdc8  ldr        r3, [pc, #8]
  0x00b2cdcc  add        r3, pc, r3
  0x00b2cdd0  str        r0, [r3]
  0x00b2cdd4  pop        {r3, pc}
