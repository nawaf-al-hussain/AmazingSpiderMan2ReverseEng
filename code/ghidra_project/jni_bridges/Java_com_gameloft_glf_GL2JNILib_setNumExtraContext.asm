; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_setNumExtraContext
; va == file offset (R+E LOAD, base 0)

  0x00a75314  ldr        r3, [pc, #0x10]
  0x00a75318  add        r3, pc, r3
  0x00a7531c  ldr        r3, [r3, #0xc4]
  0x00a75320  ldr        r3, [r3, #4]
  0x00a75324  str        r2, [r3, #0xa8]
  0x00a75328  bx         lr
