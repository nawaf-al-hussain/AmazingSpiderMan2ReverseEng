; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_destroy
; va == file offset (R+E LOAD, base 0)

  0x00a74eec  push       {r3, r4, r5, lr}
  0x00a74ef0  ldr        r4, [pc, #0x40]
  0x00a74ef4  add        r4, pc, r4
  0x00a74ef8  ldr        r0, [r4, #0xc0]
  0x00a74efc  cmp        r0, #0
  0x00a74f00  popeq      {r3, r4, r5, pc}
