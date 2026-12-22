; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_OnIGPClosed
; va == file offset (R+E LOAD, base 0)

  0x00a75344  push       {r3, lr}
  0x00a75348  ldr        r3, [pc, #0x14]
  0x00a7534c  add        r3, pc, r3
  0x00a75350  ldr        r0, [r3, #4]
  0x00a75354  ldr        r3, [r0]
  0x00a75358  ldr        r3, [r3, #0x48]
  0x00a7535c  blx        r3
  0x00a75360  pop        {r3, pc}
