; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_OnKeyboardClosed
; va == file offset (R+E LOAD, base 0)

  0x00a75368  push       {r3, lr}
  0x00a7536c  ldr        r3, [pc, #0x14]
  0x00a75370  add        r3, pc, r3
  0x00a75374  ldr        r0, [r3, #4]
  0x00a75378  ldr        r3, [r0]
  0x00a7537c  ldr        r3, [r3, #0x44]
  0x00a75380  blx        r3
  0x00a75384  pop        {r3, pc}
