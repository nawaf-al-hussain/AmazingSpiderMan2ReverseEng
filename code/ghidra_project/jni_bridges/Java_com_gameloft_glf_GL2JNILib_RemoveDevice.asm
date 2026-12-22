; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_RemoveDevice
; va == file offset (R+E LOAD, base 0)

  0x00a74fa8  push       {r3, r4, r5, lr}
  0x00a74fac  mov        r1, r2
  0x00a74fb0  ldr        r3, [r0]
  0x00a74fb4  mov        r4, r0
  0x00a74fb8  mov        r5, r2
  0x00a74fbc  mov        r2, #0
  0x00a74fc0  ldr        r3, [r3, #0x2a4]
  0x00a74fc4  blx        r3
  0x00a74fc8  ldr        r3, [r4]
  0x00a74fcc  mov        r2, r0
  0x00a74fd0  mov        r1, r5
  0x00a74fd4  mov        r0, r4
  0x00a74fd8  ldr        r3, [r3, #0x2a8]
  0x00a74fdc  blx        r3
  0x00a74fe0  pop        {r3, r4, r5, pc}
