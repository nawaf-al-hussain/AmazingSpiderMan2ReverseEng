; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNIActivity_nativeInit
; va == file offset (R+E LOAD, base 0)

  0x00a74ebc  push       {r3, lr}
  0x00a74ec0  ldr        r3, [r0]
  0x00a74ec4  ldr        r3, [r3, #0x54]
  0x00a74ec8  blx        r3
  0x00a74ecc  ldr        r3, [pc, #8]
  0x00a74ed0  add        r3, pc, r3
  0x00a74ed4  str        r0, [r3, #0x7c]
  0x00a74ed8  pop        {r3, pc}
