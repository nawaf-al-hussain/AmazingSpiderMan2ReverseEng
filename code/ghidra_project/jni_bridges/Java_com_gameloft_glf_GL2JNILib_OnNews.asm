; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_OnNews
; va == file offset (R+E LOAD, base 0)

  0x00a75470  mov        r0, r2
  0x00a75474  b          #0x3c7f20
  0x00a75478  push       {r4, lr}
  0x00a7547c  ldr        r4, [pc, #0x24]
  0x00a75480  add        r4, pc, r4
  0x00a75484  ldrb       r3, [r4, #0xc8]
  0x00a75488  cmp        r3, #0
  0x00a7548c  popne      {r4, pc}
