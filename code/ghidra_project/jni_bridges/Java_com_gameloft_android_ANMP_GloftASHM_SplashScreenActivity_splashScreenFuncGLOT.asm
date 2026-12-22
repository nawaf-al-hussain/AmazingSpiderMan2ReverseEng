; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_SplashScreenActivity_splashScreenFuncGLOT
; va == file offset (R+E LOAD, base 0)

  0x000fdd5c  ldr        r3, [r0]
  0x000fdd60  mov        r1, r2
  0x000fdd64  push       {r4, r5, r6, lr}
  0x000fdd68  mov        r5, r2
  0x000fdd6c  mov        r2, #0
  0x000fdd70  mov        r4, r0
  0x000fdd74  ldr        r3, [r3, #0x2a4]
  0x000fdd78  blx        r3
  0x000fdd7c  mov        r6, r0
  0x000fdd80  bl         #0xc9aa64
  0x000fdd84  ldr        r3, [r4]
  0x000fdd88  mov        r1, r5
  0x000fdd8c  mov        r2, r6
  0x000fdd90  mov        r0, r4
  0x000fdd94  ldr        r3, [r3, #0x2a8]
  0x000fdd98  blx        r3
  0x000fdd9c  pop        {r4, r5, r6, pc}
