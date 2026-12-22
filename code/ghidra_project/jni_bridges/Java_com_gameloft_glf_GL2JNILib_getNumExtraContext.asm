; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_getNumExtraContext
; va == file offset (R+E LOAD, base 0)

  0x00a752fc  ldr        r3, [pc, #0xc]
  0x00a75300  add        r3, pc, r3
  0x00a75304  ldr        r3, [r3, #4]
  0x00a75308  ldr        r0, [r3, #0xa8]
  0x00a7530c  bx         lr
