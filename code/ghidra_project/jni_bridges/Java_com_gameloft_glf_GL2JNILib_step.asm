; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_step
; va == file offset (R+E LOAD, base 0)

  0x00a74f3c  push       {r3, r4, r5, lr}
  0x00a74f40  ldr        r4, [pc, #0x5c]
  0x00a74f44  add        r4, pc, r4
  0x00a74f48  ldr        r0, [r4, #0xc0]
  0x00a74f4c  cmp        r0, #0
  0x00a74f50  popeq      {r3, r4, r5, pc}
