; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_EndSplashScreen
; va == file offset (R+E LOAD, base 0)

  0x00a75458  ldr        r3, [pc, #0xc]
  0x00a7545c  mov        r2, #1
  0x00a75460  ldr        r3, [pc, r3]
  0x00a75464  strb       r2, [r3]
  0x00a75468  bx         lr
